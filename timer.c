#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>
#include <time.h>

volatile int alarm_count = 0;
time_t start_time;

void alarm_handler(int signum)
{ //SIGALRM handler
  alarm_count++;
  alarm(1); //Schedule next alarm in 1 second
}

void sigint_handler(int signum)
{ //SIGINT handler (Ctrl-C)
  time_t end_time = time(NULL);
  double elapsed = difftime(end_time, start_time);
  
  printf("\nTotal execution time: %.0f seconds\n", elapsed);
  printf("Total alarms: %d\n", alarm_count);
  exit(0);
}

int main(int argc, char * argv[])
{
  start_time = time(NULL); //Record start time
  
  signal(SIGALRM, alarm_handler); //register handler for SIGALRM
  signal(SIGINT, sigint_handler);  //register handler for SIGINT (Ctrl-C)
  
  alarm(1); //Schedule first SIGALRM for 1 second
  
  while(1) {
    pause(); //wait for signals
  }
  
  return 0; //never reached
}