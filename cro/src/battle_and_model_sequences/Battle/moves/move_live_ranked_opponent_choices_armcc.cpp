#include "../../../leaf_fields.hpp"
using cro::field;
struct OpponentArgs { void *context; unsigned slot; };
__global_reg(7) unsigned group;
__global_reg(6) unsigned move;
__global_reg(5) unsigned *choices;
__global_reg(2) unsigned index;

// CRO file offset 0xd0538.
extern "C" __value_in_regs OpponentArgs battle_move_live_ranked_opponent_choices_slot(const unsigned char *slots)
{
    OpponentArgs args={const_cast<unsigned char *>(slots),slots[group]}; return args;
}

// CRO file offset 0xd05ac.
extern "C" bool battle_move_live_ranked_opponent_choices_special()
{
    return move==68||move==243;
}

// CRO file offset 0xd05b4.
extern "C" bool battle_move_live_ranked_opponent_choices_third()
{
    return move==368;
}

// CRO file offset 0xd05e0.
extern "C" void battle_move_live_ranked_opponent_choices_choice(unsigned slot)
{
    *reinterpret_cast<unsigned char *>(choices+index)=slot;
}

// CRO file offset 0xd0658.
extern "C" __value_in_regs OpponentArgs battle_move_live_ranked_opponent_choices_selected_slot(void *context)
{
    OpponentArgs args={context,*reinterpret_cast<const unsigned char *>(choices+index)}; return args;
}
