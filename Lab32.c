
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

typedef struct {
    Node *front;
    Node *rear;
    int count;
} Queue;

void init(Queue *q)
{
    q->front = NULL;
    q->rear = NULL;
    q->count = 0;
}

int is_empty(Queue *q)
{
    return q->front == NULL;
}

int enqueue(Queue *q, int value)
{
    Node *new_node = malloc(sizeof(Node));

    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        return 0;
    }

    new_node->data = value;
    new_node->next = NULL;

    if (is_empty(q)) {
        q->front = new_node;
    } else {
        q->rear->next = new_node;
    }

    q->rear = new_node;
    q->count++;

    return 1;
}

int dequeue(Queue *q, int *value)
{
    if (is_empty(q)) {
        printf("Queue is empty!\n");
        return 0;
    }

    Node *temp = q->front;

    *value = temp->data;
    q->front = q->front->next;

    if (q->front == NULL) {
        q->rear = NULL;
    }

    free(temp);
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

    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Incorrect number of people!\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        if (!enqueue(&q, i)) {
            return 1;
        }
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

