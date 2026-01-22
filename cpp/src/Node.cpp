#include "Node.h"
#include <iostream>

Node::Node(int id) : id(id), active(false) {}

int Node::getId() const {
    return id;
}

bool Node::isActive() const {
    return active;
}

void Node::start() {
    active = true;
    std::cout << "Node " << id << " started\n";
}

void Node::stop() {
    active = false;
    std::cout << "Node " << id << " stopped\n";
}

// message handling 

// Node sends message to another node
void Node::sendMessage(Node& target, const Message& msg) {
    target.receiveMessage(msg);
}
// Node receives message (pops it from its own queue)
void Node::receiveMessage(const Message& msg) {
    inbox.push(msg);
}
// Pop a message from this node's queue
bool Node::popMessage(Message& msg) {
    return inbox.pop(msg);
}