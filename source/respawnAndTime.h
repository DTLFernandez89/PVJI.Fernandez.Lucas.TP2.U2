#pragma once

#ifndef RESPAWN_AND_TIME_H
#define RESPAWN_AND_TIME_H

#include "raylib.h"


class RespawnAndTime {


private:


    float timeRemaining;
    bool timeOut;


public:


    RespawnAndTime(float startTime);
    ~RespawnAndTime();


    void Update();
    void Draw();


    float GetTimeRemaining() const { return timeRemaining; }
    bool IsTimeOut() const { return timeOut; }

   
    void ResetTimer(float newTime);


};


#endif


