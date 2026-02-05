//
// Created by amrab on 2/5/2026.
//

#include "UiManager.h"


UiManager::UiManager() {
    this->addEntity(std::make_unique<PlayingUi>());
}


void UiManager::update(float delta) {
    for(auto &e:this->entities){
        e->update(delta);
    }
}

void UiManager::render() {
    for(auto &e:this->entities){
        e->render();
    }
}

void UiManager::addEntity(std::unique_ptr<Entity> e) {
    this->entities.push_back(std::move(e));
}

bool UiManager::shouldDestroy() {
    return false;
}


