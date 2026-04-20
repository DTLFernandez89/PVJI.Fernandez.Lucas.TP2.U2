#pragma once

#ifndef COLLISIONS_H
#define COLLISIONS_H

#include "raylib.h"


class Collisions {

public:


    static bool CheckPlayerEnemy(Rectangle playerRect, Rectangle enemyRect);


    static bool CheckPlayerPlatform(Rectangle playerRect, Rectangle platformRect);


    static bool CheckPlayerWin(Rectangle playerRect, Rectangle doorRect);


};


#endif


