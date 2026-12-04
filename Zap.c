#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Scooter.h"

void zapis(scooter* head) {
    FILE* f;
    f = fopen("Laba.txt", "w");
    while (head != NULL) {
        fprintf(f, "%s%s%s%f %s%d ", head->name, head->type, head->brand, head->price, head->wheel_size, head->store);
        head = deletescooter(head);
    }
    fclose(f);
}