#pragma once
#include "Message.h"
#include <mutex>
#include <queue>

class MessageQueue {
private:
    std::queue<Message> messages;
    std::mutex mtx;

public:
    void push(const Message& msg);
    bool pop(Message& msg);
    bool empty();
};