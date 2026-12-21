#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node *insert_at_begining(struct node * head,int val){
    struct node *n=malloc(sizeof(struct node));
    if(n==NULL){
        return head;
    }
    else{
        n->data=val;
        n->next=head;
        head=n;
    }
    return head;
}
 struct node *insert_at_end(struct node*head,int val){
    struct node*n=(struct node*)malloc(sizeof(struct node));
     struct node*p=head;
    while(p->next!=NULL){
    
        p=p->next;

    }
    n->data=val;
    p->next=n;
    n->next=NULL;
    return head;

}
struct node *insert_at_any_position(struct node *head, int val, int pos){
    if (pos == 0) return insert_at_begining(head, val);

    struct node *p = head;
    for (int i = 0; i < pos - 1 && p != NULL; i++)
        p = p->next;
    if (p == NULL) return head;   // pos is too large, do nothing

    struct node *n = malloc(sizeof(struct node));
    n->data = val;
    n->next = p->next;
    p->next = n;
    return head;
}
struct node * delete(struct node *head){
    if(head==NULL){
        return head;
    }
    else{
        struct node *p=head;
        head=head->next;
        free(p);
    }
    return head;

}
struct node * delete_at_end(struct node * head){
    struct node*p=head;
    while(p->next->next!=NULL){
        p=p->next;
    }
    p->next=NULL;
    return head;
}
struct node* delete_at_position(struct node * head,int x){
    int i=1;
    struct node *p=head;
    while(i<x){
        i++;
        p=p->next;
    }
    p=p->next->next;}
void traversal(struct node *head){
    struct node*p= head;
    while(p!=NULL){
        printf("%d \n",p->data);
        p=p->next;
    }
}
int main(){
    struct node*head=NULL;
    ///head =insert_at_begining(head,20);
    head = insert_at_begining(head,30);
    head= insert_at_end(head,40);
    head=insert_at_any_position(head,11,1);
    head=delete_at_position(head,1);
    traversal(head);
    return 0;
}