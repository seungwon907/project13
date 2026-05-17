#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "LinkedMenuList.h"

int main() {
    LinkedList* myList = createLinkedList();
    int choice, pos, data;

    while (1) {
        printf("\n--- 연결 리스트 메뉴-----\n");
        printf("1. 맨 앞에 추가\n");
        printf("2. 맨 뒤에 추가\n");
        printf("3. 특정 위치에 추가\n");
        printf("4. 특정 위치 삭제\n");
        printf("5. 전체 목록 출력\n");
        printf("6. 리스트 크기 확인\n");
        printf("0. 종료\n");
        printf("선택: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("추가할 정수 입력: ");
            scanf("%d", &data);
            insertFirstLinkedList(myList, (PointType) { data, 0, NULL });
            break;
        case 2:
            printf("추가할 정수 입력: ");
            scanf("%d", &data);
            insertLastLinkedList(myList, (PointType) { data, 0, NULL });
            break;
        case 3:
            printf("추가할 위치 입력: ");
            scanf("%d", &pos);
            printf("추가할 정수 입력: ");
            scanf("%d", &data);
            insertAtLinkedList(myList, pos, (PointType) { data, 0, NULL });
            break;
        case 4:
            printf("삭제할 위치 입력: ");
            scanf("%d", &pos);
            deleteAtLinkedList(myList, pos);
            break;
        case 5:
            printLinkedList(myList);
            break;
        case 6:
            printf("리스트 크기: %d\n", sizeLinkedList(myList));
            break;
        case 0:
            destroyLinkedList(myList);
            printf("프로그램 종료\n");
            return 0;
        default:
            printf("잘못된 선택입니다.\n");
            break;
        }
    }
}
