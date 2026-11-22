#include"Minegame.h"

void initboard(char board[rows][cols],int r,int c,char set)
{
   int i=0;
   int j=0;
   for(i=0;i<r;i++)
   {
     for(j=0;j<c;j++)
     {
      board[i][j]=set;
     }
   }
}

void displayboard(char board[rows][cols],int r,int c)
{
   int i=0;
   int j=0;
   for(j=0;j<=c;j++)
   {
     printf("%d ",j);
   }
   printf("\n");
   for(i=1;i<=r;i++)
   { 
     printf("%d",i);
     for(j=1;j<=c;j++)
     {
      printf(" %c",board[i][j]);
     }
     printf("\n");
   }
   printf("\n");
}

void setmine(char board[rows][cols],int r,int c)
{
    int count=10;
    while(count)
    {
       int x=rand()%r+1;
       int y=rand()%c+1;
       if(board[x][y]=='0')
       {
         board[x][y]='1';
          count--;
       }
    }
}


size_t getminecount(char mine[rows][cols],int x,int y)
{
  return mine[x-1][y-1]+mine[x-1][y+1]+mine[x-1][y]+
  mine[x][y-1]+mine[x][y+1]+mine[x+1][y-1]+mine[x+1]
  [y]+mine[x+1][y+1]-8*'0';
}


void findmine(char mine[rows][cols],char show[rows][cols],int r,int c)
{
    int x=0;
    int y=0;
    while(1)
    {
      printf("请输入排查坐标:\n");
      scanf("%d%d",&x,&y);
      if(x>=1 && x<=c && y>=1 && y<=r)
      {
        if(show[x][y]!='*')
         {
          printf("该坐标已被排查过\n");   
         }
         else
         {
            if(mine[x][y]=='1')
          {
            printf("很遗憾你被炸飞了\n");
            displayboard(mine,row,col);
             break;
          }
            else
          {
            size_t count=getminecount(mine,x,y);
            show[x][y]=(char)count+'0';
            displayboard(show,row,col);
          }
         }
      }
        else
       {  
          printf("输入错误，请重新输入\n");     
       }
        
    }    
     
}  