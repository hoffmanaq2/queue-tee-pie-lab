#pragma once
#include "cutie.hpp"
#include <iostream>

class QueueTees {
private:
    static const int MAX_SIZE = 10;
    Cutie* data[MAX_SIZE];
    int front;
    int rear;
    int count;

public:
    QueueTees();
    bool enqueue(Cutie* item);  // ← changed to pointer
    Cutie* dequeue();
    int size() const;
};