#include <stdio.h>

int main() {
    int partitions, processes;
    int partition_size[10], process_size[10];
    int i, j;

    printf("Enter number of partitions: ");
    scanf("%d", &partitions);

    printf("Enter size of each partition:\n");
    for(i = 0; i < partitions; i++) {
        scanf("%d", &partition_size[i]);
    }

    printf("Enter number of processes: ");
    scanf("%d", &processes);

    printf("Enter size of each process:\n");
    for(i = 0; i < processes; i++) {
        scanf("%d", &process_size[i]);
    }

    printf("\nProcess No\tProcess Size\tPartition No\n");

    for(i = 0; i < processes; i++) {
        for(j = 0; j < partitions; j++) {
            if(process_size[i] <= partition_size[j]) {
                printf("%d\t\t%d\t\t%d\n", i+1, process_size[i], j+1);
                partition_size[j] = 0;   // mark partition as allocated
                break;
            }
        }
        if(j == partitions) {
            printf("%d\t\t%d\t\tNot Allocated\n", i+1, process_size[i]);
        }
    }

    return 0;
}

