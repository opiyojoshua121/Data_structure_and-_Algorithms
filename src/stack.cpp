#include<iostream>
#include<stdexcept>
// array based stack implementation
// define class stack
class Stack{
private:
int* stack;
int top;
int size;
public:
 Stack(int size):size(size),top(-1){
    stack = new int[size];
 }
 ~Stack(){
    delete[] stack;
 }
// isEmpty operation
bool isEmpty()const
{
 return top == -1;
}
// is full operation
bool isFull()
{
 return top == size -1;
}
int peek()
{
    // return the element on the top of stack if stack contain atleast one element
    if(isEmpty())
       throw std::underflow_error("the stack is empty");
    return stack[top];
}
// adding element on the stack
void push(int data)
{
if(isFull())
 throw std::overflow_error("the data can not be inserted the stack is full");
top++;
stack[top] = data;
}
// removes element from stack
void pop()
{
if(isEmpty())
 throw std::underflow_error("stack is empty");
top--;
}
int length()
{
    return top + 1;
}

};
int main(){
Stack s(10);
s.push(45);
s.push(33);
s.push(12);
s.push(32);
std::cout<<"top: "<<s.peek()<<" size: "<<s.length()<<"\n";
s.pop();
std::cout<<"top after pop opetaration: "<<s.peek()<<" size: "<<s.length();
return 0;
}