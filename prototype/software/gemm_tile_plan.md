# GEMM Tile Follow-up

The first software milestone is `dot_demo.c`. The next workload should reuse the
same command port with a fixed loop nest:

1. Stage tile A and tile B into the worker scratchpad
2. Issue repeated `dot_i16` or `axpy_i16` commands over the K dimension
3. Store one C tile row or column back to memory

This keeps the ISA unchanged while proving that the control/software model can
scale from vector kernels to tensor tiles.
