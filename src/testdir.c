#include "../include/testdir.h"
#include <stdio.h>

int dir_test(char *__name){
    	DIR *test = opendir(__name);
    	if(test == NULL){
        	closedir(test);
        	printf("Not a directory.\n");
        	return -1;
    	}
    	printf("%s is a directory.\n",__name);
    	closedir(test);

    return 0;
}
