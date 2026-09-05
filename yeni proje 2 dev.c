#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_TASKS 100
#define TASK_LEN 100

typedef struct {
    char description[TASK_LEN];
    int completed;
} Task;

Task tasks[MAX_TASKS];
int task_count = 0;

void load_tasks() {
    FILE *file = fopen("tasks.txt", "r");
    if (!file) return;
    
    while (fscanf(file, "%d %[^\n]", &tasks[task_count].completed, tasks[task_count].description) != EOF) {
        task_count++;
    }
    fclose(file);
}

void save_tasks() {
    FILE *file = fopen("tasks.txt", "w");
    if (!file) return;

    int i; // Degiskeni disarida tanimlayin
    for (i = 0; i < task_count; i++) {
        fprintf(file, "%d %s\n", tasks[i].completed, tasks[i].description);
    }
    fclose(file);
}

void add_task() {
    if (task_count >= MAX_TASKS) {
        printf("Liste dolu!\n");
        return;
    }
    printf("Gorev tanimi: ");
    getchar(); // Enter karakterini temizle
    fgets(tasks[task_count].description, TASK_LEN, stdin);
    tasks[task_count].description[strcspn(tasks[task_count].description, "\n")] = 0;
    tasks[task_count].completed = 0;
    task_count++;
    save_tasks();
    printf("Gorev eklendi.\n");
}

void list_tasks() {
    if (task_count == 0) {
        printf("Hic gorev yok.\n");
        return;
    }
    printf("\n--- GOREV LISTESI ---\n");
    
    int i; // int tanimini disari aldik
    for (i = 0; i < task_count; i++) { // Döngü içinde sadece i = 0 kaldi
        printf("%d. [%s] %s\n", i + 1, tasks[i].completed ? "X" : " ", tasks[i].description);
    }
}

int main() {
    int choice;
    load_tasks();
    
    while (1) {
        printf("\n1. Gorev Ekle\n2. Gorevleri Listele\n3. Cikis\nSeciminiz: ");
        if (scanf("%d", &choice) != 1) break;
        
        if (choice == 1) add_task();
        else if (choice == 2) list_tasks();
        else if (choice == 3) break;
        else printf("Gecersiz secim!\n");
    }
    return 0;
}


