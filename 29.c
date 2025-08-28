//Q29.Write a program to print the following diamond pattern:4,3

#include <stdio.h>
int main()
{

int i, j, rows1,rows2;
printf("Enter the number of rows: ");
scanf("%d", &rows1);

printf("Enter the number of rows: ");
scanf("%d", &rows2);
for (i = 1; i <= rows1; ++i){
for (j = 1; j <= i; ++j){

        printf("* ");
     }
    printf("\n");
  }

for (i = rows2; i >= 1; --i){
for (j = 1; j <= i; ++j){
     printf("* ");
   }
  printf("\n");
}
   
return 0;
}
