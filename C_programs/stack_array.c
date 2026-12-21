#include <stdio.h>
#include <stdlib.h>

#define MAX 5  // Maximum capacity of the stack

int stack[MAX];
int top = -1;  // Initialized to -1 means the stack is empty

// Function declarations
void push(int value);
void pop();
int peek();
void display();

int main() {
    int choice, peek_val,value;

    while (1) {
        printf("\n*** STACK MENU ***\n");
        printf("1. Push (Insert)\n");
        printf("2. Pop (Delete)\n");
        printf("3. Peek (Top Element)\n");
        printf("4. Display Stack\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        fflush(stdin);  // Clear the input buffer
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
               peek_val= peek();
               printf("Top element is: %d\n", peek_val);
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

// Add an element to the top of the stack
void push(int value) {
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push %d.\n", value);
    } else {
        top++;
        stack[top] = value;
        printf("%d successfully pushed onto the stack.\n", value);
    }
}

// Remove and return the top element of the stack
void pop() {
    if (top == -1) {
        printf("Stack Underflow! The stack is empty.\n");
        return; 
    } else {
        int deletedValue = stack[top];
        top--;
        printf("%d successfully popped from the stack.\n", deletedValue);
    }
}

// Return the top element without removing it
int peek() {
    if (top == -1) {
        printf("Stack is empty.\n");
        return -1;  // Return -1 to indicate that the stack is empty    
    } else {
        return stack[top];
    }
}

// Print all elements in the stack
void display() {
    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    } else {
        printf("Stack elements (from top to bottom):\n");
        for (int i = top; i >= 0; i--) {
            printf("\t%d", stack[i]);
        }
        printf("\n");
        return;
    
    }
}
