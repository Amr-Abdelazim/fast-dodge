//
// Created by amrab on 2/5/2026.
//

#include "Button.h"

Button::Button(float x, float y, float width, float height, EVENTS event)
    :x(x),y(y),width(width),height(height),event(event)
{
    EventEmitter::getInstance().on(EVENTS::ALL_TOUCHES,[this](const EventData &data){
        if(auto allPos = std::get_if<std::vector<Vector2>>(&data)){
            this->checkClick(*allPos);
        }
    });
    this->holding=false;
}
bool Button::pointInRec(Vector2 pos) const{
    return (pos.x>=this->x-this->width*0.5f&&
            pos.x<= this->x+this->width*0.5f&&
            pos.y>=this->y-this->height*0.5f&&
            pos.y<= this->y+this->height*0.5f );
}
void Button::checkClick(const std::vector<Vector2> &allPos){

    bool isTouched = false;
    for(auto p:allPos){
        if(pointInRec(p)){
            isTouched=true;
            break;
        }
    }
    if(isTouched&&!this->holding){
        this->holding=true;
        EventEmitter::getInstance().emit(this->event,0);
    }else if(!isTouched)this->holding=false;
}
void Button::update(float delta) {

}

void Button::render() {
    DrawRectangleV((Vector2){this->x-this->width*0.5f, this->y-this->height*0.5f},(Vector2){this->width, this->height},YELLOW);
}

bool Button::shouldDestroy() {
    return false;
}
