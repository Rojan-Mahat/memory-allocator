# Development Log

## January 1, 2027 - Day 001
### Summary:- Today, I initializated and organized repository and designed the structural model.

Today is new year 2027 and my first experimental-type documentation oriented project.

After studying free-space management in OSTEP (Chapter 17), I decided to try building my own memory allocator.

I Visualized how allocated and free blocks could coexist in the same memory region
and how I could retrieve metadata from a given pointer.

I used excalidraw to draw an initial design for deallocation using an
explicit free list. Mental model got concrete.

I also thought about coalescing adjacent free blocks,
but decided not to implement everything at once.

Set up the repository and organized the directories
for implementation, testing, benchmarking and
documentation.

No actual allocator code today.

Tomorrow, I want to start by understanding and
implementing the initial state of the allocator.

### End day 1


## January 2, 2027- Day 002
### Summary:- Implemented and verified allocator_init() and a small addition to design001. 

Started by studying the manual for mmap().

Spent quite some time understanding alignment and why it
is necessary even though it introduces internal fragmentation.

Then, started by creating the header files needed where i made the first addition to design001.
Initially, I was about to create two separate header structures, one for allocated and another for free.
Then, I realized, if i correctly implement 16bytes aligned blocks, I could use the
    least significant bit from the sizes as they are all zeroes anyway.
    I then proceeded with one block and the difference maker being the lowest bit.


Initially created the first header on the stack instead
of using the memory obtained from mmap().
Corrected it by treating the mapped address as a Block_Header pointer.

Finally verified the memory layout, addresses and header
contents using GDB. The design matches the implementation.

Next session, I want to work on allocation and block splitting.

### End day 2



