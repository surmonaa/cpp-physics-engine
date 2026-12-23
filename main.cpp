#include <iostream>
#include <vector>
#include "raylib.h"

struct ball{
    double ballX;
    double ballY;
    float radius;
    float ballVelocityX;
    float ballVelocityY;
    float gravity;
    float restitution;
    Color color;
};

void updateBall(ball &ball, float deltaTime, int screenWidth, int screenHeight){
     float finalVelocityY = ball.ballVelocityY + (ball.gravity * deltaTime);
        ball.ballVelocityY = finalVelocityY;

        if(ball.ballX + ball.radius >= screenWidth ){
            ball.ballVelocityX *= ball.restitution;
            ball.ballVelocityX *= -1;

            ball.ballX = screenWidth - ball.radius;
        }
        if(ball.ballY + ball.radius >= screenHeight){
            ball.ballVelocityY *= ball.restitution;  
            ball.ballVelocityY *= -1;

            ball.ballY = screenHeight - ball.radius;
        }
        if(ball.ballX - ball.radius <= 0){
            ball.ballVelocityX *= ball.restitution;
            ball.ballVelocityX *= -1;

            ball.ballX = ball.radius;
        }   
        if(ball.ballY - ball.radius <= 0){
            ball.ballVelocityY *= -1;
            ball.ballVelocityY *= ball.restitution;
            
            ball.ballY = ball.radius;
        }


        ball.ballX += (ball.ballVelocityX * deltaTime);
        ball.ballY += (ball.ballVelocityY * deltaTime);
}

int main(){

    const int screenWidth = 600;
    const int screenHeight = 450;

    std::vector<ball> balls;
    ball ball1 = {200, 200, 50.0f, 100.0f, 100.0f, 500.0f, 0.8f, BLACK};
    ball ball2 = {400, 75, 30.0f, 150.0f, 200.0f, 500.0f, 0.8f, RED};
    ball ball3 = {100, 100, 25.0f, 75.0f, 150.0f, 500.0f, 0.8f, YELLOW};

    balls.push_back(ball1);
    balls.push_back(ball2); 
    balls.push_back(ball3);

    InitWindow(screenWidth, screenHeight, "physics engine");


    while(!WindowShouldClose()){

        float deltaTime = GetFrameTime();
        

        for(size_t i=0; i<balls.size(); i++){
            updateBall(balls[i], deltaTime, screenWidth, screenHeight);
        }




        BeginDrawing();
        ClearBackground(WHITE);
        
        for(size_t i=0; i<balls.size(); i++){
            DrawCircle(balls[i].ballX, balls[i].ballY, balls[i].radius, balls[i].color);
        }

        EndDrawing();
    }


    CloseWindow();

    return 0;
}   