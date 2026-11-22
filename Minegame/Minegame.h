#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define row 9
#define col 9
#define rows row+2
#define cols col+2

void initboard(char mine[rows][cols],int r,int c,char set);
void displayboard(char show[rows][cols],int r,int c);
void setmine(char mine[rows][cols],int r,int c);
void findmine(char mine[rows][cols],char show[rows][cols],int r,int c);