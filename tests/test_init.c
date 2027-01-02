#include "../include/allocator.h"

int main(void){
    if(allocator_init() == -1)
        return 1;

    return 0;
}
