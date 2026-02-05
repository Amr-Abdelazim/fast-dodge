//
// Created by amrab on 2/5/2026.
//

#ifndef FASTDODGE_ENTITY_H
#define FASTDODGE_ENTITY_H


class Entity {
public:
    Entity() = default;
    virtual void update(float delta) = 0;
    virtual void render() = 0;
    virtual bool shouldDestroy() = 0;
    virtual ~Entity() = default;
};


#endif //FASTDODGE_ENTITY_H
