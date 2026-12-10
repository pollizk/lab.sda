
#include <stdio.h>

#define MAX_SIZE 100

typedef struct {
    int data[MAX_SIZE];
    int front;
    int rear;
    int count;
} Queue;

void init(Queue *q)
{
    q->front = 0;
    q->rear = 0;
    q->count = 0;
}

int is_empty(Queue *q)
{
    return q->count == 0;
}

int is_full(Queue *q)
{
    return q->count == MAX_SIZE;
}

int enqueue(Queue *q, int value)
{
    if (is_full(q)) {
        printf("Queue is full!\n");
        return 0;
    }

    q->data[q->rear] = value;
    q->rear = (q->rear + 1) % MAX_SIZE;
    q->count++;

    return 1;
}

int dequeue(Queue *q, int *value)
{
    if (is_empty(q)) {
        printf("Queue is empty!\n");
        return 0;
    }

    *value = q->data[q->front];
    q->front = (q->front + 1) % MAX_SIZE;
    q->count--;

    return 1;
}

int main(void)
{
    Queue q;
    init(&q);

    int n;
    int person;
    int eliminated = 0;
    int first_position = 0;

    printf("Enter number of people: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) {
        printf("Incorrect number of people!\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        enqueue(&q, i);
    }

    printf("\nElimination order: ");

    while (q.count > 1) {

        
        dequeue(&q, &person);
        enqueue(&q, person);

        
        dequeue(&q, &person);

        eliminated++;

        printf("%d ", person);

        if (person == 1) {
            first_position = eliminated;
        }
    }

    
    dequeue(&q, &person);

    printf("\n");

    if (first_position == 0) {
        printf("Person 1 was not eliminated.\n");
    } else {
        printf("Person 1 was eliminated at position: %d\n",
               first_position);
    }

    printf("Last remaining person: %d\n", person);

    return 0;
}
