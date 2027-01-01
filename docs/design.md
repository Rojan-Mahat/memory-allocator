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


## References

- Operating Systems: Three Easy Pieces (OSTEP),
  Chapter 17 - Free-Space Management.
  https://pages.cs.wisc.edu/~remzi/OSTEP/vm-freespace.pdf
