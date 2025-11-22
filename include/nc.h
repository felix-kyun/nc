#pragma once
#ifndef __NC_H__
#define __NC_H__

#include <stddef.h>

typedef struct Header {
    size_t ref_count;
} Header;

void* nc_alloc(size_t size);

void nc_acquire(void* ptr);

void nc_release(void* ptr);

#endif // __NC_H__
