#include <stdio.h>
#include <string.h>
#include "Scooter.h"

scooter* poisk(char* str, scooter* head) {
    while (head != NULL) {
        if (!strcmp(head->name, str))
            break;
        else
            head = head->next;
    }
    return head;
}