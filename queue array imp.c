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
int isFull(struct queue *q){
    if(q->b==q->size-1){
        return 1;
    }
    else{
        return 0;
    }

}
void enqueue(struct queue * q,int value){
    if(isFull(q)){
        printf("queue overflow");
    }
    else{
        q->b=q->b+1;
        q->arr[q->b]=value;
    }

}
int dequeue(struct queue *q){
    if(isEmpty(q)){
        return -1;
    }
    else{
        int val;
        q->f=q->f+1;
       val=q->arr[q->f];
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
    enqueue(q,10);
    enqueue(q,20);
   int s= dequeue(q);
   printf("%d",s);

}