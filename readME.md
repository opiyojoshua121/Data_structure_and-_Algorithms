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