#include <stdio.h>
#include <unistd.h>

int main() {
  pid_t p = fork();
  if (p < 0) perror("error no fork");
  else if (p == 0)
      printf("Filho: pid=%d, pai=%d\n", getpid(), getppid());
  else
      printf("Pai: pid=%d, filho=%d\n", getpid(), p);
  else
      return 0;
}
