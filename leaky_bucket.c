#include <stdio.h>

int main()
{
    int no_of_queries, storage, output_pkt_size;
    int input_pkt_size, bucket_size, size_left;

    storage = 0;              // initial packets
    no_of_queries = 4;        // number of inputs
    bucket_size = 20;         // bucket capacity
    input_pkt_size = 4;       // packets coming in
    output_pkt_size = 1;      // packets leaking out

    int i;
    for (i = 0; i < no_of_queries; i++)
    {
        printf("\nQuery %d:\n", i + 1);

        size_left = bucket_size - storage;

        if (input_pkt_size <= size_left)
        {
            storage += input_pkt_size;
        }
        else
        {
            printf("Packet loss = %d\n", input_pkt_size);
        }

        printf("Buffer size = %d out of bucket size = %d\n",
               storage, bucket_size);

        storage -= output_pkt_size;

        if (storage < 0)
            storage = 0;
    }

    return 0;
}

