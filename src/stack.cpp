#include<iostream>

#define MAXSIZE 100 // maximam elements of array
// define class stack
class Stack{
private:
int stack[MAXSIZE];
int top = -1;
public:
// isEmpty operation
bool isEmpty()
{
 //return true if stack has no element
  if(top < 0)
   return true;
   // return false if stack has atleas one element
  else 
   return false;
}
// is full operation
bool isFull()
{
 // return true if the stack is full
 if(top == MAXSIZE)
   return true;
   // return false if stack have atleast one space free
 else 
   return false;
}
int peek()
{
    // return the element on the top of stack if stack contain atleast one element
    if(!isEmpty())
    return stack[top];
    else
    std::cout<<"the stack is empty";
}
// adding element on the stack
void push(int data)
{
if(!isFull())
{
    top++;
    stack[top] = data;
}
else
  std::cout<<"could not insert data! stack is full\n";
}
// removes element from stack
void pop()
{
if(!isEmpty())
 top--;
else
std::cout<<"stack underflow!  the  stack is empty";
}
int size()
{
    return top + 1;
}

};