#include <stdio.h>
#include <stdlib.h>
#include "Scooter.h"

void redakt(scooter* head) {
    int y;
    do {
        printf("Выберите, что нужно отредактировать:\n"
               "Редактировать модель.[1]\nРедактировать тип.[2]\nРедактировать бренд.[3]\n"
               "Редактировать цену.[4]\nРедактировать диаметр колес.[5]\nРедактировать количество на складе.[6]\n"
               "Выход из режима редактирования.[7]\n");
        scanf("%d", &y);
        getchar();
        switch (y) {
        case 1:
            free(head->name);
            printf("Введите новую модель: ");
            head->name = filevvod();
            break;
        case 2:
            free(head->type);
            printf("Введите новый тип: ");
            head->type = filevvod();
            break;
        case 3:
            free(head->brand);
            printf("Введите новый бренд: ");
            head->brand = filevvod();
            break;
        case 4:
            printf("Введите новую цену: ");
            scanf("%f", &head->price);
            break;
        case 5:
            free(head->wheel_size);
            printf("Введите новый диаметр колес: ");
            head->wheel_size = filevvod();
            break;
        case 6:
            printf("Введите новое количество на складе: ");
            scanf("%d", &head->store);
            break;
        case 7:
            break;
        default:
            printf("Команды под данным номером не существует.\n");
            break;
        }
    } while (y != 7);
}