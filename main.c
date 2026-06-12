#include<stdio.h>
#include<time.h> //構造型を提供
#include<stdbool.h>
#include<unistd.h>

int main(){
    //データ型の変数　変数名はrawtime
    //秒数を保存する　初期０秒で設定
    time_t rawtime = 0; //unix epoch Jan 1 1970

    struct tm *pTime = NULL;//*ポインタ指定

    bool isRunning = true;

    printf("DIGITAL CLOCK\n");

    while(isRunning){//isRunningの間継続

        time(&rawtime);//現在の時刻をtimeに渡す

        // printf("%ld\n", rawtime);//%ldは長い整数を出力可能
        pTime = localtime(&rawtime);

        printf("\r%02d:%02d:%02d", pTime->tm_hour, pTime->tm_min, pTime->tm_sec);
        fflush(stdout);//標準出力のバッファを強制的にクリアして即時表示させる

        sleep(1);

    }
    return 0;
}