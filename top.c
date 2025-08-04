#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

#define MAX_PROCS 64

char *states[] = {
  "UNUSED", "USED", "SLEEPING", "RUNNABLE", "RUNNING", "ZOMBIE"
};

int
main() {
  struct proc_info infos[MAX_PROCS];
  int n = getprocsinfo(infos, MAX_PROCS);
  printf("PID\tSTATE\t\tTICKS\tNAME\n");
  for (int i = 0; i < n; i++) {
    printf("%d\t%s\t%d\t%s\n", infos[i].pid,
           states[infos[i].state], infos[i].ticks, infos[i].name);
  }
  
  
  exit(0);
}

