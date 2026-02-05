
#include "raymob.h"
#include "Player.h"
#include <memory>
#include "Entity.h"
#include "Game.h"
#include <iostream>
#include "InputManager.h"
#include "UI/UiManager.h"
#include "GameConstants.h"
#include "EventEmitter.h"

int main()
{
    // Initialization
    InitWindow(0, 0, "Fast Dodge");
    SetWindowState(FLAG_FULLSCREEN_MODE);
    SetTargetFPS(60); // Set our game to run at 60 frames-per-second




    Camera2D camera = { 0 };
    camera.target = { VIRTUAL_W / 2.0f, VIRTUAL_H / 2.0f };
    camera.offset = { (float )GetScreenWidth() / 2.0f, (float )GetScreenHeight() / 2.0f };

    float scaleX = (float)GetScreenWidth()  / VIRTUAL_W;
    float scaleY = (float)GetScreenHeight() / VIRTUAL_H;
    float scale = (scaleX < scaleY) ? scaleX : scaleY;

    camera.zoom = scale;


    Game& game = Game::getInstance();
    EventEmitter::getInstance().on(EVENTS::CREATE_OBJECT,[&game](const EventData &data){
        if(auto factory = std::get_if<std::function<std::unique_ptr<Entity>()>>(&data))
        game.addEntity((*factory)());
    });
    game.addEntity(std::make_unique<UiManager>());
   game.addEntity(std::make_unique<Player>(300,300,50,50));

   std::unique_ptr<InputManager> inputManager = std::make_unique<InputManager>(camera);
    // Main game loop
    while (!WindowShouldClose()) // Detect window close button or ESC key
    {
        float delta = GetFrameTime();

        // Update
        inputManager->run();
        game.update(delta);
        // Draw
        BeginDrawing();
        BeginMode2D(camera);
        ClearBackground(BLACK);

       // DrawText("Congrats! amr You updated your first window!", 190, 200, 20, LIGHTGRAY);
        game.render(VIRTUAL_W,VIRTUAL_H);
        EndMode2D();
        EndDrawing();
    }

    // De-Initialization
    CloseWindow(); // Close window and OpenGL context


    return 0;
}