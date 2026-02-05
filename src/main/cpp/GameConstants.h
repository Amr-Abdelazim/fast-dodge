//
// Created by amrab on 2/5/2026.
//

#ifndef FASTDODGE_GAMECONSTANTS_H
#define FASTDODGE_GAMECONSTANTS_H
#include "raylib.h"
#include <vector>
#include "Entity.h"

constexpr int VIRTUAL_W = 360;
constexpr int VIRTUAL_H = 640;
constexpr float EPS = 1e-4;
using EventData = std::variant<std::function<std::unique_ptr<Entity>()>,Vector2,std::vector<Vector2>,std::string,int,float>;
enum class EVENTS{
    TOUCH,
    ALL_TOUCHES,
    MOVE_LEFT,
    MOVE_RIGHT,
    SHOOT,
    CREATE_OBJECT
};


#endif //FASTDODGE_GAMECONSTANTS_H
