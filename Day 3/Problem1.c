#include <stdio.h>
#include <string.h>
#include <ctype.h> // Required for isdigit()

int main() {
    FILE *f1;
    char filename[] = "Input File"; 
    char linebuffer[2000];         
    
    long long total_joltage_sum = 0; 
    int max_val_for_line = 0;
    int current_val;
    int i, j, len;

    f1 = fopen(filename, "r");

    if (f1 == NULL) {
        printf("Error: Could not open file 'Input File'.\n");
        printf("Make sure the file exists in the same directory.\n");
        return 1;
    }

    printf("Processing file...\n");

    while (fgets(linebuffer, sizeof(linebuffer), f1) != NULL) {
        
        max_val_for_line = 0;
        len = strlen(linebuffer);

        for (i = 0; i < len - 1; i++) {
       
            if (!isdigit(linebuffer[i])) continue;

            for (j = i + 1; j < len; j++) {
                
                if (!isdigit(linebuffer[j])) continue;

                int digit1 = linebuffer[i] - '0';
                int digit2 = linebuffer[j] - '0';
                
                current_val = (digit1 * 10) + digit2;

                if (current_val > max_val_for_line) {
                    max_val_for_line = current_val;
                }
            }
        }

        total_joltage_sum += max_val_for_line;
    }

    fclose(f1);

    printf("--------------------------------\n");
    printf("Total Output Joltage: %lld\n", total_joltage_sum);
    printf("--------------------------------\n");

    return 0;
}