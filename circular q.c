#include<stdio.h>
#include<stdlib.h>
struct queue{
    int f;
    int r;
    int size;
    int *arr;};

void enqueue(struct queue *q, int value) {
    if ((q->r + 1) % q->size == q->f) {
        printf("queue is full\n");
    } else {
        q->r = (q->r + 1) % q->size;
        q->arr[q->r] = value;
    }
}
int dequeue(struct queue *q){
    if(q->r==q->f){
        return -1;
    }
    else{
        q->f=(q->f+1)%q->size;
        int val=q->arr[q->f];
        return val;
    }
}
int main(){
    struct queue *q;
    q=(struct queue *)malloc(sizeof(struct queue));
    q->f=0;
    q->r=0;

    q->size=10;
    q->arr=(int *) malloc(q->size*sizeof(int));
    enqueue(q,19);
    enqueue(q,20);
    int s=dequeue(q);
    printf("%d",s);
    return 0;
}