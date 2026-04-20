#ifndef NDEBUG
#include <vld.h>
#endif

#include "raylib.h"
#include "game.h"
#include "main_menu.h"
#include "player.h"
#include "audioAndMusic.h"
#include <iostream>
#include <memory>
#include <string>
#include <vector>


enum GameState { MENU, PLAYING, GAME_OVER, WIN };


int main(void)
{


    InitWindow(800, 600, " Trabajo Practico N.2 I Pilas & Bloques ");

    InitAudioDevice();
    SetTargetFPS(60);


    MainMenu menu;
    AudioAndMusic audio;
    Game* game = nullptr;


    GameState currentState = MENU;


    bool showAltMessage = false;


    while (!WindowShouldClose())
    {


        audio.UpdateMusic();


        switch (currentState) {

        case MENU:


            audio.PlayMenu();
            menu.Update();


            if (menu.IsPlayPressed()) {


                audio.StopMusic();
                game = new Game();
                currentState = PLAYING;


            }
            break;


        case PLAYING:


            audio.PlayGameplay();
            game->Update();


            if (game->CheckVictory()) {


                audio.PlayLevelSupered();
                currentState = WIN;


            }
            else if (game->CheckGameOver()) {


                audio.PlayDie();
                currentState = GAME_OVER;


            }
            break;


        case WIN:

        case GAME_OVER:


            if (IsKeyPressed(KEY_ENTER)) {


                delete game;
                game = nullptr;
                currentState = MENU;


            }
            break;


        }


        BeginDrawing();

        ClearBackground(RAYWHITE);


        switch (currentState) {

        case MENU:


            menu.Draw();
            break;


        case PLAYING:


            if (game) game->Draw();
            break;


        case WIN:

            DrawText("¡VICTORIA! Llegaste a la puerta", 200, 250, 30, GREEN);

            DrawText("Presiona ENTER para volver al menu", 220, 300, 20, DARKGRAY);
            break;


        case GAME_OVER:

            DrawText("DERROTA: Tiempo Agotado", 220, 250, 30, RED);

            DrawText("Presiona ENTER para volver al menu inicial", 220, 300, 20, DARKGRAY);
            break;


        }


        EndDrawing();


    }


    if (game) delete game;

    CloseAudioDevice();

    CloseWindow();


    return 0;


}


