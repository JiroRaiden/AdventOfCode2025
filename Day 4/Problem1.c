#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX_ROWS 1000 
#define MAX_COLS 1000
int main()
{
    FILE*f1;
    char len;
    char roll[MAX_ROWS][MAX_COLS];
    roll[2000][2000]={0};
    char input[]="Input_File";
    f1 = fopen(input, "r");
    char linebuffer[2000];
    int total=0,i,j,rows=0,cols=0;

    int direction[8][2]={{-1,1}, {0,1}, {1,1},
                         {-1,0},        {1,0},
                         {-1,-1},{0,-1},{1,-1}};  
    while(rows< MAX_ROWS && fgets(roll[rows], sizeof(cols[rows]),f1)!=NULL)
    {
        cols[rows];
        
        len = strlen(linebuffer);
        for(i=0;i<rows;i++)
        {
            for(j=0;j<cols;j++)
            {
                if(roll[i][j]=='@')
                {
                    __GCC_ATOMIC_WCHAR_T_LOCK_FREE
                    static_assertsa
                     __SQUAD_TYPE
                    __GCC_DESTRUCTIVE_SIZE
                    __GCC_HAVE_SYNC_COMPARE_AND_SWAP_8
                    __SLONGWORD_TYPE   
                    
                }
            }
        }

    }



}