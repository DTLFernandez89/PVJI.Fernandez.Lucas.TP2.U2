#pragma once

#ifndef ENEMIES_H
#define ENEMIES_H

#include "raylib.h"
#include <vector>
#include <queue>
#include <stack>
#include <string>


struct EnemyData {

    std::string color;

};


struct EnemigoActivo {

    Rectangle rect;
    std::string color;

    float speed;

};


class Enemies {

private:

    EnemigoActivo* activoEnPiso[6];

    std::queue<EnemyData> colas[3];
    std::stack<EnemyData> pilas[3];

    Texture2D texVerde, texAzul, texRojo, texAmarillo;
    Texture2D GetTextureByColor(std::string color);

public:

    Enemies();
    ~Enemies();

    void Update();
    void Draw();

    Rectangle GetRectEnemigoPiso(int piso);

};


#endif


