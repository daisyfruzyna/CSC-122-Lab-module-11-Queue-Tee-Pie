//
// Created by daisy on 4/28/2026.
//

#ifndef QUEUE_TEE_PIE_QUEUE_HPP
#define QUEUE_TEE_PIE_QUEUE_HPP
#include <vector>
#include <iostream>

using namespace std;

const int MAX_SIZE = 100;
template <typename Q>

class Queue {
private:
  Q array[MAX_SIZE];
  Q *head;
  Q *tail;

public:
  Queue() {
    head = array;
    tail = array;
  }
  void clear () {
    head = array;
    tail = array;
  }
  int size () {
    return (tail - array);
  }
  bool isEmpty () {
    return head == tail;
  }
  bool isFull () {
    return array + MAX_SIZE == tail;
  }
  void enqueue(Q item) {
    if (!isFull()) {
      *tail = item;
      ++tail;
      return;
    }
    std::cout << "queue is full." << std::endl;

  }
  Q dequeue() {
    if (!isEmpty()) {
      Q temp = *head;
      ++head;
      return temp;
    }
    std::cout << "queue is empty." << std::endl;
    throw "Oh no!";
  }
};


#endif //QUEUE_TEE_PIE_QUEUE_HPP