#include <stdint.h>
struct CommandDrawWords {unsigned words[4];};
static __declspec(noinline) unsigned consume_command_draw_words(const CommandDrawWords *fields,unsigned index)
{
    return fields->words[index&3];
}
__global_reg(1) unsigned command_state;
__global_reg(2) unsigned command_index;
__global_reg(3) unsigned command_flags;
__global_reg(4) unsigned command_mode;
__global_reg(5) unsigned command_count;
__global_reg(6) unsigned command_slot;
__global_reg(7) unsigned command_result;
__global_reg(8) unsigned command_saved;

// CRO file offset 0xa25ac. Initialize the four local command draw entries using the original paired cursor.
extern "C" unsigned battle_command_draw_loop_order_0(unsigned previous,unsigned index,const volatile unsigned *source)
{
    CommandDrawWords fields;
    uintptr_t cursor=reinterpret_cast<uintptr_t>(&fields.words[0])-4;
    #pragma unroll(0)
    for(unsigned i=0;i<2;++i) {
        *reinterpret_cast<volatile unsigned*>(cursor+4)=*source;
        cursor+=8;
        *reinterpret_cast<volatile unsigned*>(cursor)=*source;
    }
    return consume_command_draw_words(&fields,index);
}
