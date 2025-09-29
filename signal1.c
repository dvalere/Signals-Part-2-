#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

volatile int handler_done = 0;

void handler(int signum)
{ 
  printf("Hello World!\n");
  handler_done = 1; 
}

int main(int argc, char * argv[])
{
  signal(SIGALRM,handler);
  alarm(5);
  while(!handler_done); 
  printf("Turing was right!\n");
  return 0;
}