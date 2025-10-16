# include <stdio.h>
# include <stdlib.h>

int main(){
  
    struct Node{
        int data;
        struct Node* next;
    };

    struct Node *head = (struct Node*) malloc(sizeof(struct Node));

    void push(struct Node *top, int data){
       struct Node *newNode = (struct Node*) malloc(sizeof(struct Node));
        if(top == NULL){
            printf("Stack Overflow");
        }else{
            newNode->data = data;
            newNode->next = top;
            top = newNode;
        }
        printf("Top element is %d\n", top->data);
    }
    push(head, 10);
    push(head, 15);
    push(head, 20);
    return 0;

}
