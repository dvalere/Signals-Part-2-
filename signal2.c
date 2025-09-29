#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

void handler(int signum)
{ 
  printf("Hello World!\n");
  alarm(5); 
}

int main(int argc, char * argv[])
{
  signal(SIGALRM,handler);
  alarm(5); 
  while(1) { 
    printf("Turing was right!\n");
    pause(); 
  }
  return 0; 
}