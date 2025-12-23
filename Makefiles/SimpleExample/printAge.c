#include <stdio.h> 
#include "getInput.h"

int main(){
	int birth;
	birth = input("Please enter your birth year : ");
	printf("your age is %d" , 2025 - birth); //garbage age calculator , but it's fine :P
	return 0;
}
