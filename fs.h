#ifndef __INC_FS_H_
#define __INC_FS_H_

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_FILE_AMOUNT 128
#define MAX_FILE_NAME   10
#define MAX_CMD_TEXT    4

#define PARENT 0

enum ft{
    DIR,
    DATA,
    ERR
};

struct file{
    enum ft fType;
    struct file *aDep[MAX_FILE_AMOUNT];
    int nDepCnt;
    char *sName;
};

enum ft getFt(char *sFt);
int make(struct file *f, enum ft fileType, char *fileName);
int del(struct file *f);
int list(struct file *f, char *pStr);
int cd(struct file *f);


#endif
