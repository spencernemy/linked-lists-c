#include "linked_lists.h"

// Works even if list passed in is NULL
LinkedList * insertAtHead(int object, LinkedList * list, int * success) {
    if (!success) return list; // Return list how it already was (even if NULL)

    LinkedList * newNode;
    if (!(newNode = malloc(sizeof(LinkedList)))) {
        *success = 1;
        return list;
    }

    newNode->object = object;
    newNode->next = list;

    *success = 0;
    return newNode;
}

int getLinkedListLength(LinkedList * list) {
    if (!list) return 0;
    int count = 0;
    while (list != NULL) {
        count++;
        list = list->next;
    }
    return count;
}

int getAtIndex(int index, LinkedList * list) {
    if (index < 0 || index >= getLinkedListLength(list) || !list) return -1;
    int count = 0;
    while (count != index) {
        list = list->next;
        count++;
    }
    return list->object;
}

LinkedList * freeLinkedList(LinkedList * list) {
    if (!list) return NULL;
    while (list->next != NULL) {
        LinkedList * nextNode = list->next;
        free(list);
        list = nextNode;
    }
    free(list); // Frees last node
    return NULL;
}

LinkedList * insertAtTail(int object, LinkedList * list, int * success) {
    if (!success) return list; // if list == NULL, returns NULL. If only success == NULL, returns the list how it was.

    LinkedList * newNode;
    if (!list) {
        return insertAtHead(object, list, success); // Returns insertAtHead which already has logic for NULL LinkedList.
    }

    if (!(newNode = malloc(sizeof(LinkedList)))) {
        *success = 1;
        return list;
    }

    newNode->object = object;
    newNode->next = NULL;

    LinkedList * current = list;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;

    *success = 0;
    return list;
}

LinkedList * insertAtIndex(int index, int object, LinkedList * list, int * success) {
    if (!success || index < 0) return list;

    if (index == 0) return insertAtHead(object, list, success);

    int length = getLinkedListLength(list);
    if (index > length) { // > not >= because allows appending new node to the end of the list
        *success = 1;
        return list;
    }

    LinkedList * newNode;
    if (!(newNode = malloc(sizeof(LinkedList)))) {
        *success = 1;
        return list;
    }

    newNode->object = object;
    newNode->next = NULL;

    LinkedList * current = list;
    for (int i = 0; i < index-1; i++) { // Traverse to index before new node
        current = current->next;
    }

    newNode->next = current->next;
    current->next = newNode;

    *success = 0;
    return list;
}

LinkedList * removeAtHead(LinkedList * list) {
    if (!list) return NULL;

    LinkedList * newHead = list->next;
    free(list);
    return newHead;
}

LinkedList * removeAtTail(LinkedList * list) {
    if (!list) return NULL;

    // If 1-node list
    if (list->next == NULL) {
        return removeAtHead(list);
    }

    LinkedList * previous = NULL;
    LinkedList * current = list;
    while (current->next != NULL) {
        previous = current;
        current = current->next;
    }
    previous->next = NULL;
    free(current);

    return list;
}

LinkedList * removeAtIndex(int index, LinkedList * list) {
    if (!list || index < 0 || index >= getLinkedListLength(list)) return list;

    if (index == 0) {
        return removeAtHead(list);
    }

    LinkedList * previous = NULL;
    LinkedList * current = list;
    for (int i = 0; i < index; i++) {
        previous = current;
        current = current->next;
    }

    previous->next = current->next;
    free(current);

    return list;
}

void printLinkedList(LinkedList * list) {
    if (!list) return;
    int length = getLinkedListLength(list);
    for (int i = 0; i < length; i++) {
        if (i != 0) printf("->");
        printf("%d", list->object);
        list = list->next;
    }
    printf("\n");
}
