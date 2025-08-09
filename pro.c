#include <stdio.h>
#include <string.h>
int main() {
char foods[5][50]={"Pizza","Icecream","Chocolate waffles","Burger","Pasta"};
char temp[50];
int i,j;
printf("Original list:\n");
for(i=0;i<5;i++) {
printf("%s\n", foods[i]);
}
for(i=0;i<4;i++) {
for(j=0;j<4-i;j++) {
if(strlen(foods[j]) > strlen(foods[j+1])) {
strcpy(temp,foods[j]);
strcpy(foods[j],foods[j+1]);
strcpy(foods[j+1],temp);
}
}
}
printf("\nSorted by length:\n");
for(i=0;i<5;i++) {
printf("%s\n",foods[i]);
}
return 0;
}