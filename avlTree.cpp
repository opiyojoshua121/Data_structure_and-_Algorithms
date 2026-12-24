#include<iostream>
#include<algorithm>
class avlTree
{
 private:
 typedef struct Node
 {
    int data;
    struct Node* left;
    struct Node* right;
    int height;
  Node(int value):data(value),left(nullptr), right(nullptr),height(1){}
 }Node;
 Node* root;
 public:
 // constructor 
 avlTree():root(nullptr){}
 // frees every allocated memory
 void destroy(Node* root)
 {
 if(!root) return;
 destroy(root->left);
 destroy(root->right);
 delete root;
 }
 // destructor to free allocated memory
 ~avlTree()
 {
  destroy(root);
  root = nullptr;
 }
 // get the height of a Node
 int height(Node* node)const{
   if(node == nullptr) return 0;
   return node->height;
 }
 // get balance factor of a node
 int getBalance(Node* node)
 {
  if(node == nullptr) return 0;
  return height(node->left) - height(node->right);
 }
 //perform right rotation
 Node* rightRotate(Node* node)
 {
    Node* left = node->left;
    Node* middle = left->right;
    //rotate the node
    left->right = node;
    node->left = middle;
   // update the node's and left's heights
    left->height = 1 + std::max(height(left->left), height(left->right));
    node->height = 1 + std::max(height(node->left), height(node->right));
    return left;
 }
 //perform left rotation 
 Node* leftRotate(Node* node)
 {
    Node* right = node->right;
    Node* middle = right->left;
    //rotate the node
    right->left = node;
    node->right = middle;
    //update the height
    right->height = 1 + std::max(height(right->left), height(right->right));
    node->height = 1 + std:: max(height(node->left), height(node->right));
    return right;
 }
 //insertion operation
 Node* insertValue(Node* root, int value)
 {
  // insert the normal value as the normal BST
  if(root == nullptr)
  {
    root = new Node(value); // empty tree
   return root;
}
 if(value < root->data)
 {
  root->left = insertValue(root->left, value);
 }
 else if(value > root->data)
 {
    root->right = insertValue(root->right, value);
 }
 else return root;
 // update the height
 root->height = 1 + std::max(height(root->left), height(root->right));
//get the balance factor
 int balance = getBalance(root);
 // left-left case (right rotate)
 if(balance > 1 && getBalance(root->left) >= 0)
 {
  return rightRotate(root);
 }
 // left-right case
 if(balance > 1 && getBalance(root->left) < 0)
 {
   root->left = leftRotate(root->left);
   return rightRotate(root);
 }
 //right-right case
 if(balance < -1 && getBalance(root->right) <= 0)
  return leftRotate(root);
 //right-left case
 if(balance < -1 && getBalance(root->right) > 0)
 {
  root->right = rightRotate(root->right);
  return leftRotate(root);
 }
 return root;
 }
 void insert(int value)
 {
    root = insertValue(root, value);
 }
 // inorder traversal
 void inorder(Node* root)const
 {
  if(root == nullptr)
  return;
  inorder(root->left);
  std::cout<<root->data<<" ";
  inorder(root->right);
 }
 void print(){
    inorder(root);
 }
};
int main(){
    avlTree tree;
    tree.insert(12);
    tree.insert(14);
    tree.insert(4);
    tree.insert(11);
    tree.insert(9);
    tree.insert(20);
    tree.print();
}