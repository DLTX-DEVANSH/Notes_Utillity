#include <stdio.h>
#include "getInput.h"

int input(char* str){
	printf("%s",str);
	int temp;
	scanf("%d",&temp);
	return temp;
}

