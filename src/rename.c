/*This modules will have 2 functions 

	*First one for changing file_name 
	*Second for the directory

*/

#include "../include/rename.h"

void __rename_file(char *__file_name,char *__new_name){
	move_file(__file_name,__new_name);
}

void __rename_dir(char *__dir_name,char *__new_name){
	move_dir(__dir_name,__new_name);
}	
