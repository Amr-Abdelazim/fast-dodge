//
// Created by amrab on 2/5/2026.
//

#include "InputManager.h"

InputManager::InputManager(Camera2D &camera):camera(camera)  {
    SetGesturesEnabled(GESTURE_TAP);
}

void InputManager::run() {
    EventEmitter &emitter = EventEmitter::getInstance();

        int touchCount = GetTouchPointCount();
        std::vector<Vector2> touches;
        for (int i = 0; i < touchCount; i++) {
            Vector2 tapPos = GetTouchPosition(i);
            Vector2 worldPos = GetScreenToWorld2D(tapPos,this->camera);
            emitter.emit(EVENTS::TOUCH, worldPos);
            touches.push_back(worldPos);
        }
    emitter.emit(EVENTS::ALL_TOUCHES, touches);

}

Vector2 InputManager::getLastTabPos() {
    return Vector2();
}

std::vector<Vector2> InputManager::getAllTouches() {
    int touchCount = GetTouchPointCount();
    std::vector<Vector2> ans = std::vector<Vector2>();
    for (int i = 0; i < touchCount; i++) {
        Vector2 pos = GetTouchPosition(i);
        ans.push_back(pos);
    }
    return ans;
}


