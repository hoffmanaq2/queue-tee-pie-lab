#include "queuetees.hpp"

QueueTees::QueueTees() : front(0), rear(0), count(0) {}

bool QueueTees::enqueue(Cutie* item) {
   if (count == MAX_SIZE) {
      std::cout << "Queue is full, cannot enqueue." << std::endl;
      return false;
   }
   data[rear] = item;
   rear = (rear + 1) % MAX_SIZE;
   count++;
   return true;
}

Cutie* QueueTees::dequeue() {
   if (count == 0) {
      std::cout << "Queue is empty, cannot dequeue." << std::endl;
      return nullptr;
   }
   Cutie* removed = data[front];
   front = (front + 1) % MAX_SIZE;
   count--;
   return removed;
}

int QueueTees::size() const {
   return count;
}