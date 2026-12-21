#include<stdio.h>
#include<stdlib.h>
struct queue{
    int size;
    int f;
    int b;
    int * arr;
};
int isEmpty(struct queue * q){
    if(q->f==q->b){
        return 1;
    }
    else{
        return 0;
    }

}
int isFull(struct node *q){
    if(q->b=size-1){
        return 1;
    }
    else{
        return 0;
    }

}
void enqueue(struct node * q,int value){
    if(isFull(q)){
        printf("Stack overflow");
    }
    else{
        q->b=q->b+1;
        q->arr[q->b]=value;
    }

}
int dequeue(struct node*q){
    if(isEmpty(q)){
        return -1
    }
    else{
        int val;
        q->f=q->f+1;
        q->arr[q->f]=val;
        return val;

    }
}
int main(){
    struct queue *q;
    q=(struct queue*)malloc(sizeof(struct queue));
    q->size=10;
    q->f=-1;
    q->b=-1;
    q->arr=(int *)malloc(q->size*sizeof(int));
    enqueue(p,10);
    enqueue(p,20);
   int s= dequeue(p);
   printf("%d",s);

}