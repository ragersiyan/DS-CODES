#include<stdio.h>
#include<stdlib.h>
struct stack {
    int size;
    int top;
    int * arr;
};
int isEmpty(struct stack *s){
    if(s->top<0){
        return 1;}
        else{
            return 0;
        }
}
int isFull(struct stack * s){
    if(s->top==s->size-1){
        return 1;
    }
    return 0;
}
void push(struct stack * s,int val){
    if(isFull(s)){
        printf("Stack Overflow");
    }
    else{
        s->top++;
        s->arr[s->top]=val;
    }
}
int pop(struct stack *s){
    if(isEmpty(s)){
        return -1;
    }
    else{
        int val;
        val=s->arr[s->top];
    
    return val;}
}
void peek(struct stack * s){
    if(isEmpty(s)){
        printf("Stack underflow");
    }
    else{
        printf("%d",s->arr[s->top]);
    }
}
int main(){
    struct stack *s=malloc(sizeof(struct stack));
    s->size=7;
    s->top=-1;
    s->arr=(int *)malloc(s->size *sizeof(int));
    push(s,10);
    push(s,20);
    peek(s);
}
