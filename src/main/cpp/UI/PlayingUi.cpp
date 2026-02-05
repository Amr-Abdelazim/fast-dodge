//
// Created by amrab on 2/5/2026.
//

#include "PlayingUi.h"

PlayingUi::PlayingUi() {
    auto laneX =[](int i){
        float part = (float )VIRTUAL_W/3.0f;
        return (float )i*part+part*0.5f;
    };
    const float playableBtnsH = 70;
    const float playableBtnsW = VIRTUAL_W/3.0f;
    this->addEntity(std::make_unique<Button>(laneX(0),VIRTUAL_H-playableBtnsH*0.5f,playableBtnsW,playableBtnsH,EVENTS::MOVE_LEFT));
    this->addEntity(std::make_unique<Button>(laneX(1),VIRTUAL_H-playableBtnsH*0.5f,playableBtnsW,playableBtnsH,EVENTS::SHOOT));
    this->addEntity(std::make_unique<Button>(laneX(2),VIRTUAL_H-playableBtnsH*0.5f,playableBtnsW,playableBtnsH,EVENTS::MOVE_RIGHT));

}

void PlayingUi::update(float delta) {
    for(auto &e:this->entities)
        e->update(delta);
}

void PlayingUi::render() {
    for(auto &e:this->entities)
        e->render();
}

void PlayingUi::addEntity(std::unique_ptr<Entity> e) {
    this->entities.push_back(std::move(e));
}

bool PlayingUi::shouldDestroy() {
    return false;
}
