#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *controller;
struct ControllerResultArguments { void *config; unsigned value; };
struct ControllerCollectArguments { void *config; void *state; void *source; unsigned slot; };
struct ControllerBonusArguments { unsigned flag; unsigned multiplier; unsigned bonus; };

// CRO file offsets 0xfec8, 0xfeec, 0xff14 and 0xff84.
extern "C" __value_in_regs ControllerResultArguments battle_controller_capture_result_source(void *config)
{
    ControllerResultArguments args = {config,field<unsigned>(controller,2632)};
    return args;
}

extern "C" unsigned battle_controller_read_fallback_result()
{
    return controller[2684];
}

extern "C" __value_in_regs ControllerResultArguments battle_controller_capture_result_ticks(void *config)
{
    ControllerResultArguments args = {config,field<unsigned>(controller,2528)};
    return args;
}

// CRO file offsets 0xffa4 and 0x1001c.
extern "C" __value_in_regs ControllerCollectArguments battle_controller_collect_live_source(void *config, void *state, void *,unsigned slot)
{
    ControllerCollectArguments args = {config,state,field<void *>(controller,2616),slot};
    return args;
}

// CRO file offset 0x10040.
extern "C" __value_in_regs ControllerBonusArguments battle_controller_capture_bonus(unsigned flag, unsigned multiplier)
{
    ControllerBonusArguments args = {flag,multiplier,field<unsigned>(controller,2668)};
    return args;
}

// CRO file offset 0x100a0.
extern "C" unsigned battle_controller_read_loss_value()
{
    return field<unsigned>(controller,2672);
}
