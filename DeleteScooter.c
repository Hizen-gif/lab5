#include <stdio.h>
#include <stdlib.h>
#include "Scooter.h"

scooter* deletescooter(scooter* head) {
    scooter* dop;
    dop = head->next;
    free(head->name);
    free(head->type);
    free(head->brand);
    free(head->wheel_size);
    free(head);
    return dop;
}