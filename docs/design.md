# Design Notes

## Design 001 - Free List and Deallocation

![Design 001](designs/001-explicit-free-list.png)

I started by drawing a simple 1024-byte memory region
with three allocated blocks and one remaining free block.

The approach is to maintain a linked list of free blocks.
When a block is freed, I can move backwards from the
given pointer to retrieve its header, reuse the header
as a free-list node, and insert it at the head.

Initially, I assumed the header would occupy 8 bytes. 
I overlooked the pointer size and alignment requirements on my 64-bit machine.
Revised my design to use 16-byte headers and recalculated the block boundaries.

Current design:
- 8 bytes for size.
- 8 bytes for either magic or next pointer.
- 16-byte payload alignment.
- Size represents the aligned payload capacity.
- The addresses in the drawing are relative to the
  beginning of the memory region.

For now, I have not finalized how coalescing and
allocation will work. I will work through those
separately as I progress.


## Design 002 - allocator_init()

![Design 002](designs/002-arena-initialization.png)

For now, I am working with a fixed 4096-byte memory region
obtained through mmap().

Both arena and head live in static storage.
Initially, both point to the same address, but head
will change as the free list changes.

The initial header occupies 16 bytes, leaving 4080 bytes
of free space.

### Change from Design 001:-

Instead of separate structures for allocated and free blocks,
I decided to use a common header.

Since the payload capacities are aligned to 16 bytes,
I am using the lowest bit of the size field to track state.

- 0 -> Free
- 1 -> Allocated

This avoids introducing another field for allocation state
and keeps the header size at 16 bytes.

Verified the initial design using GDB.


## References

- Operating Systems: Three Easy Pieces (OSTEP),
  Chapter 17 - Free-Space Management.
  https://pages.cs.wisc.edu/~remzi/OSTEP/vm-freespace.pdf
