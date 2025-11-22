#include "nc.h"
#include <stdlib.h>

void* nc_alloc(size_t size)
{
    Header* header = (Header*)malloc(sizeof(Header) + size);
    if (!header) {
        return NULL;
    }
    header->ref_count = 1;
    return (void*)(header + 1);
}

void nc_acquire(void* ptr)
{
    if (ptr) {
        Header* header = ((Header*)ptr) - 1;
        header->ref_count++;
    }
}

void nc_release(void* ptr)
{
    if (ptr) {
        Header* header = ((Header*)ptr) - 1;
        if (--header->ref_count == 0) {
            free(header);
        }
    }
}
