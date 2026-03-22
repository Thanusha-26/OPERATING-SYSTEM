#include <stdio.h>

int main() {
    int blocks, processes;
    int block_size[10], process_size[10];
    int i, j;

    printf("Enter number of memory blocks: ");
    scanf("%d", &blocks);

    printf("Enter size of each block:\n");
    for(i = 0; i < blocks; i++) {
        scanf("%d", &block_size[i]);
    }

    printf("Enter number of processes: ");
    scanf("%d", &processes);

    printf("Enter size of each process:\n");
    for(i = 0; i < processes; i++) {
        scanf("%d", &process_size[i]);
    }

    printf("\nProcess No\tProcess Size\tBlock No\n");

    for(i = 0; i < processes; i++) {
        for(j = 0; j < blocks; j++) {
            if(process_size[i] <= block_size[j]) {
                printf("%d\t\t%d\t\t%d\n", i+1, process_size[i], j+1);
                block_size[j] -= process_size[i];   // reduce block size
                break;
            }
        }
        if(j == blocks) {
            printf("%d\t\t%d\t\tNot Allocated\n", i+1, process_size[i]);
        }
    }

    return 0;
}
