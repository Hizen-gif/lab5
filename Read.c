#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "Scooter.h"

char* read2(FILE* f, char* a) {
    char* b;
    b = (char*)malloc(sizeof(char) * strlen(a) + 1);
    strcpy(b, a);
    return b;
}

scooter* read() {
    FILE* f;
    char* k;
    char a[50];
    scooter* head = NULL;
    f = fopen("Laba.txt", "r");
    if (f == NULL) return head;
    while (1) {
        scooter* tmp;
        k = fgets(a, 50, f);
        if (k == 0) break;
        tmp = (scooter*)malloc(sizeof(scooter));
        tmp->name = read2(f, a);
        fgets(a, 50, f);
        tmp->type = read2(f, a);
        fgets(a, 50, f);
        tmp->brand = read2(f, a);
        fscanf(f, "%f", &tmp->price);
        fgets(a, 50, f);
        tmp->wheel_size = read2(f, a);
        fscanf(f, "%d", &tmp->store);
        tmp->next = head;
        head = tmp;
    }
    fclose(f);
    return head;
}