#include "../../../leaf_fields.hpp"

extern "C" void cro_target_Battle_statpaneshow_0004c0(void *,void *,unsigned);

struct StatAnimationFields { unsigned previous; unsigned duration; unsigned current; unsigned active; };

// CRO file offset 0x61ab0.
extern "C" __value_in_regs StatAnimationFields battle_initialize_stat_value_animation(void *view, unsigned current, unsigned duration)
{
    cro_target_Battle_statpaneshow_0004c0(cro::field<void *>(view, 16), cro::field<void *>(view, 32), 1);
    StatAnimationFields result;
    result.previous = cro::field<unsigned>(view, 40);
    result.active = 1;
    __schedule_barrier();
    cro::field<volatile unsigned char>(view, 176) = result.active;
    cro::field<unsigned>(view, 44) = current;
    cro::field<unsigned>(view, 48) = result.previous;
    cro::field<unsigned>(view, 172) = 5;
    cro::field<unsigned>(view, 164) = 0;
    cro::field<unsigned>(view, 168) = duration;
    result.duration = duration;
    result.current = current;
    return result;
}
