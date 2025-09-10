#include<stdio.h>
int main(){
char n;
printf("Enter the alphabet: ");
scanf("%c",&n);
if((n>='a' && n<='z')||(n>='A' && n<='Z'))

{printf("Its an alphabet",n);

}
else if (n>='0' && n<='9'){
    printf("its a Digit");
}
    else{
        printf("special character");
    }


    return 0;
}
