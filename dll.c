#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node * prev;
};
struct node * insertion(struct node * head,int val){
    struct node *n=malloc(sizeof(struct node));
    if(!n){
        return head;
    }
    else{
        n->data=val;
        n->next=head;
        n->prev=NULL;
       
    }
    if(head!=NULL){
        head->prev=n;
    }

    return head;
}
struct node * insertione(struct node * head,int val){
    struct node *n=malloc(sizeof(struct node));
    struct node *p=head;
    while(p->next!=NULL){
        p=p->next;
    }
    p->next=n->prev;
    n->next=NULL;

}
struct node * insertpos(struct node * head,int val,int pos){
     struct node *n=malloc(sizeof(struct node));
     struct node *p=head;
     int i=0;
     while(i<pos-1){
        i++;
        p=p->next;
     }
     p->next->prev=n->next;
     n->prev=p->next;
     return head;

}
struct node * insert at 