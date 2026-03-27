#include <stdio.h>
#include <stdlib.h>

struct NODE {
    int info;
    struct NODE *next;
};
typedef struct NODE NODE;

NODE* insert_first(NODE* head, int info) {
    NODE* temp = (NODE*)malloc(sizeof(NODE));
    temp->info = info;

    if (head == NULL) {
        temp->next = temp;
        return temp;
    }

    NODE* last = head;
    while (last->next != head) {
        last = last->next;
    }
    temp->next = head;
    last->next = temp;
    return temp;
}

int display(NODE* head){
    NODE* temp = head;
    if (temp == NULL){
        printf("NOOO\n");
        return 1;
    }

    printf("%d -> ", temp->info);
    temp = temp->next;

    while (temp != head){
        printf("%d -> ", temp->info);
        temp = temp->next;
    }
    printf(" HEAD\n");
    return 0;
}

NODE* remove_last(NODE* head, int *k) {
    if (head == NULL) return NULL;

    if (head->next == head) {
        *k = head->info;
        free(head);
        return NULL;
    }

    NODE *curr = head, *prev = NULL;
    while (curr->next != head) {
        prev = curr;
        curr = curr->next;
    }

    *k = curr->info;
    prev->next = head;
    free(curr);
    return head;
}

int main() {
    NODE* head = NULL;
    int choice, k;

    while (1) {
        printf("\n1. Insert First \n2. Remove Last \n3. Display \n4. Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input, please enter a number.\n");
            while(getchar() != '\n');
            continue;
        }

        switch(choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &k);
                head = insert_first(head, k);
                break;
            case 2:
                if (head != NULL) {
                    head = remove_last(head, &k);
                    printf("Removed: %d\n", k);
                } else {
                    printf("Empty list\n");
                }
                break;
            case 3:
                display(head);
                break;
            case 4:
                while (head != NULL) {
                    head = remove_last(head, &k);
                }
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}

