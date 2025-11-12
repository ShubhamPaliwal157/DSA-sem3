#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *head = NULL;

void insert(int value){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode -> data = value;
    newNode -> next = head;
    head = newNode;
    printf("Inserted %d\n", value);
}
void deleteNode(int value){
    struct Node *temp = head, *prev = NULL;
    while (temp!=NULL && temp->data != value){
        prev = temp;
        temp = temp->next;
    }
    if(temp==NULL){
        printf("Element not found!\n");
        return;
    }
    if(prev==NULL)  head = temp->next;
    else prev->next = temp->next;
    printf("Deleted %d\n", value);
    free(temp);
}
void search(int value){
    struct Node* temp = head;
    int pos=1;
    while(temp!=NULL){
        if(temp->data == value){
            printf("Element found at position: %d\n", pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("Element not found!\n");
}
int main(){
    insert(13);
	insert(43);
	insert(76);
    insert(32);
    insert(7);
    search(32);
    deleteNode(32);
    search(32);
    return 0;
}
