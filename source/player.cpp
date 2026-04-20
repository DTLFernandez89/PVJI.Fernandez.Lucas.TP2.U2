#include "player.h"


Player::Player(const char* texturePath, Vector2 startPos) {


    texture = LoadTexture(texturePath);

    position = startPos;


    speed = 6.0f;      
    velocityY = 0.0f;
    isJumping = false;


}


Player::~Player() {


    UnloadTexture(texture);


}


void Player::Update() {


    if (IsKeyDown(KEY_RIGHT) && position.x < 620) {

        position.x += speed;

    }


    if (IsKeyDown(KEY_LEFT) && position.x > 135) {

        position.x -= speed;

    }


    if (IsKeyDown(KEY_RIGHT) && position.x < 620) position.x += speed;
    if (IsKeyDown(KEY_LEFT) && position.x > 135) position.x -= speed;
    if (jumpBufferTimer > 0) jumpBufferTimer -= GetFrameTime();


    if (IsKeyPressed(KEY_SPACE) || IsKeyPressed(KEY_S)) {


        jumpBufferTimer = jumpBufferTime;


    }


    if (jumpBufferTimer > 0 && !isJumping) {


        velocityY = jumpForce;
        isJumping = true;
        jumpBufferTimer = 0;


    }


    if (isJumping) {

        position.y += velocityY;
        velocityY += gravity;
    }
    else {


        velocityY = 0; 
        
       
    }


    // --- --- --- --- --- ---- DESACTIVAR ---- --- --- --- --- --- //
        
    // if (position.y >= 520) {  


    //  position.y = 520;
    //  isJumping = false;
    //  velocityY = 0;


    // } 
    // --- --- --- --- --- --- --- --- --- --- --- --- --- --- --- //


}


void Player::Draw() {


    DrawTexture(texture, (int)position.x, (int)position.y, WHITE);


}


void Player::ResetPosition(Vector2 newPos) {


    position = newPos;
    velocityY = 0;
    isJumping = false;


}


