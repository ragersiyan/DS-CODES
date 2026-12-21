#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node * next;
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

void traversal(struct node *head){
    struct node*p=head;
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
    traversal(head);
    return 0;
}