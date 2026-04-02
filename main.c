
#include <stdio.h>
//for testing
#include<string.h>
#include "functions.h"
#include "process.h"

int main(void)
{
  char *instr=0;
  int flag = 1;
  int argc;
  char *argv[256];
  mainText();
  
  while(flag)
  {
    dispArr();
    instr = readInstr();
    //for testing:
  
    //printf("Instr: %s\n",instr);
    if(strcmp(instr,"exit")==0)
    {
      flag = 0;
      break;
    }
    if(strcmp(instr,"help")==0)
    {
      helpText();
      continue;
    }
    interpretInstr(instr,&argc,argv);
    //printf("Argc: %d\n",argc);
    //for(int i=0;i<argc;i++)
    //{
      //printf("Argv[%d] = %s\n",i,argv[i]);
    //}
    handleProcess(argc,argv);
  }
  return 0;
}
