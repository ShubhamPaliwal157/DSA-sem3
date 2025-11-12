#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;              
    struct Node *prev;     
    struct Node *next;     
};
struct Node *head = NULL; 
void insert(int value) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;
    if (head == NULL) {
        head = newNode;
        printf("Inserted %d\n",value); 
        return; }
    struct Node *temp = head;
    while (temp->next != NULL)  temp = temp->next;
    temp->next = newNode;  
    newNode->prev = temp;
    printf("Inserted %d\n",value);
}
void deleteNode(int value) {
    struct Node *temp = head;
    while (temp != NULL && temp->data != value) temp = temp->next;
    if (temp == NULL) {
        printf("Value %d not found!\n", value);
        return; }
    if (temp == head)   head = temp->next;
    if (temp->next != NULL) temp->next->prev = temp->prev;
    if (temp->prev != NULL) temp->prev->next = temp->next;
    free(temp);
    printf("Deleted %d\n", value);
}
void display() {
    struct Node *temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return; }
    printf("Doubly Linked List: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;  }
    printf("\n");
}
int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    display();
    deleteNode(20);
    display();
    deleteNode(10);
    display();
    deleteNode(50);
    return 0;
}