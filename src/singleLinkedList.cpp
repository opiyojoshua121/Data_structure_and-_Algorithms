#include<iostream>
#include<stdexcept>

 class SlinkedList{
    private:
    // encapsulate structure
    typedef struct node
    {
        int data;
        node* next;
        node(int value):data(value),next(nullptr){}
    }node;
    node* startNode;
   public:
   //constructor
   SlinkedList():startNode(nullptr){}
   // destrector to free allocated memory
   ~SlinkedList()
   {
     node* temp = startNode;
     while(temp != nullptr)
     {
        node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
     }
     startNode = nullptr;
   }
   // counts the number of the nodes in the list
   int countNode(node* temp)
   {
    if(temp == nullptr)
    return 0;
   else 
   return 1+ countNode(temp->next);
   }
   // inseting a node at beginning
   void insert_at_beg(int value)
   {
   node* newNode = new node(value);
   newNode->next = startNode;
   startNode = newNode;
   }
   // inserting a node at end
   void insert_at_end(int value)
   {
    node* newNode = new node(value);
    // if the list is empty
    if(startNode == nullptr){
    startNode = newNode;
    return;
    }
    // insert if the list is not empty

    node* temp = startNode;
    while(temp->next != nullptr)
    {
     temp = temp->next;
    }
    temp->next = newNode;
}
// insertin a node a specific position
void insert_at_mid(int position, int value)
{
   // the first position on the list
  if(position == 1){
   insert_at_beg(value);
   return;
  }
  // valid positions
  node* newNode = new node(value);
  node *prev= startNode, *temp = startNode;
  if(position > 1 && position < countNode(startNode)){
    int count = 1;
    while(count < position){
      prev = temp;
      temp = temp->next;
      count++;
    }
    prev->next =newNode;
    newNode->next = temp;
  }
// the position is not valid
else
 throw std::out_of_range("the position is not valid\n");
}
// deletes node at the front of a list
void delete_at_beg()
{
// the list is empty
if(startNode == nullptr)
{
 throw std::runtime_error("the list is empty\n");
}
else
{
 node* temp = startNode;
 startNode = temp->next;
 delete temp;
}
}
// delete the node at the end
void delete_at_end()
{
//the list empty
if(startNode == nullptr){
  throw std::runtime_error("the list is empty\n");
}
else
{
node *prev = startNode, *temp = startNode;
while(temp->next != nullptr)
{
  prev = temp;
  temp = temp->next;
}
prev->next = nullptr;
delete temp;
}
}
// deletion at a specific position
void delete_at_mid(int position)
{
  // the list is empty
  if(startNode == nullptr)
   throw std::runtime_error("the list is empty\n");
   //the node is the first position in the list
  else if(position == 1)
   delete_at_beg();
  // it is the last position 
  else if(countNode(startNode) == position)
   delete_at_end();
   // the position of the nodes in the middle of the list
  else if(position > 1 && position < countNode(startNode))
  {
    node *prev = startNode, *temp = startNode;
    int count = 1;
    while(count < position)
    {
      prev = temp;
      temp = temp->next;
      count++;
    }
    prev->next = temp->next;
    delete temp;

  }
  else
   throw std::out_of_range("the position is invalid\n");
}
//deletion of the node with a specific value
void delete_node_with_value(int value)
{
  // the list is empty
  if(startNode == nullptr)
  {
    throw std::out_of_range("the list is empty\n");
  }
  //the value is in the start node
  if(value == startNode->data)
 {
  delete_at_beg();
  return;
 }
 //the value is not at the beginning 
  node* temp = startNode; 
  node* prev = startNode;
  while(temp != nullptr && value != temp->data)
  {
    prev = temp;
    temp = temp->next;
  }
  //  the value is found
  if(temp != nullptr)
  {
    prev->next = temp->next;
   delete temp;
  }
  // the value is not in the list
  else
  throw std::invalid_argument("value not found\n");
}
// printing the values in linked list from left to right
void print()
{
  // the list is empty
  if(startNode == nullptr)
    throw std::out_of_range("the list is empty\n");
    std::cout<<"\n";
  // the list is not empty 
  node *temp = startNode;
  while(temp != nullptr)
  {
    std::cout<<temp->data<<" ";
    temp = temp->next;
  }
  std::cout<<"\n";
}
node* getHeadNode()const{return startNode;}//for reverse printing
// printing values in the list from right to left
void rev_print(node* head)
{
      // terminates the recursion
  if(head == nullptr)
    return;
  rev_print(head->next);
  std::cout<<head->data<<" "; 
}
// finding maximum and minimum value in the linked list
void max_and_min()
{
  // the list is empty
if(startNode == nullptr)
  throw std::out_of_range("the list is empty\n");
// the list is not empty
int min = startNode->data; // holds the minimum value
int max = startNode->data; // holds the maximum value
node* temp = startNode;
// finding minimum and maximum
while(temp != nullptr)
{
  if(temp->data > max)
   max = temp->data;
  if(temp->data < min)
    min = temp->data;
  temp = temp->next;
}
// printing the maximum minimum values
 std::cout<<"\n maximum value: "<<max<<"\n"
  <<" minimum value: "<<min<<"\n";
}
 };

 int main()
 {
 SlinkedList list;
 //adding values at the beginning of  the list
 list.insert_at_beg(23);
 list.insert_at_beg(25);
 list.insert_at_beg(12);
 //printing added value
 list.print();
 //printing from right to left
 list.rev_print(list.getHeadNode());
 //adding at the end of the list
 list.insert_at_end(14);
 list.insert_at_end(22);
 list.insert_at_end(8);
 list.print();
 // adding at the middle
list.insert_at_mid(3, 15);
list.insert_at_mid(2, 27);
list.insert_at_mid(1, 16);
//print before deletion operation
list.print();
list.max_and_min();// getting maximum value in the list
list.delete_at_beg();// deleting the first value in the list = 16
std::cout<<"\nafter deletion: ";
list.print();
list.delete_at_end(); //deletion of the last value = 8
list.print();
list.delete_at_mid(3);//deleting 25
list.delete_node_with_value(14);// deletes the node with value 14
list.print();
return 0;
 }