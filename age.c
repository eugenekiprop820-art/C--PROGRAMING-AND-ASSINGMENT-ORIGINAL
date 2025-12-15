#include <stdio.h>
int main(){
int age;

printf("enter your age");
scanf("%d", &age);

//check if the user is 18yrs or older
if (age>=18){
    printf("accces granted,you are allowed to use the app.\n");
} else{
    printf("access denied,you must be atleast 18 years or older");
}
return 0;
}



