#include <stdio.h>
#include "Scooter.h"

void menu() {
    scooter* head = NULL;
    scooter* help;
    scooter* help2;
    int v;
    head = read();
    do {
        printf("Вас приветствует программа управления базой данных о самокатах в магазине.\n"
               "Пожалуйста, выберите действие:\n"
               "Добавить самокат.[1]\nУдалить самокат.[2]\nВывести информацию о всех самокатах.[3]\n"
               "Вывести информацию по определенному самокату.[4]\n"
               "Редактировать самокаты.[5]\nВыход.[0]\n");
        scanf("%d", &v);
        getchar();
        switch (v) {
        case 1:
            head = newscooter(head);
            break;
        case 2:
            help = head;
            help2 = head;
            if (help == NULL) {
                printf("Еще нет ни одного самоката.\n");
                break;
            }
            printf("Введите модель самоката: ");
            help = poisk(filevvod(), help);
            if (help == NULL) {
                printf("Самокат с данным названием не заведен.\n");
                break;
            }
            if (help == head)
                head = deletescooter(help);
            else {
                while (1) {
                    if (help2->next == help)
                        break;
                    else
                        help2 = help2->next;
                }
                help2->next = deletescooter(help);
            }
            break;
        case 3:
            help = head;
            if (help == NULL) {
                printf("Еще нет ни одного самоката.\n");
                break;
            }
            while (help != NULL) {
                printf("Модель: %sТип: %sБренд: %s"
                       "Цена: %.2f\nДиаметр колес: %sКоличество на складе: %d\n\n",
                       help->name, help->type, help->brand, help->price, help->wheel_size, help->store);
                help = help->next;
            }
            break;
        case 4:
            help = head;
            if (help == NULL) {
                printf("Еще нет ни одного самоката.\n");
                break;
            }
            printf("Введите модель самоката: ");
            help = poisk(filevvod(), help);
            if (help == NULL) {
                printf("Самокат с данным названием не заведен.\n");
                break;
            }
            printf("Модель: %sТип: %sБренд: %s"
                   "Цена: %.2f\nДиаметр колес: %sКоличество на складе: %d\n\n",
                   help->name, help->type, help->brand, help->price, help->wheel_size, help->store);
            break;
        case 5:
            help = head;
            if (help == NULL) {
                printf("Еще нет ни одного самоката.\n");
                break;
            }
            printf("Введите модель самоката: ");
            help = poisk(filevvod(), help);
            if (help == NULL) {
                printf("Самокат с данным названием не заведен.\n");
                break;
            }
            redakt(help);
            break;
        case 0:
            zapis(head);
            printf("\nДо свидания.\n");
            break;
        default:
            printf("Команды под данным номером не существует.\n");
            break;
        }
    } while (v != 0);
}