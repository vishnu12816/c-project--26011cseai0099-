#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp1, *fp2;
    char line1[500], line2[500];
    int lineNo = 1;
    int r1, r2;

    fp1 = fopen("file1.txt", "r");
    fp2 = fopen("file2.txt", "r");

    if (fp1 == NULL || fp2 == NULL) {
        printf("Error opening files.\n");

        if (fp1 != NULL)
            fclose(fp1);

        if (fp2 != NULL)
            fclose(fp2);

        return 1;
    }

    while (1) {
        r1 = (fgets(line1, sizeof(line1), fp1) != NULL);
        r2 = (fgets(line2, sizeof(line2), fp2) != NULL);

        if (!r1 && !r2)
            break;

        if (r1 && r2) {
            if (strcmp(line1, line2) != 0) {
                printf("\nDifference at line %d:\n", lineNo);
                printf("File 1: %s", line1);
                printf("File 2: %s", line2);

                if (line1[strlen(line1) - 1] != '\n')
                    printf("\n");

                if (line2[strlen(line2) - 1] != '\n')
                    printf("\n");
            }
        }
        else if (r1) {
            printf("\nExtra line in File 1 at line %d:\n", lineNo);
            printf("%s", line1);
        }
        else {
            printf("\nExtra line in File 2 at line %d:\n", lineNo);
            printf("%s", line2);
        }

        lineNo++;
    }

    fclose(fp1);
    fclose(fp2);

    printf("\nFile comparison completed.\n");

    return 0;
}