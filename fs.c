
#include "fs.h"


enum ft getFt(char *sFt){
    if (strcmp(sFt, "DIR") == 0) return DIR;
    if (strcmp(sFt, "DATA") == 0) return DATA;
    return ERR;
}


int make(struct file *f, enum ft fileType, char *fileName){

    int ret = 0;

    if (f->fType != DIR){
        ret = -1;
        goto out;
    }else{
        struct file *nf = (struct file *)malloc(sizeof(struct file));
        if(nf == NULL){
            ret = -1;
            goto out;
        }
        nf->fType = fileType;
        if (fileType == DIR){
            nf->nDepCnt = 0;
            nf->aDep[PARENT] = f;
        }
        nf->sName = fileName;
        
        f->aDep[++(f->nDepCnt)] = nf;

    }
out:
    return ret;
}





int delete(struct file *f){

    int ret = 0;

    return ret;
}



int list(struct file *f, char *pStr){

    int ret = 0;
    char strList[MAX_FILE_NAME*MAX_FILE_AMOUNT];

    if (f->fType != DIR){
        ret = -1;
        goto out;
    }else{
        if (f->nDepCnt > 0){
            for(int idx = 1; idx <= (f->nDepCnt); idx++){
                strcat(strList, (f->aDep[idx])->sName);
            }
        }
        pStr = strList;
    }

out:
    return ret;
}


int cd(struct file *f){
    int ret = 0;

    return ret;
}

