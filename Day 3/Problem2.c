#include <stdio.h>
#include <string.h>
#include <ctype.h> // Required for isdigit()

int main()
{
    FILE *f1;
    char filename[] = "Input File"; 
    char linebuffer[2000];         

    long long joltage_sum = 0; 
    long long total_joltage_sum=0;
    int i, j, len,k=12,next_pos,max;

    f1 = fopen(filename, "r");

    if (f1 == NULL) 
    {
        printf("Error: Could not open file 'Input File'.\n");
        printf("Make sure the file exists in the same directory.\n");
        return 1;
    }

    printf("Processing file...\n");

    while (fgets(linebuffer, sizeof(linebuffer), f1) != NULL)
    {
        joltage_sum=0;
        next_pos = 0;
        len = strlen(linebuffer);
        max = -1;
        k=12;
        if(linebuffer[len-1]=='\n'||linebuffer[len-1]=='\r')
        {   
            linebuffer[len-1]='\0';
            len--;
        }
        for(j=0;j<12;j++)
        {
            max=-1;
            for (i = next_pos; i <=len - k; i++) 
            {
                if (!isdigit(linebuffer[i])) continue;
                    if(len-i>=k)
                    {
                        if(linebuffer[i]-'0'>max)
                        {
                            next_pos=i+1;
                            max=linebuffer[i]-'0';
                        }
                    }
            }
            
            joltage_sum=joltage_sum*10 + max;
            k=k-1;
        }
        total_joltage_sum+=joltage_sum; 
    }

    fclose(f1);

    printf("--------------------------------\n");
    printf("Total Output Joltage: %lld\n", total_joltage_sum);
    printf("--------------------------------\n");

    return 0;
}