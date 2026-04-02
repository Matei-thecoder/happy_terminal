#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <spawn.h>
#include <sys/wait.h>

#include <errno.h>
#include "process.h"

char **environ;

void print_error(int e_num, char *msg)
{
  errno = e_num;
  perror(msg);
  exit(EXIT_FAILURE);
}

void handleProcess(int argc, char* argv[])
{
  pid_t child_pid;
  int f_code,child_status;

  posix_spawnattr_t* ptr_attr = NULL;
  posix_spawn_file_actions_t* ptr_file_actions = NULL;

  //attempt to spawn:
  f_code = posix_spawnp(&child_pid,argv[0],ptr_file_actions,ptr_attr,&argv[0],environ);
  if(0!=f_code)
  {
    print_error(f_code,"posix_spawnp");

  }
  do 
  {
    f_code = waitpid(child_pid,&child_status,WUNTRACED | WCONTINUED);
    if(-1==f_code)
    {
      print_error(f_code,"waitpid");
    }
  }while(0==WIFEXITED(child_status) && 0==WIFSIGNALED(child_status));

}
