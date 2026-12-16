#include "../include/delete.h"
#include "../include/move.h"
#include "../include/testdir.h"
#include <sys/stat.h>

void delete_file(char *__file){
  	if(dir_test("/home/kurisu/.trash")==-1){
    		mkdir("/home/kurisu/.trash/",0700);
    		move_file(__file,"home/kurisu/.trash");
    		remove(__file);
	}
  	else{
    		move_file(__file,"/home/kurisu/.trash/");
    		remove(__file);
  	}
}

void delete_dir(char *__dir){
	if(dir_test("/home/kurisu/.trash")==-1){
    		mkdir("/home/kurisu/.trash/",0700);
    		move_dir(__dir,"/home/kurisu/.trash/");
    		rmdir(__dir);
  	}
  	else{
    		move_dir(__dir,"/home/kurisu/.trash/");
    		rmdir(__dir);
  	}
}
