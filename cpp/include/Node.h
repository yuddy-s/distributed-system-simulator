#pragma once
#include <string>
#include "MessageQueue.h"
#include "Message.h"

class Node {
private:
    // private members
    MessageQueue inbox;
    int id;
    bool active;

public:
    // constructor 
    Node(int id);

    // lifecycle methods
    void start();
    void stop();

    // getters
    int getId() const;
    bool isActive() const;
    MessageQueue getInbox();

    // message handling 
    void sendMessage(Node& target, const Message& msg);
    void receiveMessage(const Message& msg);
    bool popMessage(Message& msg);

};