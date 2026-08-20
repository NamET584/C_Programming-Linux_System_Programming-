#include <stdio.h>
#include <stdlib.h>
typedef struct Node 
{
    int data;
    struct Node *next;
} Node;

Node* create_node(int x) {
    Node *new_node = malloc(sizeof(Node));

    new_node->data = x;
    new_node->next = NULL;

    return new_node;
}
Node* insert_front(Node **head, int value) {
    Node* new_node = malloc(sizeof(Node));

    new_node->data = value;
    new_node->next = *head;

    *head = new_node;
}
void print_list(Node *head) {
    Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data); 
        temp = temp->next;           
    }
    printf("NULL\n");
}
Node* insert_back(Node **tail, int value) {
    Node* new_node = create_node(value);

    Node* temp = *tail;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = new_node;
    return new_node;
}
Node* reverse(Node **head) {
    Node* curr = *head, *prev = NULL, *next;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        // move pointer one positions head
        prev = curr;
        curr = next;
    }
    return prev;
}
Node* delete_by_value(Node **head, int value) {
    Node* temp = *head;
    Node* prev = NULL;
    while (temp->data != value) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = temp->next;
    free(temp);
}
Node* search(Node **head, int value) {
    Node* temp = *head;
    while (temp != NULL) {
        if (temp->data == value) {
            return temp;
        }
        temp = temp->next; 
    }
    return NULL;
}
int main() {
    Node *head = NULL;
    head = create_node(30);
    head->next =  create_node(50);
    printf("Danh sach lien ket: ");
    print_list(head);

    insert_front(&head, 10);
    print_list(head);

    insert_back(&head, 70);
    print_list(head);

    Node* ketqua = search(&head, 30);
    if (ketqua != NULL) {
        printf("Find the node with value is %d\n", ketqua->data);
    }
    else { printf("Can't find node "); }
    
    head = reverse(&head);
    printf("After reverse: ");
    print_list(head);

    delete_by_value(&head, 50);
    print_list(head);

    free(head->next);
    free(head);
}