#include <stdio.h>
struct structureOne{
    int n;
    float f;
};
int main(){
  struct structureOne s1;
  s1.n=23;
  s1.f=2.89;
  printf("%d\n%f",s1.n,s1.f);  
    return 0;
}