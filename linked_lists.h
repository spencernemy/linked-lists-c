#ifndef LINKED_LISTS_H
#define LINKED_LISTS_H

#include <stdio.h>
#include <stdlib.h>

typedef struct linkedListStruct {
    int object;
    struct linkedListStruct * next;
} LinkedList;

LinkedList * insertAtHead(int object, LinkedList * list, int * success);
int getLinkedListLength(LinkedList * list);
int getAtIndex(int index, LinkedList * list);
LinkedList * freeLinkedList(LinkedList * list);
LinkedList * insertAtTail(int object, LinkedList * list, int * success);
LinkedList * insertAtIndex(int index, int object, LinkedList * list, int * success);
LinkedList * removeAtHead(LinkedList * list);
LinkedList * removeAtTail(LinkedList * list);
LinkedList * removeAtIndex(int index, LinkedList * list);
void printLinkedList(LinkedList * list);

#endif
