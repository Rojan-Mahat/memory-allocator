# Memory Allocator

I am building a memory allocator in C to better understand
how dynamic memory management works underneath malloc()
and free(). (Ideas: and motivation from OSTEP: Free-space management(Chapter 17))

My goal is to first build a working allocator and then
experiment with different allocation strategies:

- First fit
- Best fit
- Worst fit
- Next fit

(Hopefully:-)
- Segregated free lists
- Buddy allocation
- Custom policy


I want to observe how these strategies behave under
different workloads, compare their performance and
fragmentation, and document what I learn along the way.

This project is also an attempt to put what I have been
studying in OSTEP and CS:APP into practice.

Started: January 1, 2027

[Design notes](docs/design.md)
[Development log](docs/development-log.md)
