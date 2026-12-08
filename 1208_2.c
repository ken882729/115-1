#include<stdio.h>
#include<string.h>
int main(){
    char magic[30];
    scanf("請輸入魔法咒語:");
    scanf("%s",magic);
    if(strcmp(magic,"OpenMagic")==0){
        printf("寶箱已開啟!\n");
    }
    else{
        printf("咒術錯誤，無法開啟寶箱!\n");
    }
    return 0;
}