#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;

};

int iSEmpty(struct node * top){
    if(top==NULL){
        return 1;
    }
    else{
        return 0;
    }

}
struct node *push(struct node *top, int value)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if(n==NULL){
        printf("no memory allocated");
    }
    else{

    n->data = value;
    n->next = top;
    top = n;

    return top;}
}
int  pop(struct node *top){
    if(iSEmpty(top)){
        printf("no element");
    }
    else{
        struct node *p=top;
        int val=top->data;
        top=top->next;
        free(p);
        return val;

    }
} 
void peek(struct node * top){
    if(iSEmpty(top)){
        printf("stack is empty");
    }
    else{
        printf("%d",top->data);
    }
}   
    

int main(){
struct node * top =NULL;
top =push(top,10);
///int element=pop(top);
///printf("Element popped is %d",element);
top=push(top,20);
peek(top);

return 0;
}
