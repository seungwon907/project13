#ifndef LINKEDLIST_H
#define LINKEDLIST_H

typedef struct pointType {
    int x;
    int y;
    struct pointType* next;
} PointType;

typedef struct linkedList {
    struct pointType* head;
    int size;
} LinkedList;

extern LinkedList* createLinkedList();
extern int destroyLinkedList(LinkedList* li);
extern int isEmptyLinkedList(LinkedList* li);
extern int sizeLinkedList(LinkedList* li);
extern LinkedList* insertFirstLinkedList(LinkedList* li, PointType item);
extern LinkedList* insertLastLinkedList(LinkedList* li, PointType item);
extern LinkedList* insertAtLinkedList(LinkedList* li, int at, PointType item);
extern LinkedList* deleteAtLinkedList(LinkedList* li, int at);
extern PointType getItemLinkedList(LinkedList* li, int pos);
extern void printLinkedList(LinkedList* li);

#endif
