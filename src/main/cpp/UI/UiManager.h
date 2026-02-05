//
// Created by amrab on 2/5/2026.
//

#ifndef FASTDODGE_UIMANAGER_H
#define FASTDODGE_UIMANAGER_H

#include "../Entity.h"
#include <vector>
#include <memory>
#include "PlayingUi.h"

class UiManager:public Entity {
    std::vector<std::unique_ptr< Entity>>entities;
public:
    UiManager();
    void update(float delta) override;
    void render() override;
    bool shouldDestroy() override;
    void addEntity(std::unique_ptr<Entity>e);
};


#endif //FASTDODGE_UIMANAGER_H
