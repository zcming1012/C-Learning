#include"Minegame.h"
//Ctrl+shift+B编译环境，再开始运行
/*监视时如输入board默认只监视一行，得在
后面加逗号常量，才能监视所列，例board,11*/

void menu()
{   
    printf("--------------------\n");
    printf("-------1.play-------\n");
    printf("-------0.exit-------\n");
    printf("--------------------\n");
    return;
}

void game(){
    char mine[rows][cols];
    char show[rows][cols];
    //初始化棋盘
    initboard(mine,rows,cols,'0');
    initboard(show,rows,cols,'*');
    //打印棋盘
    displayboard(show,row,col);
    //displayboard(mine,row,col);
    //布置雷
    setmine(mine,row,col);

    //displayboard(mine,row,col);1
    //排雷
    findmine(mine,show,row,col);

}

int main()
{
    //让windows终端切换UTF-8编码实现中文编译；空指针隐藏输出结果
    system("chcp 65001 > nul");
    int input=0;
    srand((unsigned int)time(NULL));
    do{
      menu();
      printf("请选择：");
      scanf("%d",&input);
      switch(input){
        case 1:
          game();
          break;
        case 0:
          printf("退出游戏\n");
          break;
        default:
          printf("输入错误，请重新输入\n");
          break;
      }
    }while(input);
    return 0;
}