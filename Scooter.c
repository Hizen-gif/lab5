#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

typedef struct scooter {
    char* name;       // Модель самоката
    char* type;       // Тип (городской, трюковой, электро)
    char* brand;      // Бренд
    float price;      // Цена
    char* wheel_size; // Диаметр колес
    int store;        // Количество на складе
    struct scooter* next;
} scooter;

scooter* deletescooter(scooter* head);
scooter* newscooter(scooter* head);
scooter* poisk(char* str, scooter* head);
char* read2(FILE* f, char* a);
scooter* read();
void redakt(scooter* head);
char* filevvod();
void zapis(scooter* head);
void menu();