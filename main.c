
#include "fs.h"


int main(){
    int ret = 0;

    struct file *root;
    root->fType = DIR;
    root->sName = "root";
    root->nDepCnt = 0;
    root->aDep[PARENT] = NULL;


    struct file *current = root;

    while(1){
        
        char sh_in[MAX_CMD_TEXT];
        printf("%s$ ",current->sName);
        scanf("%s", sh_in);

        if (strcmp(sh_in, "EXIT") == 0) {

            goto end;

        }else if (strcmp(sh_in, "MAKE") == 0) {

            if (current->nDepCnt < MAX_FILE_AMOUNT){

                printf("FILE TYPE?(DIR OR DATA) ");
                char sh_ft[4];
                scanf("%s", sh_ft);

                printf("FILE NAME? ");
                char sh_fn[MAX_FILE_NAME];
                scanf("%s", sh_fn);

                ret = make(current, getFt(sh_ft), sh_fn);
                if (ret != 0) {
                    goto end;
                }

                printf("ret = %d, name = %s\n", ret, (current->aDep[current->nDepCnt])->sName);
            
            }

        }else if (strcmp(sh_in, "DEL") == 0) {

            printf("COMMAND WORK IN PROGRESS ;D ..\n");
        
        }else if (strcmp(sh_in, "LIST") == 0) {

            char temp[];
            ret = list(current, temp);
            if(ret != 0){
                goto end;
            }
            printf("%s\n", temp);
        
        }else if (strcmp(sh_in, "CD") == 0) {

            printf("COMMAND WORK IN PROGRESS NOo ..\n");
        
        }else{

            printf("NO SUCH COMMAND\n");

        }

    }

end:
    for(int idx = 1; idx <= root->nDepCnt; idx++){
        free(root->aDep[idx]);
    }
    return ret;
}