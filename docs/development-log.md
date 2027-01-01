# Development Log

## January 1, 2027 - Day 001
## Summary -01:- Today, I initializated and organized repository and designed the structural model.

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

## End day 1



