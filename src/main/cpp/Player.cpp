//
// Created by amrab on 2/5/2026.
//

#include "Player.h"



Player::Player(float x, float y, float width, float height) {
    this->x=x;
    this->y=y;
    this->width=width;
    this->height=height;
    this->speed = 0;
    this->maxSpeed=1000;
    this->maxQueueMove = 1;
    this->moving = false;
    this->targetMove = Vector2 {0,0};
    EventEmitter::getInstance().on(EVENTS::MOVE_LEFT,[this](const EventData &data)-> void {
        this->moveLeft();
    });
    EventEmitter::getInstance().on(EVENTS::MOVE_RIGHT,[this](const EventData &data)-> void {
        this->moveRight();
    });
    EventEmitter::getInstance().on(EVENTS::SHOOT,[this](const EventData &data)-> void {
        this->shoot();
    });
}

void Player::update(float delta) {
    this->move(delta);
}

void Player::render() {
    DrawRectangleV((Vector2){this->x-this->width*0.5f, this->y-this->height*0.5f},(Vector2){this->width, this->height},RED);
}

void Player::changePos(Vector2 pos) {
    this->x = pos.x;
    this->y = pos.y;
}

void Player::move(float delta){
    if(!this->moving)return;
    this->x += this->speed*delta;
    if(this->speed<0)this->x=std::max(this->x,targetMove.x);
    else this->x=std::min(this->x,targetMove.x);
    if(abs(this->x - targetMove.x)<EPS){
        this->moving=false;
        if(!this->movingQueue.empty()){
            int cur = this->movingQueue.front();
            this->movingQueue.pop();
            if(cur==-1)this->moveLeft();
            else if(cur==1)this->moveRight();
        }
    }
}

void Player::updateTarget(int dir){
    std::vector<float>posx;
    const float part = (float)VIRTUAL_W / 3;
    int idx = 0;
    for(int i=0;i<3;i++){
        posx.push_back((float)i*part+part*0.5f);
        if(abs(posx.back()-this->x)<abs(posx[idx]-this->x))idx=i;
    }
    if((idx+dir)<0||(idx+dir)>=3)return;
    this->targetMove.x = posx[idx+dir];
    this->targetMove.y = this->y;
}

void Player::moveLeft() {
    if(this->moving){
        if(this->movingQueue.size()<this->maxQueueMove )
            this->movingQueue.push(-1);
        return;
    }
    this->moving = true;
    this->speed = -this->maxSpeed;
    this->updateTarget(-1);
}
void Player::moveRight() {
    if(this->moving){
        if(this->movingQueue.size()<this->maxQueueMove )
            this->movingQueue.push(1);
        return;
    }
    this->moving = true;
    this->speed = this->maxSpeed;
    this->updateTarget(1);
}

bool Player::shouldDestroy() {
    return false;
}

void Player::shoot() {
    EventEmitter::getInstance().emit(
            EVENTS::CREATE_OBJECT,
            std::function<std::unique_ptr<Entity>()>(
            [this]{
            return std::make_unique<Bullet>(this->x, this->y);
        })
    );
}
