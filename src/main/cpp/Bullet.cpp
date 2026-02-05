//
// Created by amrab on 2/5/2026.
//

#include "Bullet.h"

Bullet::Bullet(float x,float y):x(x),y(y) {
    this->radius=7;
    this->speed = 1300;
}

void Bullet::update(float delta) {
    this->y-=this->speed*delta;
}

void Bullet::render() {
    DrawCircleV(Vector2{this->x,this->y},this->radius,RED);
}

bool Bullet::shouldDestroy() {
    return false;
}
