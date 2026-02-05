//
// Created by amrab on 2/5/2026.
//

#include "Game.h"

Game &Game::getInstance(){
    static Game instance;
    return instance;
}

void Game::update(float delta) {
    for(auto &e:entities){
        e->update(delta);
    }
    this->cleanupEntities();
}

void Game::render(float VIRTUAL_W,float VIRTUAL_H) {
    DrawRectangleV((Vector2){0, 0},(Vector2){VIRTUAL_W, VIRTUAL_H},BLUE);
    for(auto &e:entities){
        e->render();
    }
}

void Game::addEntity(std::unique_ptr<Entity> e) {
    this->entities.push_back(std::move(e));
}

void Game::cleanupEntities() {
    this->entities.erase(
            std::remove_if(
                    this->entities.begin(),
                    this->entities.end(),
                    [](std::unique_ptr<Entity>&e){
                        return e->shouldDestroy();
                    }
                    ),
            this->entities.end()
            );
}
