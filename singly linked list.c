#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node * insertatbeginning(int v,struct node *head){
    struct node *n = malloc(sizeof(struct node));
    if(!n){
        return head;
    }
    else{
        n->data = v;
        n->next = head;
        head =n;
    }
    return head;

}
struct node * insertatend(int v,struct node *head){
    struct node *n = malloc(sizeof(struct node));
    if(!n){
        return head;
    }
    else{
        n->data = v;
        n->next = NULL;
        if(head==NULL){
            head =n;
        }
        else{
            struct node *p = head;
            while(p->next!=NULL){
                p=p->next;
            }
            p->next=n;
        }
    }
    return head;
}
void traversal(struct node *head){
    struct node *p=head;
    while(p!=NULL){
        printf("%d ",p->data);
        p=p->next;
    }
}
struct node * insertatanyposition(int v,int pos, struct node *head){
    if(pos ==0){
        return insertatbeginning(v,head);
    }
    struct node *n = malloc(sizeof(struct node));
    if(!n){
        return head;
    }
    else{
        n->data = v;
        struct node *p = head;
        for(int i =0;i<pos-1;i++){
            p=p->next;
        }
        n->next =p->next;
        p->next=n;

    }
    return head;
}
struct node * deletionfrombeginning(struct node*head){
    struct node *p=head;
    head =head->next;
    free(p);
    return head;
}
struct node * deletionfromend(struct node*head){
    struct node *p=head;
    while(p->next->next!=NULL){
        p=p->next;
    }
    p->next=NULL;
    return head;
}
struct node * deletionatanypos(struct node*head,int pos){
    if(pos==0){
        return deletionfrombeginning(head);
    }
    struct node *p=head;
    for(int i=0;i<pos-1;i++){
        p=p->next;
    }
    p->next=p->next->next;
    return head;
   

}


int main(){
    struct node *head =NULL;
    head = insertatbeginning(20,head);
    head =  insertatbeginning(10,head);
    head = insertatanyposition(15,1,head);
    traversal(head);
    head = deletionfrombeginning(head);
    printf("\n");
    traversal(head);
    head = deletionfromend(head);
    printf("\n");
    traversal(head);
    printf("\n");
     head = insertatbeginning(50,head);
    head =  insertatbeginning(60,head);
    head = insertatanyposition(70,1,head);
    traversal(head);
    head = deletionatanypos(head,1);
    printf("\n");
    traversal(head);
  return 0;
}