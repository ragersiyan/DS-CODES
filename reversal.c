#include<stdio.h>
struct node{
    int data;
    struct node *next;
};
struct node * reversal(struct node *head){
       struct node *next =NULL;
       struct node *prev =NULL;
       struct node *curr =head;
       while(curr!=NULL){
        next =curr->next;
        curr->next=prev;
        prev = curr;
        curr=next;
       }
       return prev;
}