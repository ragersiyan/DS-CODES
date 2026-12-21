#include<stdio.h>
#include<stdlib.h>
struct stack {
    int size;
    int top;
    int * arr;
};
int isEmpty(struct stack * ptr){
    if(ptr->top==-1){
        return 1;
    }
    return 0;
}
int isFull(struct stack *ptr){
    if(ptr->top==ptr->size-1){
        return 1;
    }
    return 0;
}
void push(struct stack * s,int val){
    if(isFull(s)){
        printf("Stack overflow");
    }
    else{
        s->top++;
        s->arr[s->top]=val;
    }
}

    int pop(struct stack *s){
        int val;
        if(isEmpty(s)){
            printf("Stack underflow");
            return -1;
        }
        else{
            val=s->arr[s->top];
            s->top--;
            return val;
        }
        
    }



int main(){
    struct stack *s=(struct stack *) malloc(sizeof(struct stack));
    s->size=8;
    s->top=-1;
    s->arr=(int*) malloc(s->size*sizeof(int));
    push(s,10);
    push(s,20);
    push(s,30);
    int as=pop(s);
    printf("%d",as);
    return 0;
}