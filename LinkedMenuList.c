#include <stdio.h>
#include <stdlib.h>
#include "LinkedMenuList.h"

LinkedList* createLinkedList() {
    LinkedList* r = (LinkedList*)malloc(sizeof(LinkedList));
    r->head = NULL;
    r->size = 0;
    return r;
}

int destroyLinkedList(LinkedList* li) {
    PointType* current = li->head;
    while (current != NULL) {
        PointType* next = current->next;
        free(current);
        current = next;
    }
    free(li);
    return 1;
}

int isEmptyLinkedList(LinkedList* li) {
    return li->size == 0;
}

int sizeLinkedList(LinkedList* li) {
    return li->size;
}

LinkedList* insertFirstLinkedList(LinkedList* li, PointType item) {
    PointType* newNode = (PointType*)malloc(sizeof(PointType));
    *newNode = item;
    newNode->next = li->head;
    li->head = newNode;
    li->size++;
    return li;
}

LinkedList* insertLastLinkedList(LinkedList* li, PointType item) {
    PointType* newNode = (PointType*)malloc(sizeof(PointType));
    *newNode = item;
    newNode->next = NULL;

    if (li->head == NULL) {
        li->head = newNode;
    }
    else {
        PointType* current = li->head;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = newNode;
    }
    li->size++;
    return li;
}

LinkedList* insertAtLinkedList(LinkedList* li, int at, PointType item) {
    if (at < 0 || at > li->size) return li;
    if (at == 0) return insertFirstLinkedList(li, item);

    PointType* newNode = (PointType*)malloc(sizeof(PointType));
    *newNode = item;

    PointType* current = li->head;
    for (int i = 0; i < at - 1; i++) {
        current = current->next;
    }
    newNode->next = current->next;
    current->next = newNode;
    li->size++;
    return li;
}

LinkedList* deleteAtLinkedList(LinkedList* li, int at) {
    if (at < 0 || at >= li->size) return li;

    PointType* current = li->head;
    if (at == 0) {
        li->head = current->next;
        free(current);
    }
    else {
        PointType* previous = NULL;
        for (int i = 0; i < at; i++) {
            previous = current;
            current = current->next;
        }
        previous->next = current->next;
        free(current);
    }
    li->size--;
    return li;
}

void printLinkedList(LinkedList* li) {
    PointType* current = li->head;
    printf("LinkedList (size: %d): ", li->size);
    while (current != NULL) {
        printf("[%d] -> ", current->x);
        current = current->next;
    }
    printf("데이터 없음\n");
}
