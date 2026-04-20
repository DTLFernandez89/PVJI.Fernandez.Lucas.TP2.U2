#include "audioAndMusic.h"


AudioAndMusic::AudioAndMusic() {


    // musica - corregir ubicacion //
    mainMenuMusic = LoadMusicStream("archives/audio.and.sounds/main_menu.mp3");
    gameplayMusic = LoadMusicStream("archives/audio.and.sounds/gameplay.mp3");

 
    // audio/efectos de sonido - corregir ubicacion //
    jumpSound = LoadSound("archives/audio.and.sounds/jump.mp3");
    dieSound = LoadSound("archives/audio.and.sounds/die_player.mp3");
    winSound = LoadSound("archives/audio.and.sounds/level_supered.mp3");


    mainMenuMusic.looping = true;
    gameplayMusic.looping = true;


}


AudioAndMusic::~AudioAndMusic() {


    UnloadMusicStream(mainMenuMusic);
    UnloadMusicStream(gameplayMusic);


    UnloadSound(jumpSound);
    UnloadSound(dieSound);
    UnloadSound(winSound);


}


void AudioAndMusic::UpdateMusic() {


    if (IsMusicStreamPlaying(mainMenuMusic)) UpdateMusicStream(mainMenuMusic);
    if (IsMusicStreamPlaying(gameplayMusic)) UpdateMusicStream(gameplayMusic);


}


void AudioAndMusic::PlayMenu() {


    if (!IsMusicStreamPlaying(mainMenuMusic)) {

        StopMusic();
        PlayMusicStream(mainMenuMusic);


    }


}


void AudioAndMusic::PlayGameplay() {


    if (!IsMusicStreamPlaying(gameplayMusic)) {


        StopMusic();
        PlayMusicStream(gameplayMusic);


    }


}


void AudioAndMusic::StopMusic() {


    StopMusicStream(mainMenuMusic);
    StopMusicStream(gameplayMusic);


}


void AudioAndMusic::PlayJump() {


    PlaySound(jumpSound);


}


void AudioAndMusic::PlayDie() {


    PlaySound(dieSound);


}


void AudioAndMusic::PlayLevelSupered() {


    PlaySound(winSound);


}


