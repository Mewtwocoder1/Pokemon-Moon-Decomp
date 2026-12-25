#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *selector;
__global_reg(4) unsigned remembered;
__global_reg(6) int adjustment;
__global_reg(1) unsigned chosen;
__global_reg(8) unsigned char *replacement;

// CRO file offset 0x2aeb8.
extern "C" void battle_fallback_live_selector_fields_remembered()
{
    remembered=selector[2522];
}

// CRO file offset 0x2aec8.
extern "C" unsigned battle_fallback_live_selector_fields_special()
{
    return selector[2523];
}

// CRO file offset 0x2afe4.
extern "C" void battle_fallback_live_selector_fields_replacement()
{
    *replacement=chosen;
}
