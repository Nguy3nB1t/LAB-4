// heap.cpp
// Nguyen Nguyen 

#include "heap.h"
#include <iostream>
using std::cout;

// I use this helper function to restore heap property by moving element up
void Heap::bubbleUp(int index){
    while(index > 0){
        int parent = (index - 1) / 2;
        if(vdata[index] < vdata[parent]){
            // I swap with parent
            int temp = vdata[index];
            vdata[index] = vdata[parent];
            vdata[parent] = temp;
            index = parent;
        } else {
            break;
        }
    }
}

// I use this helper function to restore heap property by moving element down
void Heap::bubbleDown(int index){
    int size = vdata.size();
    while(true){
        int leftChild = 2 * index + 1;
        int rightChild = 2 * index + 2;
        int smallest = index;
        
        // I check if left child exists and is smaller
        if(leftChild < size && vdata[leftChild] < vdata[smallest]){
            smallest = leftChild;
        }
        
        // I check if right child exists and is smaller
        if(rightChild < size && vdata[rightChild] < vdata[smallest]){
            smallest = rightChild;
        }
        
        // If smallest is not the current index, I swap and continue
        if(smallest != index){
            int temp = vdata[index];
            vdata[index] = vdata[smallest];
            vdata[smallest] = temp;
            index = smallest;
        } else {
            break;
        }
    }
}

// I build a heap from the range [start, end) using the heapify algorithm
// This should run in O(n) time
Heap::Heap(std::vector<int>::iterator start, std::vector<int>::iterator end){
    // I copy all elements from the range into vdata
    vdata.assign(start, end);
    
    // I start from the last non-leaf node and bubble down each node

    int size = vdata.size();
    for(int i = size / 2 - 1; i >= 0; i--){
        bubbleDown(i);
    }
}

// I push a value into the heap, then ensure
// the heap is correctly arranged
void Heap::push(int value){
    //new value at the end
    vdata.push_back(value);
   //bubble it up to restore heap property
    bubbleUp(vdata.size() - 1);
}

// pop the minimum value off the heap

void Heap::pop(){
    if(vdata.empty()){
        return;
    }
    
    
    vdata[0] = vdata[vdata.size() - 1];
    vdata.pop_back();
    
    if(!vdata.empty()){
        bubbleDown(0);
    }
}

// return the minimum element in the heap
int Heap::top(){
    return vdata[0];
}

// return true if the heap is empty, false otherwise
bool Heap::empty(){
    return vdata.empty();
}
    