#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;
struct Node { unsigned value; Node *next; };
struct Pair { unsigned a, b; };
struct Block { unsigned prefix[74]; Pair item; };
extern "C" void use_block(Block *);
extern "C" void consume_pair(Pair *);

// File 0x0062b0, text +0x006130.
extern "C" void gts_submit_block_1_3(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Block block;
    block.prefix[3] = arg3;
    block.item.a = arg0;
    block.item.b = arg1;
    block.prefix[73] = arg2;
    use_block(&block);
}
#endif
