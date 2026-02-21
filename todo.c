#include <stdio.h>
#include <string.h>

#define MAX_TASKS 100
#define MAX_LEN 100

char tasks[MAX_TASKS][MAX_LEN];
int task_count = 0;

void show_tasks() {
    printf("\nYour Tasks:\n");
    if (task_count == 0) {
        printf("No tasks yet!\n");
    }
    for (int i = 0; i < task_count; i++) {
        printf("%d. %s\n", i + 1, tasks[i]);
    }
}

void add_task(char task[]) {
    if (task_count < MAX_TASKS) {
        strcpy(tasks[task_count], task);
        task_count++;
    } else {
        printf("Task list is full!\n");
    }
}

void delete_task(int index) {
    if (index >= 0 && index < task_count) {
        for (int i = index; i < task_count - 1; i++) {
            strcpy(tasks[i], tasks[i + 1]);
        }
        task_count--;
    } else {
        printf("Invalid task number!\n");
    }
}

int main() {
    int choice;
    char task[MAX_LEN];

    while (1) {
        printf("\nOptions: 1=Add, 2=Delete, 3=Show, 4=Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);
        getchar(); // consume newline

        if (choice == 1) {
            printf("Enter task: ");
            fgets(task, MAX_LEN, stdin);
            task[strcspn(task, "\n")] = 0; // remove newline
            add_task(task);
        } else if (choice == 2) {
            int num;
            printf("Enter task number: ");
            scanf("%d", &num);
            delete_task(num - 1);
        } else if (choice == 3) {
            show_tasks();
        } else if (choice == 4) {
            printf("Goodbye!\n");
            break;
        } else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
