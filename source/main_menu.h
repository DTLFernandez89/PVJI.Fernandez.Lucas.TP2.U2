#pragma once

#ifndef MAIN_MENU_H
#define MAIN_MENU_H

#include "raylib.h"


class MainMenu {

private:


    bool playPressed;
    bool exitPressed;


public:


    MainMenu();
    ~MainMenu();


    void Update();
    void Draw();


    bool IsPlayPressed() const { return playPressed; }
    bool IsExitPressed() const { return exitPressed; }


};


#endif


