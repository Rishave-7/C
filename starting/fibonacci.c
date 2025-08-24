// #include <stdio.h>

// int main(){
//     int n;
//     printf("Enter the value of n:");
//     scanf("%d",&n);
//     int a=0,b=1,sum=0;
//     for(int i=0;i<=n-2;i++){
//         sum=a+b;
//         printf("%d ",sum);
//         a=b;
//         b=sum;
//     }
//     return 0;
// }
#include <stdio.h>
int main() {

  int i, n;
  int a = 0, b = 1;
  int sum= a+b;
  printf("Enter the number of terms: ");
  scanf("%d", &n);
  printf("Fibonacci Series: %d, %d, ", a, b);
  for (i = 3; i <= n; i++) {
    printf("%d, ",sum);
    a = b;
    b = sum;
    sum = a+b;
  }

  return 0;
}