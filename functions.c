#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <ctype.h>

#include "functions.h"

//function to display the main text
void mainText()
{
  printf("Welcome to happy_terminal\n");
  printf("Your personal terminal simulator like. Enjoy!\n");
  printf("\tTo get help type:\thelp\n");
  printf("\tTo exit type:\texit\n");
}

void helpText()
{
  printf("You can execute files only from the current directory, and general ones like ls.\n\tTo exit the program type:\texit\n");
}

void dispArr()
{
  printf(">> ");
}

char *alloc(int n)
{
  char *sir =0;
  sir = (char *)malloc(n*sizeof(char));
  if(NULL == sir)
  {
    fprintf(stderr,"Eroare la alocare dinamica\n");
    exit(EXIT_FAILURE);
  }

  return sir;
}

char *readInstr()
{
  char buff[DIMMAX], *instr=0;
  int buff_len=0;
  fgets(buff,DIMMAX,stdin);
  
  buff_len = strlen(buff);
  buff[buff_len-1] = '\0';

  buff_len = strlen(buff);

  instr = alloc(buff_len);
  
  strcpy(instr,buff);

  return instr;

}
//to finish logic
void interpretInstr(char *instr, int *argc, char *argv[])
{
  char *s = instr;
  char *buff = alloc(strlen(s)+1),*aux_buff;
  *argc = 0;
  aux_buff = buff;
  while(*s!='\0')
  {
    
    while(isspace(*s))
    {
      s++;
    }

    while(!isspace(*s) && *s!='\0')
    {
      *buff++ = *s++;
      //printf("%s\n",buff);
    }
    
    buff = aux_buff;
    argv[*argc] = alloc(strlen(buff)+1);
    strcpy(argv[(*argc)++],buff);
    strcpy(buff,"\0");
    
  }
  argv[*argc]=NULL;
}

