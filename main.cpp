#include <iostream>

#include "src/queue.hpp"
#include "src/cutie.hpp"

using namespace std;
int main() {

  Queue<int> queueBBB;

  queueBBB.enqueue(1);
  queueBBB.enqueue(2);
  // cout << queueBBB.dequeue() << endl;
  // cout << queueBBB.dequeue() << endl;
  // cout << queueBBB.dequeue() << endl;

  // Create a bunch of objects that implement the Cutie base class
  Puppy puppy;
  Kitty kitty;
  PygmyMarmoset marmoset;

  // Create a queue data structure
  Queue<Cutie*> queue;

  // The size of the queue should equal zero since there are no objects in it
  cout << queue.size() << endl;

  // Add the cuties to the queue
  queue.enqueue(&puppy);
  queue.enqueue(&kitty);
  queue.enqueue(&marmoset);

  // The size of the queue should equal three since there are three objects in it
  cout << queue.size() << endl;

  // The first dequeue should return the puppy
  queue.dequeue();

  // The second dequeue should return the kitty
  queue.dequeue();

  // The third dequeue should return the pygmy marmoset
  queue.dequeue();
  // queue.dequeue();
  cout << queue.size() << endl;
}
