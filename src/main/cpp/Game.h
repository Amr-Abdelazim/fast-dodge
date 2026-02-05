//
// Created by amrab on 2/5/2026.
//

#ifndef FASTDODGE_GAME_H
#define FASTDODGE_GAME_H

#include<vector>
#include <memory>
#include "Entity.h"
#include "raylib.h"

class Game {
    std::vector<std::unique_ptr<Entity>>entities;
    Game() = default;
    ~Game() = default;

public:
    Game(const Game&) = delete;
    Game& operator=(const Game&) = delete;
    Game(Game&&) = delete;
    Game& operator=(Game&&) = delete;

    static Game& getInstance();
    void update(float delta);
    void render(float VIRTUAL_W,float VIRTUAL_H);
    void addEntity(std::unique_ptr<Entity>e);
    void cleanupEntities();
};


#endif //FASTDODGE_GAME_H
