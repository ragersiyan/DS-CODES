#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
struct node * insertatbeginning(struct node *head,int v){
    struct node *n = malloc(sizeof(struct node));
    if(!n){
        return head;
    }
    n->data =v;
    n->prev=NULL;
    n->next = head;
    if(head){
        struct node *p=head;
        p->prev =n;
    }
    head =n;
    return head;
    

}
struct node *insertatend(struct node*head,int v){
    struct node *n = malloc(sizeof(struct node));
    if(!n){
        return head;
    }
    if(head==NULL){
    n->data=v;
    n->next=NULL;
    n->prev =NULL;}
    else{
        struct node *p=head;
        n->prev=p;
        p->next=n;
    }
    return head;


}
struct node *insertatanypos(struct node *head,int v,int pos){
    if(pos==0){
        return insertatbeginning(head,v);
    }
    struct node *n = malloc(sizeof(struct node));
    if(!n){
        return head;
    }
    else{
        struct node *p=head;
        n->data=v;
        for(int i=0;i<pos-1;i++){
            p=p->next;
        }
        n->next=p->next;
        n->prev=p;
        if(p->next!=NULL){
            p->next->prev=n;
        }
        p->next=n;


    }
    return head;
}
void insertaftergivennode(struct node *p,int v){
    struct node *n = malloc(sizeof(struct node));
    if(!n){
        return;
    }
    else{
    n->data =v;
    n->next=p->next;
    n->prev=p;
    if(p->next!=NULL){
        p->next->prev=n;
    }
    p->next=n;
}
}
struct node * deletionofagivennode(struct node *d,struct node *head){
    if(d->prev!=NULL){
        d->prev->next=d->next;
    }
    else{
        head = d->next;}
    if(d->next!=NULL){
        d->next->prev=d->prev;
    }
    
    
    free(d);
    return head;}
    void traversal(struct node *head){
        struct node*p = head;
        while(p!=NULL){
            printf("%d ",p->data);
            p=p->next;
        }
    }
    int main(){
        struct node *head=NULL;
        head = insertatbeginning(head,10);
        head = insertatbeginning(head,20);
        printf("\n");
        traversal(head);
         head = insertatbeginning(head,40);
        head = insertatbeginning(head,30);
          struct node *p = head;
        p=p->next;
        head = deletionofagivennode(p,head);
         printf("\n");
        traversal(head);

        return 0;

    }