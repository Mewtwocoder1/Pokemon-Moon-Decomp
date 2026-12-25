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

// File 0x012e9c, text +0x012d1c.
extern "C" __value_in_regs Words gts_follow_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned entry)
{
    Node *node = reinterpret_cast<Node *>(arg0);
    while (node->next)
        node = node->next;
    *reinterpret_cast<volatile unsigned *>(saved9) = reinterpret_cast<unsigned>(node);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
