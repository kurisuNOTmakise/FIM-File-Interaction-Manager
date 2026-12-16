#include "../include/move.h"
#include "../include/testdir.h"
#include <stdio.h>

void move_file(char *__src,char *__dst){
  	copy(__src,__dst);
  	remove(__src);  
}

void move_dir(char *__src_dir, char *__dst_dir){
  	copy_dir(__src_dir,__dst_dir);
  	rmdir(__src_dir);
}
