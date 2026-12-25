#include "../../../leaf_fields.hpp"
using cro::field;
struct SkillArgs { void *state; unsigned count; unsigned binding; };
__global_reg(3) unsigned char *panel;
__global_reg(4) const unsigned *bindings;
__global_reg(1) unsigned char *state;
__global_reg(5) unsigned toggle;

// CRO file offset 0x5242c.
extern "C" unsigned battle_skill_live_command_binding_fields_mode()
{
    return panel[272];
}

// CRO file offset 0x524d4.
extern "C" __value_in_regs SkillArgs battle_skill_live_command_binding_fields_binding(void *state,unsigned count,unsigned word_index)
{
    SkillArgs args={state,count,*reinterpret_cast<const unsigned char *>(bindings+word_index)}; return args;
}

// CRO file offset 0x5256c.
extern "C" void battle_skill_live_command_binding_fields_toggle()
{
    state[54]=toggle;
}

// CRO file offset 0x525b4.
extern "C" unsigned battle_skill_live_command_binding_fields_selected()
{
    return panel[440];
}
