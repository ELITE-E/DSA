# include<stdio.h>
#include<stdlib.h>

// Create a node struct
struct  Node{
    int data; //The data type
    struct Node* next;

};

// Create function to append Nodes to a linked list 
struct Node* createNode(int data){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));

    newNode->data=data;
    newNode->next=NULL;
    return newNode;
}

void appendAtFirst(struct Node** head,int data){
    struct Node* newNode=createNode(data);
    newNode->next=*head;
    *head=newNode;
}

int main(int argc, char* argv[]){

    struct Node* head =NULL;
    appendAtFirst(&head,10);
    printf('Linked list at first:\n',head);
    return 0;
}