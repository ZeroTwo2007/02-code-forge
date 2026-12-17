#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int choice, level, max, ans, guess, i, win;

    srand((unsigned)time(NULL));

    while (1) {
        printf("\n===== 猜数游戏 =====\n");
        printf("1. 开始游戏\n");
        printf("2. 游戏说明\n");
        printf("3. 退出\n");
        printf("请选择: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("选难度: 1简单(1-50) 2普通(1-100) 3困难(1-500)\n");
            scanf("%d", &level);
            switch (level) {
            case 1: max = 50; break;
            case 2: max = 100; break;
            case 3: max = 500; break;
            default: max = 100; printf("输错了，按普通来\n"); break;
            }

            ans = rand() % max + 1;
            win = 0;

            printf("猜 1 到 %d 之间的数，7 次机会\n", max);

            for (i = 1; i <= 7; i++) {
                printf("第 %d 次: ", i);
                scanf("%d", &guess);

                if (guess == ans) { win = 1; break; }
                else if (guess > ans) printf("大了\n");
                else printf("小了\n");
            }

            if (win) printf("猜对了，用了 %d 次\n", i);
            else printf("没猜对，答案是 %d\n", ans);
            break;

        case 2:
            printf("电脑随机出一个数，你来猜。\n");
            printf("会提示大了还是小了，7 次内猜中算赢。\n");
            break;

        case 3:
            return 0;

        default:
            printf("只能输 1 2 3\n");
        }
    }

    return 0;
}