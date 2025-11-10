#include<stdio.h>
int Perfect(int n){
    int sum=0;
    for(int i=1;i<=n/2;i++){
        if(n%i==0){
            sum+=i;
        }
    }
    if(sum==n && n>0){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    int a,b;
    printf("Nhap so thu nhat: ");
    scanf("%d",&a);
    printf("Nhap so thu hai: ");
    scanf("%d",&b);
    if(Perfect(a)==1){
        printf("\nTrue"); 
    }else{
        printf("\nFalse");
    }
    if(Perfect(b)==1){
        printf("\nTrue");
    }else{
        printf("\nFalse");
    }
    return 0;
}