//
// Created by amrab on 2/5/2026.
//

#ifndef FASTDODGE_INPUTMANAGER_H
#define FASTDODGE_INPUTMANAGER_H

#include "raylib.h"
#include <vector>
#include "EventEmitter.h"
#include <unordered_set>
#include "GameConstants.h"
class InputManager {
    Camera2D &camera;
    std::unordered_set<int>lastTouchesId;
public:
    explicit InputManager(Camera2D &camera);
    void run();
    Vector2 getLastTabPos();
    std::vector<Vector2> getAllTouches();
};


#endif //FASTDODGE_INPUTMANAGER_H
