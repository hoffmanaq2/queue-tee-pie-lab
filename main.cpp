#include "src/queuetees.hpp"
#include "src/cutie.hpp"
#include <iostream>
using namespace std;

int main() {
  Puppy puppy;
  Kitty kitty;
  PygmyMarmoset marmoset;

  QueueTees queue;

  cout << queue.size() << endl;

  queue.enqueue(&puppy);
  queue.enqueue(&kitty);
  queue.enqueue(&marmoset);

  cout << queue.size() << endl;

  cout << queue.dequeue()->get_description() << endl;
  cout << queue.dequeue()->get_description() << endl;
  cout << queue.dequeue()->get_description() << endl;

  return 0;
}