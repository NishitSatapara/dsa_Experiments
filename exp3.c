/*
Implement a program for stack that performs 
stack operations such as   PUSH, POP and 
Display using array. */
#include<stdio.h>
#define max 100

int stack[max],top=-1;

void push(int val){
    if(top>=max-1){
        printf("stack ovrflow!");
        return;
        }
    top++;
    stack[top]=val;  
    printf("%d pushed into the stack.\n",val);
      }
int pop(){
    if(top<0){
        printf("the stack underflow");
        return -1;
       }
     
     int val=stack[top];
     top--;
         printf("%d popped from the stack.\n", val);
     return val;  
}

void display()
{
    if(top<0){
        printf("the stack is empty");
        return;
    }
    for(int i=top;i>=0;i--){
        printf("%d\n",stack[i]);
    }
}

int main(){
    int value,choice;
    while (1)
    { printf("enter choice :\n1. PUSH\n2. POP\n3. DISPLAY\n4. EXIT\n");
      scanf("%d",&choice);
      
        switch (choice) {
            case 1:
                printf("Enter the value to push: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

  
    }
