#include "collisions.h"


bool Collisions::CheckPlayerEnemy(Rectangle playerRect, Rectangle enemyRect) {
   

    if (enemyRect.width == 0) return false;

    return CheckCollisionRecs(playerRect, enemyRect);


}


bool Collisions::CheckPlayerPlatform(Rectangle playerRect, Rectangle platformRect) {


    if (CheckCollisionRecs(playerRect, platformRect)) {


        if (playerRect.y + playerRect.height <= platformRect.y + 10) {


            return true;


        }


    }


    return false;


}


bool Collisions::CheckPlayerWin(Rectangle playerRect, Rectangle doorRect) {


    return CheckCollisionRecs(playerRect, doorRect);


}


