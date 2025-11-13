#include<stdio.h>
#include<string.h>

int main(){
    char str[100];
    printf ("nhap chuoi :");
    fgets(str,sizeof(str),stdin);
    printf ("chuoi ban vua nhap la : %s\n",str);
    printf ("do dai chuoi ban nhap la : %lu ky tu\n",strlen(str));
    return 0;
}