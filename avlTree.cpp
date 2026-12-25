#include<iostream>
#include<algorithm>
#include<vector>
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
 // node with minimum value for use in deletion
 Node* minValueNode(Node* node)
 {
   Node* current = node;
   //find the left most node
   while(current->left != nullptr)
     current = current->left;
   return current;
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
 //node deletion
 Node* deleteNode(Node* root, int value)
 {
   // normal standard BST deletion
  if(root == nullptr) return root;
  if(value < root->data) root->left = deleteNode(root->left, value);
  else if(value > root->data) root->right = deleteNode(root->right, value);
  else
  { 
   // deletion of node with no child
   if(root == nullptr){
      delete root;
      return nullptr;
   }
   //deletion of node with right child
   if(root->left == nullptr)
   {
     Node* temp = root->right;
     delete root;
     return temp;
   }
   //deletion of node with left child
   if(root->right == nullptr)
   {
     Node* temp = root->left;
     delete root;
     return temp;
   }
    // deletion of node with two children 
    Node* temp = minValueNode(root->right);
    root->data = temp->data;
    root->right = deleteNode(root->right, temp->data);
  }
  // update the height of the root node
  root->height = 1 + std::max(height(root->left), height(root->right));

  // get the balance factor
  int balance = getBalance(root);

  //left-left case
  if(balance > 1 && getBalance(root->left) >= 0)
    return rightRotate(root);
  // left- right case
  if(balance > 1 && getBalance(root->left) < 0)
  {
   root->left = leftRotate(root->left);
   return rightRotate(root);
  }
   // right-right case
   if(balance < -1 && getBalance(root->right) <= 0)
     return leftRotate(root);
   //right-left case 
   if(balance < -1 && getBalance(root->right) > 0 )
   {
      root->right = rightRotate(root->right);
      return leftRotate(root);
   } 
   return root;
 }
 void Delete(int value)
 {
   root = deleteNode(root, value);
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
 // inorder traversal
 void preorder(Node* root)const
 {
   if(root == nullptr)return;
   std::cout<<root->data<<" ";
   preorder(root->left);
   preorder(root->right);
 }
 //postorder traversal 
 void postorder(Node* root)const
 {
   if(root == nullptr) return;
   postorder(root->left);
   postorder(root->right);
   std::cout<<root->data<<" ";
 }
 void inorderPrint()const{
    inorder(root);
 }
 void preorderPrint()const{preorder(root);}
 void postorderPrint()const{postorder(root);}
 //finds the minimum value in the tree
 void min()const
 {
   Node* temp = root;
   //check for the far most left node
   while(temp->left != nullptr)
     temp = temp->left;
   std::cout<<"\nminimum value: "<<temp->data;
 }
 // finds the maximum value in the tree
 void max()const{
   Node* temp = root;
   //checks for the far most right node
   while(temp->right != nullptr)
    temp = temp->right;
   std::cout<<"\n maximum value: "<<temp->data;
 }
 // level order traversal
 void levelOrder(Node* root, int level, std::vector<std::vector<int>> &levels){
   if(root == nullptr) return;
   //create the storage of level if needed
   if(levels.size() <= level)
      levels.push_back({});
   
   //store the current node at its level
   levels[level].push_back(root->data);

   //recursively process left and right subtrees
   levelOrder(root->left, level+1, levels);
   levelOrder(root->right, level+1, levels);
 }
 // level order printing
 void printLevelOrder()
 {
  std::vector<std::vector<int>> levels;
  levelOrder(root, 0, levels);
  //print all the values 
  for(auto &level: levels){
    for(int value: level)
    std::cout<<value<<" ";
  }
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
    std::cout<<"\nBefore deletion: ";
    tree.inorderPrint();
    tree.Delete(12);
    std::cout<<"\nAfter deletion of 12: ";
    tree.inorderPrint(); 
    std::cout<<"\n preorder printing: ";
    tree.preorderPrint();
    std::cout<<"\n postorder printing: ";
    tree.postorderPrint();
    std::cout<<"\n level order printing: ";
    tree.printLevelOrder();
    tree.min();
    tree.max();
    return 0;
}