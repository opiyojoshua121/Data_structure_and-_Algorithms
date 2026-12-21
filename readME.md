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
     

