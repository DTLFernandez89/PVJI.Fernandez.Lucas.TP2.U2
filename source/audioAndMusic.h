#pragma once

#ifndef AUDIO_AND_MUSIC_H
#define AUDIO_AND_MUSIC_H

#include "raylib.h"


class AudioAndMusic {


private:


    Music mainMenuMusic;
    Music gameplayMusic;


    Sound jumpSound;
    Sound dieSound;
    Sound winSound;


public:


    AudioAndMusic();
    ~AudioAndMusic();


    void UpdateMusic();
    void PlayMenu();
    void PlayGameplay();
    void StopMusic();


    void PlayJump();
    void PlayDie();
    void PlayLevelSupered();


};


#endif


