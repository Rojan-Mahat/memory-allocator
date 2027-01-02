#include <stdio.h>
#include <sys/mman.h>

int main(){
    void* ptr = mmap(NULL, 4096, PROT_READ | PROT_WRITE,
            MAP_PRIVATE | MAP_ANONYMOUS , -1, 0);

    if(ptr == MAP_FAILED)
        return 1;

    printf("Address returned : %p\n", ptr);

    unsigned char* byte = (unsigned char*) ptr;

    for(int i = 0 ; i < 8 ; i++)
        printf("Values at %d from ptr : %02x\n", i , (unsigned int)byte[i]);

    byte[0] = 65;

    printf("written test value : %c", *byte);

    return 0;
}
