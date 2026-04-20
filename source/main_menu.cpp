#include "main_menu.h"


MainMenu::MainMenu() {


    playPressed = false;
    exitPressed = false;


}


MainMenu::~MainMenu() {
 

    // nada // borrar despues o desactivar // (17/04/26) //

}


void MainMenu::Update() {
   

    if (IsKeyPressed(KEY_ENTER)) {


        playPressed = true;


    }


    if (IsKeyPressed(KEY_F)) {


        exitPressed = true;


    }


}


void MainMenu::Draw() {


    ClearBackground(BLACK);


    DrawText("PLATAFORMAS: STACKS & QUEUES", 150, 150, 30, RAYWHITE);

    DrawText("Presiona 'ENTER' para iniciar el juego", 200, 300, 20, LIGHTGRAY);

    DrawText("Presiona 'F' para salir", 310, 350, 20, RED);

    DrawRectangleLines(100, 100, 600, 400, DARKGRAY);


}


