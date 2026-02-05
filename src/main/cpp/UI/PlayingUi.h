//
// Created by amrab on 2/5/2026.
//

#ifndef FASTDODGE_PLAYINGUI_H
#define FASTDODGE_PLAYINGUI_H

#include "raylib.h"
#include "../Entity.h"
#include "Button.h"
#include <memory>
#include <vector>
#include "../GameConstants.h"

class PlayingUi:public Entity {
    std::vector<std::unique_ptr<Entity>>entities;
public:
    PlayingUi();
    void update(float delta) override;
    void render() override;
    bool shouldDestroy() override;
    void addEntity(std::unique_ptr<Entity>e);
};


#endif //FASTDODGE_PLAYINGUI_H
