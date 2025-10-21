// Seiler Rivers
// CSC 460
// 2/2/2024
// Fork in the Road

#include <stdio.h>
#include <stdlib.h>
int main(int argc, char * argv[])
{
int a, b, c, d, e;

int gen = 0;
int i,j,k,l,m = 0;
int n;
if (argc == 1) 
{
  printf("You must provide an argument. Exiting...\n");
  exit(0);
}
else
  n = atoi(argv[1]);

if(n > 5 || n < 0)
{
        printf("Please provide a number between 0 and 5. Exiting...\n");
        exit(0);
}


// print some headers for the output
printf("GEN\tPID\tPPID\n");

for (i=0; i < n ; i++) // 1
{
        a = fork();
        if(a==0)
        {
          gen++;
          for (j=0; j < n-1; j++) // 2
          {
                b = fork();
                if (b==0)
                {
                  gen++;
                  for (k=0; k < n-2; k++) // 3 
                  {
                        c = fork();
                        if(c==0)
                        {
                                gen++;
                                for (l=0; l < n-3; l++) //4
                                {
                                        d = fork();
                                        if(d==0)
                                        {
                                                gen++;
                                                for (m=0; m < n-4; m++) //5
                                                {
                                                        e = fork();
                                                        if(e==0)
                                                        {
                                                                gen++;
                                                                break;
                                                        }
                                                }
                                                break;
                                        }
                                }
                                break;
                        }
                  }
                  break;
                }
          }
          break;
        }
}

printf("%d\t%d\t%d\n",gen,getpid(),getppid());

sleep(1);

return 0;
}