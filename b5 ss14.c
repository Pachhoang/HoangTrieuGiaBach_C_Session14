#include<stdio.h>
int laSonguyento(int n){
    if(n<2){
    return 0;
    }
    for(int i=2;i*i<=n;i++){
        if(n%i==0);
        return 0;
    }
    return 1;
}
int main(){
    int n;
    printf("Nhap 1 so: ");
    scanf("%d",&n);
    if(laSonguyento(n)==1){
        printf("True");    
    }else{
        printf("False");
    }
    return 0;
}