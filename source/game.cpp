#include "game.h"
#include "enemies.h"


Game::Game() {


    background = LoadTexture("archives/pngs/fondo_plataformas.png");
    doorTexture = LoadTexture("archives/pngs/puerta.png");


    player = new Player("archives/pngs/jumper.png", { 40.0f, 459.0f }); // recordar: antes 150.0f, 460.0f //
    enemies = new Enemies();
    timerManager = new RespawnAndTime(45.0f);


    victory = false;
    gameOver = false;


    platforms.clear();

    float heights[] = { 520.0f, 463.0f, 385.0f, 307.0f, 229.0f, 151.0f, 73.0f };

    // platforms.push_back({ 0, 580, 800, 20 }); // Borrar Despues //
    platforms.push_back({ 0.0f, 520.0f, 800.0f, 40.0f });

    
    float alturasRieles[] = { 463, 385, 307, 229, 151, 73 };

    for (int i = 0; i < 6; i++) {

        
        platforms.push_back({ 0.0f, alturasRieles[i], 800.0f, 5.0f }); // Borrar Despues //
        platforms.push_back({ 0.0f, heights[0], 800.0f, 5.0f });


    }

    
    exitDoor = { 385, 73 - 48, 30, 48 };


}


Game::~Game() {


    UnloadTexture(background);
    UnloadTexture(doorTexture);


    delete player;
    delete enemies;
    delete timerManager;


}


void Game::Update() {


    if (victory || gameOver) return;


    timerManager->Update();


    if (timerManager->GetTimeRemaining() <= 0)
        gameOver = true;


    player->Update();
    enemies->Update();


    bool paradoEnSuelo = false;
    Rectangle pRect = player->GetRect();


    for (const auto& p : platforms) {

       
        if (player->GetVelocityY() >= 0) {

            
            if (CheckCollisionRecs(pRect, p)) {
                

                if (pRect.y + pRect.height <= p.y + 20) { // DESACTIVAR - SI/NO //
              //if (CheckCollisionRecs(pRect, p)) {       // DESACTIVAR - SI/NO //


                    player->SetOnGround(p.y - 60); 
                    paradoEnSuelo = true;               
                    break;


                }


            }


        }


    }


    if (!paradoEnSuelo) {


        player->SetIsJumping(true);


    }


    for (int i = 0; i < 6; i++) {


        Rectangle eRect = enemies->GetRectEnemigoPiso(i);


        if (eRect.width > 0 && CheckCollisionRecs(player->GetRect(), eRect)) {


            player->ResetPosition({ 40.0f, 460.0f }); // antes 459.0f //


            if (CheckCollisionRecs(player->GetRect(), eRect)) {


               player->ResetPosition({ 40.0f, 460.0f });


            }


        }


    }


    if (CheckCollisionRecs(player->GetRect(), exitDoor)) {


       victory = true;


    }


    if (player->GetRect().y > 600) { 


       player->SetOnGround(460); 


    }


}


void Game::Draw() {


    DrawTexturePro(background, { 0, 0, 800, 600 }, { 0, 0, 800, 600 }, { 0, 0 }, 0, WHITE);


    for (const auto& p : platforms) {


        DrawRectangleRec(p, DARKGRAY);


    }


    DrawTexture(doorTexture, (int)exitDoor.x, (int)exitDoor.y, WHITE);


    enemies->Draw();
    player->Draw();
    timerManager->Draw();


}


