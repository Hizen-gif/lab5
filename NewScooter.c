#include <stdio.h>
#include <stdlib.h>
#include "Scooter.h"

scooter* newscooter(scooter* head) {
    scooter* samokat = (scooter*)malloc(sizeof(scooter));
    printf("Введите модель самоката:\n");
    samokat->name = filevvod();
    printf("Введите тип (городской, трюковой, электро):\n");
    samokat->type = filevvod();
    printf("Введите бренд:\n");
    samokat->brand = filevvod();
    printf("Введите цену:\n");
    scanf("%f", &samokat->price);
    getchar();
    printf("Введите диаметр колес (например, 110 мм):\n");
    samokat->wheel_size = filevvod();
    printf("Введите количество товара на складе:\n");
    scanf("%d", &samokat->store);
    getchar();
    samokat->next = head;
    return samokat;
}