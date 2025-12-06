#include <stdio.h>
#include <stdlib.h>

struct Profile {
    char name[50];
    char profession[50];
    char skills[100];
};

int main() {
    struct Profile p;
    int choice;
    FILE *fp;

    do {
        printf("\n--- LINKEDIN PROFILE MANAGER ---\n");
        printf("1. Add Profile\n2. Display All Profiles\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            fp = fopen("profiles.txt", "a");
            printf("Enter Name: ");
            fgets(p.name, 50, stdin);
            printf("Enter Profession: ");
            fgets(p.profession, 50, stdin);
            printf("Enter Skills: ");
            fgets(p.skills, 100, stdin);

            fprintf(fp, "%s%s%s\n", p.name, p.profession, p.skills);
            fclose(fp);
            printf("Profile Added Successfully!\n");
        }

        else if (choice == 2) {
            fp = fopen("profiles.txt", "r");
            if (fp == NULL) {
                printf("No profiles found!\n");
            } else {
                printf("\n--- STORED LINKEDIN PROFILES ---\n");
                char ch;
                while ((ch = fgetc(fp)) != EOF)
                    putchar(ch);
                fclose(fp);
            }
        }

    } while (choice != 3);

    return 0;
}