//
// Created by amrab on 2/5/2026.
//

#ifndef FASTDODGE_PLAYER_H
#define FASTDODGE_PLAYER_H

#include "Entity.h"
#include "raylib.h"
#include "EventEmitter.h"
#include "GameConstants.h"
#include <queue>
#include "Bullet.h"

class Player: public Entity {
private:
    float x,y,width,height,speed,maxSpeed;
    bool moving;
    int maxQueueMove;
    std::queue<int>movingQueue;
    Vector2 targetMove;
public:
    Player(float x,float y,float width,float height);
    void update(float delta) override;
    void render() override;
    bool shouldDestroy() override;
    void changePos(Vector2 pos);
    void shoot();
    void moveLeft();

    void updateTarget(int);

    void move(float delta);

    void moveRight();
};


#endif //FASTDODGE_PLAYER_H
