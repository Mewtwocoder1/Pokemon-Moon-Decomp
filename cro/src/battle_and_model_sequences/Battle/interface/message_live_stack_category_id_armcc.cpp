#include "../../../leaf_fields.hpp"
using cro::field;
struct CategoryArgs { unsigned index,type; };
struct MessageLiveStackCategoryIdFrame { unsigned char preceding_0[4]; unsigned short type; };

// CRO file offset 0xabcdc.
extern "C" __value_in_regs CategoryArgs battle_message_live_stack_category_id_type(unsigned first,unsigned second,unsigned third,unsigned fourth,MessageLiveStackCategoryIdFrame frame)
{
    CategoryArgs args={first,(*reinterpret_cast<volatile unsigned short *>(&frame.type))}; return args;
}
