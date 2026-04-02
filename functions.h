#ifndef _FUNCTIONS_H
#define _FUNCTIONS_H

#define DIMMAX 1000

void mainText();

void dispArr();

char *alloc(int);
char *readInstr();
void separateInstr(char *, char **);
void interpretInstr(char *, int* ,char **);
void helpText();
#endif
