# DATA_STRUCTURE_AND_ALGORITHMS

This repository contains step-by- step algorithms and c++ implementation for all the types of data structures such stack, queue, hash map, linked list, trees and graph.

## 1. stack data structure
  
  # isEmpty() operation
   begin procedure isEmpty
      if top is -1
        return true
      else return false
      endif
    end procedure

  # peek() operation
   begin procedure peek

     return stack[top]
   end procedure 
  
  # isFull() operation
   begin procedure isFull
   if top == MAXSIZE 
     return true
    else
     return false
   endif
   end procedure

  # push() operation
   begin procedure push
    if stack is full
     return null
    endif
    top ←  top + 1
    stack[top] = data
   end procedure 

  # pop() operation
  begin procedure pop
   if stack is empty
     return null
   endif
   data ← stack[top]
   top ← top - 1
   return data
  end procedure

 # size() operation
 begin procedure size
  return top + 1
 end procedure


## 2. Queue data structure
   
   # isEmpty() operation
    begin procedure isEmpty
     if front is less than min or front is greater than rear
       return true
     else 
       return false
      endif
    end procedure
  # isFull() operation
    begin procedure isFull
      if rear is equal maxsize 
        return true
      else return false
     end if
    end procedure
  # peek() operation 
    begin procedure peek
     return queue[front] 
     end procedure

  # enqueue() operation
    begin procedure enqueue
     if queue is full
       return overflow
     endif
     rear ← rear + 1
     queue[rear] = data
    end procedure

  # dequeue() operation
    begin procedure dequeue
     if queue is empty 
       return underflow
     end if
     front ← front + 1 
     end procedure
     
## 3. single linked list data structure
 
 # 1. creation and insertion at the beginning operations
     (both creation and insertion  at the beginning operation follow the same steps)

   Get the new node using getnode()
    if the list is empty assign the newnode as start
        start = newnode
   Follow the steps below while the list is not empty:
       -The next field of the new node is made to point the first node
        in the list by assgning the address of the first node
        -The start pointer is made to point the newnode 

 # 2.inserting a node at the end operation
    get the new node using getnode()
      newnode = getnewnode()
    if the list is empty
      start = newnode
    if the list is not empty follow the steps below:
       temp = start 
       while(temp->next is  not null)
             temp = temp->next
      temp->next = newnode
  
 # 3. inserting a node at specific position operation
    Get the newnode using getnode
      newnode = getnode()
    if the position is the first node
      use insert at the beginning function
    else if at the end 
      use insert at the end function
    Ensure the position is between the first node and the last node. if not specied position is invalid.
      This is done by countnode() function
    Store the starting address in temp and prev pointers.
    Traverse the temp pointer into the specified position followed by prev pointer
    After reaching the position, follow the steps below:
       prev->next = newnode
       newnode->next = temp

 # 4. deleting the node at the beginning operation
   if the list is empty display 'list is empty'
   if the list is not empty, follow the steps below:
      temp = start
      start = start->next
      free(temp)

 # 5. deleting a node at the end operation
   if the list is empty display 'list is empty'
   if the list is not empty follow the following steps:
      temp = prev = start
      while(temp->next != null)
        prev = temp
        temp = temp->next
      prev-next = null
      free(temp)
 
 # 6. deleting a node at specific position operation
    if the list is empty display 'list is empty'
    if the position is the the beginning 
      use delete at the beginning function
    if the position is to the end
       use delete at the end function
    if the list is not empty follow the steps below
      if position is less greater than one and less than value returned by countnode
         temp = prev = start
         count = 1
         while count is less than position
           prev = temp 
           temp = temp->next 
           count++
        prev->next = temp->next
        free(temp)
  # 7. deleting a node with a specific value operation
      if the list is empty dislay 'list is empty'
      if the target value is in the start node:
           call delete at the beginning function
      if the target value is not the start node follow the steps below:
        prev = temp = start
        while(temp != null and temp->data is != value)
            prev = temp
            temp = temp->next
        if temp != null  that is target value found
           prev->next = temp->next
           free(temp)
        else display 'value not found'

   # 8. traversal printing values
      if the list is empty display 'list is empty'
      if the list is not empty follow the steps below:
         temp = start
         while(temp != null)
           print temp
           temp = temp->next
   # 9. reverse traversal and printing
      receives start pointer as temp
      recusively call reverse traversal function until temp is null
      print temp data

   # 10. finding minimum and maximum value in a link list
       if the list is empty display 'list is empty'
       if the list is not empty follow the steps below:
          min = max = start->data
          temp = start
          while(temp->next != null)
             if(min > temp->data)
                min = temp->data 
             if(max < temp->data)
                max = temp->data
              temp = temp-next
   # 11. count node operation
       receive start node as temp
        if temp is not null
        return 1+ countnode(temp->next)
# 4. AVL tree data structure
   this is a self balancing binary tree

   # 1. height() operation
     -this is a function that find the height of every node in a tree
    begin operation Height
    if the node is null
     height = 0
    else return height
    end if
    end procedure
   
   # 2. getBalance() operation 
      -for getting the balancing factor of a node
     begin getBalance procedure
     if the node is null 
       return 0
     else return height(node->left) - height(node->right)
   # 3. rightRotate() operation
      begin procedure rightRotate
          node* left = Node->left
          node* middle = left->right
          
          left->right = node
          Node->left = middle
      update the height of left and Node
        Node->height = 1+ max(height(Node->left), height(Node->right))
        left->height = 1+ max(height(left->left), height(left->right))
      return left
      end procedure
  # 4. leftRotation() operation
     begin procedure leftRotate
         node* right = Node->right
         node* middle = right->left

         right->left = node
         node->right = middle
    update the height of the left and node 
      node->height = 1 + max(height(node->left), height(node->right))
      right->height = 1+ max(height(right->left), height(right->right))
    return right
    end procedure
 # 5. insert() operation
    begin procedure insert
      insert the value like a normal binary search
      update the height
      get the balance factor
      rotate the node incase any unbalance scenario occured 
 # 6. findMinValue() operation
      -this function is used to find the minimum value on the right side of the node to be deleted
       begin procedure findMinValue
         return the left most node
      end procedure
 # 7. delete() operation
      perform standart binary search tree deletion
      update the height of the current node
      get the balance factor
      rotate the node incase of inbalance
 # 8. pre order traversal operation
      begin procedure traversal
        visit the root and print data
        traverse left subtree
        traverse right subtree
      end procedure

 # 9. inorder traversal operation
       begin procedure traversal
         traverse left subtree
         visit the root and print data
         traverse right subtree
       end procedure

 # 10. postorder traversal operation
       begin procedure traversal
        traverse left subtree
        traverse right subtree
        visit the root and data
       end procedure

 # 11. minimum value search operation
      begin procedure min
       recurse on left child
       if the left child is null root is the minimum
      end procdure
 # 12. maximum value  search operation
      begin procedure maximum
       visit the right subtree until it is null
       the root is the maximum value
      end procedure
 # 13. level order traversal operation
      begin procedure level order traversal
          create an empty levels list to store nodes according to their levels
          start a recursive traversal from the root node with 0 level
          for each node create a new list for its level if it does not already exist
          add the current node's value to the levels[level]
          recursively process the left and right children with level + 1
          after traversal, combine all level-wise lists into one and return
      end procedure

# 5. graph data structure

 # 1. adjacency matrix representation
   - it is a way of represention graph using boolean matrix
   -adjacencey matrix is used to represent connections between vertices
  # a. undirected graph
       add the edges of the graph i.e
       mat[i][j] = weight 
       ma[j][i] = weight // included since the graph is undirected
  # b.directed graph
     add the edges of the graph i.e
       mat[i][j] = weight // for the edge directed from i to j

 # 2. adjacency list representation
   - it is an array whose size is equal to the number of vertices
   - used to store edges between two vertices
  # a. undirected graph
    add the edges of the adjacency list i.e
      list[i] = j
      list[j] = i // included since it's undirected
  # b. directed graph
    add the edges of the adjacency list i.e
     list[i] = j // for the edge directed from i to j  