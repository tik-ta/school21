#include <stdio.h>

int main() {
    int choice = 0;
    char ch, rec;
    FILE *fp;
    char filename[100] = {};
    char filestr[100] = {};
    char record[100] = {};
    printf("%c", filename[0]);
    if (scanf("%d%c", &choice, &ch) == 2 && (choice == 1 || choice == 2 || choice == -1) && ch == '\n') {
        while (choice != -1) {
            switch (choice) {
                case 1:
                    if (scanf("%99s%c", filename, &ch) == 2 && ch == '\n') {
                        if ((fp = fopen(filename, "r")) != NULL) {
                            while ((fgets(filestr, sizeof(filestr), fp)) != NULL) {
                                printf("%s", filestr);
                            }
                            printf("\n");
                            fclose(fp);
                        } else {
                            printf("n/a\n");
                        }
                    } else {
                        printf("n/a\n");
                    }
                    break;
                case 2:
                    if ((fp = fopen(filename, "r")) != NULL) {
                        if ((fp = fopen(filename, "a")) != NULL) {
                            int i = 0;
                            while ((rec = getchar()) != '\n' && i < 99) {
                                record[i] = rec;
                                i++;
                            }
                            fprintf(fp, "%s", record);
                            fclose(fp);
                            if ((fp = fopen(filename, "r")) != NULL) {
                                while ((fgets(filestr, sizeof(filestr), fp)) != NULL) {
                                    printf("%s", filestr);
                                }
                                printf("\n");
                                fclose(fp);
                            }
                        } else {
                            printf("n/a\n");
                        }
                    } else {
                        printf("n/a\n");
                    }
                    break;
                case -1:
                    break;
            }
            if (scanf("%d%c", &choice, &ch) != 2 && (choice != 1 || choice != 2 || choice != -1) &&
                ch != '\n') {
                printf("n/a\n");
                choice = -1;
            }
        }

    } else {
        printf("n/a");
    }
}