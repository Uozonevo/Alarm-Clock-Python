// This is my code for a linked list
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

// Define object in list
typedef struct Node{
    // Data memeber
    int data;
    Node* prev;
    Node* next;
};

// Define linked list
typedef struct LinkedList{
    // Data members in a list
    int count;
    Node* head;
    Node* tail;
}List;

// Create the linked list
List* new_list(){
    List* new_list = (List*)malloc(sizeof(List));
    new_list.count = 0;
    new_list.head = null;
    new_list.tail = null;
    return new_list;
}

// Method 1 to create a new node
Node* create_new_node(){
    Node* new_node = (Node*)malloc(sizeof(Node));
    new_node.data = 0;
    new_node.prev = null;
    new_node.next = null;
    return new_node;
}
// Method 2 to create a new node
Node* create_node(int val){
    Node* new_node = create_new_node();
    new_node.data = val;
    return new_node;
}

// Main function
int main(){
    Node* n0 = create_node(4);
    Node* n1 = create_node(9);

    n0.next = n1;

    free(n0);
    n0 = null;

    free(n1);
    n1 = null;

    return 0;
}

