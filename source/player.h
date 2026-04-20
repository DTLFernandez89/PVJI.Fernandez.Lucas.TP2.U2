#pragma once

#ifndef PLAYER_H
#define PLAYER_H

#include "raylib.h"


class Player {

private:


    float jumpBufferTimer = 0.0f;
    const float jumpBufferTime = 0.2f;


    Texture2D texture;
    Vector2 position;

    float speed;
    float velocityY;

    bool isJumping;
    bool enElPiso;


    const float gravity = 1.5f;
    const float jumpForce = -14.0f;


public:

    Player(const char* texturePath, Vector2 startPos);
    ~Player();


    void Update();
    void Draw();


    Rectangle GetRect() const { 
        
        
        return { position.x + 5, position.y + 5, 40, 55 }; 
    
    
    }


    void ResetPosition(Vector2 newPos);


    float GetVelocityY() const { return velocityY; }


    void SetOnGround(float groundY) {


        position.y = groundY;
        velocityY = 0;
        isJumping = false;


    }

    void SetIsJumping(bool jumping) { isJumping = jumping; }


};


#endif


