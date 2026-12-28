#include <stdio.h>
int main(void)
{
    int aCount =0;
    int bCount =0;
    int cCount =0;
    int dCount =0;
    int fCount =0;
    puts("enter your letter grade");
    puts("enter eof character to end input");
    int grade  =0;
    while ((grade=getchar())!=EOF)
    {
        switch (grade)
        {
        case 'A':
        case 'a':
           aCount++;
           break;
        case 'B':
        case 'b':
           bCount++;
           break;
        case 'C':
        case 'c':
           cCount++;
           break;
        case 'D':
        case 'd':
           dCount++;
           break;
        case 'F':
        case 'f':
           fCount++;
           break;
         case '\t':
         case '\n':
         case ' ' :
         break;
        default:
        printf("%s\n ","incorrect letter grade entered");
        puts("enter new grade");
            break;
        }
      }
      printf("A: %d\n",aCount);
      printf("B: %d\n",bCount);
      printf("C: %d\n",cCount);
      printf("D: %d\n",dCount);
      printf("F: %d\n",fCount);
    return 0;

}