#pragma once
#include <string>

class Message {
private:
    std::string payload;
    int senderId;
    int receiverId;
    
public:
    Message(int sender, int receiver, const std::string& data);

    std::string getPayload() const;
    int getSenderId() const;
    int getReceiverId() const;

};