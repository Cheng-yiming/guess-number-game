//生成1 ~ 100 的随机数  使用键盘录入去猜 猜中为止
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int num = rand() % 100 + 1;

    while(1)
    {   
        int guess;
        printf("猜猜是多少?\n");
        scanf("%d", &guess);

        if (guess == 0)
        {
            printf("游戏结束 再见");
            break;
        }

        if (guess > num)
        {
            printf("大了\n");
        }
        else if (guess < num)
        {
            printf("小了\n");
        }
        else
        {
            printf("猜对了");
            break;
        }
    }


    return 0;
}