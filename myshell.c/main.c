#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <fcntl.h>
#include "parser.h"



int main(){

    char comando[1024];
    tline *linea;

    printf("msh> ");
    while(fgets(comando, 1024, stdin)) {
        printf("msh> ");
        linea = tokenize(comando);
        if(linea == NULL) continue;

        if(linea->ncommands == 1 && strcmp(linea->commands[0].filename, "exit") == 0){
            printf("Comano 'exit' recibido.\n Cerrando la miniShell....\n");
            break;
        }

    }
}