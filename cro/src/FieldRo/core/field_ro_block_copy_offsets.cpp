#ifdef NON_MATCHING
// Copy the eight-word group at offset 20 to offset 28 in the
// destination. Preserve the input record pointer through the copy.
// Only the matching address and transfer are placed.
namespace {
struct Block { unsigned words[8]; };
struct Source { unsigned prefix[5]; Block block; };
struct Output { unsigned prefix[7]; Block block; };
}
// Reserve the caller's live registers across the selected access.
__global_reg(2) Output *output;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;
extern "C" const Source *read_block(const Source *);

// File 0x050378, text +0x0501f8.
extern "C" const Source *field_ro_move_block_return(const Source *source)
{
    source = read_block(source);
    output->block = source->block;
    return source;
}
#endif
