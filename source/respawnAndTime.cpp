#include "respawnAndTime.h"
#include <string>


RespawnAndTime::RespawnAndTime(float startTime) {


    this->timeRemaining = startTime;
    this->timeOut = false;


}


RespawnAndTime::~RespawnAndTime() {

    // boorar despues //

}


void RespawnAndTime::Update() {


    if (!timeOut) {


        timeRemaining -= GetFrameTime();


        if (timeRemaining <= 0) {


            timeRemaining = 0;
            timeOut = true;


        }


    }


}


void RespawnAndTime::Draw() {


    std::string timeText = "TIEMPO: " + std::to_string((int)timeRemaining) + "s";
    DrawRectangle(10, 10, 150, 40, Fade(BLACK, 0.6f));


    Color textColor = (timeRemaining < 10.0f) ? RED : WHITE;
    DrawText(timeText.c_str(), 20, 20, 20, textColor);


}


void RespawnAndTime::ResetTimer(float newTime) {


    timeRemaining = newTime;

    timeOut = false;


}


