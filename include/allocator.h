#pragma once

#include <stdio.h>
#include <stdbool.h>

typedef struct Block_Header{
    size_t size_flags;
    struct Block_Header* next;
} Block_Header;

bool is_free(size_t size_flags);
int allocator_init(void);

