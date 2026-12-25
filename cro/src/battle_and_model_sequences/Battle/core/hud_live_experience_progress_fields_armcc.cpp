#include "../../../leaf_fields.hpp"
using cro::field;
struct GaugeArgs { unsigned progress,span; };
__global_reg(2) unsigned next;
__global_reg(3) unsigned base;
__global_reg(1) unsigned char *display;
__global_reg(6) unsigned clear;
__global_reg(5) unsigned visible;

// CRO file offset 0x28f2c.
extern "C" __value_in_regs GaugeArgs battle_hud_live_experience_progress_fields_span(unsigned experience)
{
    const unsigned span=next-base; unsigned progress=experience-base; if(!span){ progress=clear; field<unsigned>(display,180)=clear; } GaugeArgs args={progress,span}; return args;
}

// CRO file offset 0x291e8.
extern "C" void battle_hud_live_experience_progress_fields_visible(unsigned char *owner)
{
    owner[699]=visible;
}
