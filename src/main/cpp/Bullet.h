//
// Created by amrab on 2/5/2026.
//

#ifndef FASTDODGE_BULLET_H
#define FASTDODGE_BULLET_H

#include "raylib.h"
#include "Entity.h"

class Bullet: public Entity{
    float x,y,radius,speed;
public:
    Bullet(float x,float y);
    void update(float delta) override;
    void render() override;
    bool shouldDestroy() override;
};


#endif //FASTDODGE_BULLET_H
