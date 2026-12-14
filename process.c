#include <string.h>
#include<stdio.h>
#include <stdlib.h>
#include<unistd.h>
#include<sys/wait.h>

int main(int argc,char *argv[]){
  printf("current pid: %d \n",(int) getpid());
  int rc = fork();
  if (rc <0) {
    fprintf(stderr, "failed to fork the process!\n");
    exit(1);
  }
  else if (rc == 0){
    printf("child process with pid: %d \n",(int) getpid());
    printf("running command `ls -l`\n");
    char *args[3];
    args[0] = strdup("ls");
    args[1] = strdup("-l");
    args[2] = NULL;
    execvp(args[0],args);
  }
  else {
    int rc_wait = wait(NULL);
    printf("parent pid: %d \nwaiting child pid: %d \n",(int) getpid(),(int) rc_wait);
  }
}
