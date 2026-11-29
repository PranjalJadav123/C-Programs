#include <stdio.h>
int main(){
  int n = 5;
  int i;
  for (i = 0; i<n; i++){
    printf("%d", &i);
  }

  return 0;
}
