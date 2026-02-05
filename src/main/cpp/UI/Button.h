//
// Created by amrab on 2/5/2026.
//

#ifndef FASTDODGE_BUTTON_H
#define FASTDODGE_BUTTON_H

#include "../GameConstants.h"
#include "../Entity.h"
#include "../EventEmitter.h"
#include "../GameConstants.h"

class Button:public Entity {
    float x,y,width,height;
    EVENTS event;
    bool holding;
    [[nodiscard]] bool pointInRec(Vector2 pos) const;
    void checkClick(const std::vector<Vector2> &allPos);
public:
    Button(float x,float y,float width,float height,EVENTS event);
    void update(float delta) override;
    void render() override;
    bool shouldDestroy() override;



};


#endif //FASTDODGE_BUTTON_H
