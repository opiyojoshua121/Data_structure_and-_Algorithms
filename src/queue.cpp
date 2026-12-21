#include<iostream>
#include<stdexcept>

// this cod implement queue by using of circular array
class Queue{
    private:
        int* queue;
        int front;
        int rear;
        int count;
        int length;
    public:
    //constructor to initilise the queue
    Queue(int size):length(size), front(0), rear(-1), count(0){
        queue = new int[length];
    }
    // destructor to clear the memory
    ~Queue(){
        delete[] queue;
    }
  bool isEmpty()const{return count == 0;} // check if the queue is empty
  bool isFull()const{return count ==  length;} // check if the queue is full
  // insert data if the queue is not full
  void enqueue(int data){
    if(isFull())
     std::overflow_error("the queue is full\n");
     rear = (rear + 1) % length;
     queue[rear] = data;
     count++;
  }
  // delete element from the queue
  int dequeue(){
    if(isEmpty())
     std::underflow_error("the is underflow\n");
    int value = queue[front];
    front = (front + 1) % length;
    count--;
    return value; 
  }
  int peek(){
    if(isEmpty())
     throw std::underflow_error("the queue is empty");
    return queue[front];
  }
};
int main(){
    Queue q(3);
    q.enqueue(10);
    q.enqueue(20);
    std::cout << "Dequeued: " << q.dequeue() << "\n"; // 10
    q.enqueue(30);
    q.enqueue(40);                              // Wraps around to index 0
    std::cout << "Front: " << q.peek() << "\n"; // 20
    return 0;
} 