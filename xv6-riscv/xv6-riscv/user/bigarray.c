#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"
#define ARRAY_SIZE (65536)
int arr[ARRAY_SIZE];
#define chnum 4

int main()  {
    if (chnum <= 0 || chnum >= 16) {
        printf("Invalid\n");
        return 0;
    }

    int pids[chnum];

    for (int i = 0; i < ARRAY_SIZE; i++) {
        arr[i] = i;
    }
    int ret = forkn(chnum, pids);
  
    if (ret == -1) {
        printf("forkn(%d) failed\n", chnum);
        return 0;
    }

    if (ret >= 1) {
        int start = (ret - 1) * (ARRAY_SIZE / chnum);  
        int end = start + (ARRAY_SIZE / chnum);  
        int sum = 0;
        
        for (int i = start; i < end; i++) {
            sum += arr[i];
        }
        sleep(ret);
        printf("Child %d: %d\n", ret, sum);
        exit(sum, " ");
    }

    // Parent process: wait for all children and compute the final sum
    int finished;
    int statuses[chnum];
    if (waitall(&finished, statuses) < 0) {
        printf("wait failed\n");
        exit(1, " ");
    }

    // Compute the final sum
    int total_sum = 0;
    for (int i = 0; i < chnum; i++) {
        total_sum += statuses[i];
    }
    printf("Total: %d\n", total_sum);

    exit(0, " ");
    return 0;
}
