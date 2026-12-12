#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

// Push operation
void push(int x)
{
    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
    }
    else
    {
        top++;
        stack[top] = x;
        printf("%d pushed into stack\n", x);
    }
}

// Pop operation
void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        printf("%d popped from stack\n", stack[top]);
        top--;
    }
}

// Display operation
void display()
{
    if (top == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Stack elements:\n");

        for (int i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

int main()
{
    push(10);
    push(20);
    push(30);

    display();

    pop();

    display();

    return 0;
}


/*--------------Stack using Struct---------------*/

#include <stdio.h>
#define MAX 5

struct Stack
{
    int arr[MAX];
    int top;
};

void push(struct Stack *s, int value)
{
    if (s->top == MAX - 1)
    {
        printf("Stack Overflow\n");
    }
    else
    {
        s->top++;
        s->arr[s->top] = value;
    }
}

void pop(struct Stack *s)
{
    if (s->top == -1)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        printf("Deleted: %d\n", s->arr[s->top]);
        s->top--;
    }
}

void display(struct Stack *s)
{
    if (s->top == -1)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        for (int i = s->top; i >= 0; i--)
        {
            printf("%d\n", s->arr[i]);
        }
    }
}

int main()
{
    struct Stack s;
    s.top = -1;

    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    display(&s);

    pop(&s);

    display(&s);

    return 0;
}


/*------------------Stack using */