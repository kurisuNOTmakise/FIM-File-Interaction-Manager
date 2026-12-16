#include "../include/copy.h"
#include "../include/create.h"
#include "../include/delete.h"
#include "../include/move.h"
#include "../include/testdir.h"
#include <string.h>

int main(int narg,char *carg[]){

    	if(narg > 6 || narg < 1){
        	fprintf(stderr,"usage : %s <option> <action>\n",carg[0]);
        	return -1;
    	}

    	if(strcmp(carg[1],"-c")==0){
        	if(dir_test(carg[2])==0){
            	copy_dir(carg[2],carg[3]);
        	}
        	else{
            		copy(carg[2],carg[3]);
        	}
    	}
    	else if(strcmp(carg[1],"-d")==0){
        	if(dir_test(carg[2])==0){
            		delete_dir(carg[2]);
        	}
        	else{
            		delete_file(carg[2]);
        	}
    	}
    	else if(strcmp(carg[1],"-m")==0){
       		if(dir_test(carg[2])==0){
            		move_dir(carg[2],carg[3]);
        	}
        	else{
            		move_file(carg[2],carg[3]);
        	}
    	}
    	else if(strcmp(carg[1],"-td")==0){
        	dir_test(carg[2]);
    	}
    	return 0;    
}
