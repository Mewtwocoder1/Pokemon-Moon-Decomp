#ifdef NON_MATCHING
// Both pointers are live across this eight-word copy.
namespace {
struct Block { unsigned words[8]; };
}
__global_reg(2) const Block *block_source;
__global_reg(6) Block *block_destination;

// File 0x064ca8, text +0x064b28.
extern "C" void field_ro_copy_record_block()
{
    *block_destination = *block_source;
}
#endif
