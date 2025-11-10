#include<stdio.h>
#include<math.h>
long long tinhGiaithua(int n){
    long long kq=1;
    for(int i=1;i<=n;i++){
        kq*=i;
    }
    return kq;
}
int main(){
    int n;
    printf("Nhap so nguyen bat ky: ");
    scanf("%d",&n);
    printf("Giai thua cua so nguyen la:%lld",tinhGiaithua(n));
    return 0;
}
