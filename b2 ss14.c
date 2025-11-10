#include<stdio.h>
void nhapMang(int a[],int numbers);
void inMang(int a[],int numbers);
int main(){
    int a[100],n;
    printf("Nhap so phan tu trong mang: ");
    scanf("%d",&n);
    nhapMang(a,n);
    inMang(a,n);
    return 0;
}
void nhapMang(int a[],int numbers){
    for(int i=0;i<numbers;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
}
void inMang(int a[],int numbers){
    printf("Cac phan tu trong mang la: ");
    for(int i=0;i<numbers;i++){
        printf("%d",a[i]);
    }
}