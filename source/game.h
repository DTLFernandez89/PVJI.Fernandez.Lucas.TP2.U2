#pragma once

#ifndef GAME_H
#define GAME_H

#include "raylib.h"
#include "player.h"
#include "enemies.h"
#include "RespawnAndTime.h"
#include "Collisions.h"
#include <vector>


class Game {

private:

    Player* player;
    Enemies* enemies;
    RespawnAndTime* timerManager;

 
    Texture2D background;
    Texture2D doorTexture;
 
    std::vector<Rectangle> platforms;
    Rectangle exitDoor;


    Rectangle GetRectEnemigoPiso(int pisoActual);


    bool victory;
    bool gameOver;


public:

    Game();
    ~Game();


    void Update();
    void Draw();


    bool CheckVictory() const { return victory; }
    bool CheckGameOver() const { return gameOver; }


};


#endif


