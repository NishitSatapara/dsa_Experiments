/*Write a program to implement Queue that 
performs INSERT, DELETE and DISPLAY 
operations.  */
#include<stdio.h>
#define max 100
int queue[max],front=-1,rear=-1;
void insert(int val){
    if(rear==max-1){
        printf("queue is overflow");
        return;
    }
    if (front==-1){
        front=0;
        queue[++rear]=val;
        printf("%d inserted into the queue.\n", val);
    }
}
void delete(){
     if(front==-1 || front>rear){
        printf("queue overflow");
        return;
     }
     printf("%d deleted from the queue.\n", queue[front]);
     front++;}

  void display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements are:\n");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}  


int main() {
    int choice, value;

    while (1) {
        printf("\n----- Queue Operations -----\n");
        printf("1. INSERT\n");
        printf("2. DELETE\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the value to insert: ");
                scanf("%d", &value);
                insert(value);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
