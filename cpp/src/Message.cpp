#include "Message.h"
#include <iostream>

Message::Message(int sender, int receiver, const std::string& data)
    : senderId(sender), receiverId(receiver), payload(data) {}

std::string Message::getPayload() const {
    return payload;
}

int Message::getReceiverId() const {
    return receiverId;
}

int Message::getSenderId() const {
    return senderId;
}
