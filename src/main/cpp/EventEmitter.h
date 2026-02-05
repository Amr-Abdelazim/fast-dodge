//
// Created by amrab on 2/5/2026.
//




#ifndef FASTDODGE_EVENTEMITTER_H
#define FASTDODGE_EVENTEMITTER_H

#include <unordered_map>
#include <functional>
#include <vector>
#include <string>
#include "raylib.h"
#include "GameConstants.h"

class EventEmitter {

    using Callback = std::function<void(EventData)>;
    std::unordered_map<EVENTS,std::vector<Callback>>listners;

    EventEmitter() = default;
    ~EventEmitter() = default;
public:
    EventEmitter(const EventEmitter&) = delete;
    EventEmitter& operator=(const EventEmitter&) = delete;
    EventEmitter(EventEmitter&&) = delete;
    EventEmitter& operator=(EventEmitter&&) = delete;

    static EventEmitter& getInstance();
    void on(const EVENTS &event,const Callback &cb);
    void off(const EVENTS &event);


    void emit(const EVENTS &event,const EventData &data);
};


#endif //FASTDODGE_EVENTEMITTER_H
