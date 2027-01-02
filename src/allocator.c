#include <sys/mman.h>

#include "../include/allocator.h"


static Block_Header* head = NULL;
static void *arena = NULL;


int allocator_init(void){
    #define memory_request 4096

    arena = mmap(NULL, memory_request, PROT_READ | PROT_WRITE,
            MAP_PRIVATE | MAP_ANONYMOUS, -1 , 0);

    if(arena == MAP_FAILED)
        return -1;

    Block_Header* b_header = (Block_Header*) arena;

    b_header->size_flags = memory_request - sizeof(Block_Header);
    b_header->next = NULL;

    head = b_header;

    return 0;
}

bool is_free(size_t size_flags){
    return size_flags != (size_flags | 0x1);
}
