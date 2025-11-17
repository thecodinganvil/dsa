#include <stdio.h>
#define size 5

void AddQ(int );
void DelQ();
void display();
int queue[size];
int front=-1,rear=-1;

int main()
{
AddQ(1);
AddQ(2);
AddQ(3);
AddQ(4);
AddQ(5);
printf("\n\n Queue elements are:\n");
display();
DelQ();
DelQ();
printf("\n\n Queue after elements deleted:\n");
display();
return 0;
}

void AddQ(int value){
    if(rear=size-1)
{
    printf("Queue is full");
}
else{
    if (front=-1)
    {
        front=0;
    }
    rear++;
    queue[rear]=value;
    printf("\n Element inserted %d",value);    
}

}
void DelQ()
{
if (front == -1)
printf("\nQueue is Empty!!\n");
else
{printf("\nElement Deleted : %d\n", queue[front]);
front++;
if (front > rear)
front = rear = -1;
}
}
void display()
{
int i;
for (i = front; i <= rear; i++)
printf("%d ", queue[i]);
}