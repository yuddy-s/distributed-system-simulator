#include "MessageQueue.h"

bool MessageQueue::empty() {
    std::lock_guard<std::mutex> lock(mtx);
    return messages.empty();
}

void MessageQueue::push(const Message& msg) {
    std::lock_guard<std::mutex> lock(mtx);
    messages.push(msg);
}

bool MessageQueue::pop(Message& msg) {
    std::lock_guard<std::mutex> lock(mtx);
    if (messages.empty()) return false;
    msg = messages.front();
    messages.pop();
    return true;
}

