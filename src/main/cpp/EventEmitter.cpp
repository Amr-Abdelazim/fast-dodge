//
// Created by amrab on 2/5/2026.
//

#include "EventEmitter.h"

void EventEmitter::off(const EVENTS &event) {
    this->listners.erase(event);
}

void EventEmitter::on(const EVENTS &event,const EventEmitter::Callback &cb) {
    this->listners[event].push_back(cb);
}


void EventEmitter::emit(const EVENTS &event,const EventData &data) {
    auto &v = this->listners[event];
    for(auto &cb:v)
        cb(data);
}

EventEmitter &EventEmitter::getInstance() {
    static EventEmitter instance;
    return instance;
}
