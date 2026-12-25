#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *owner;
__global_reg(3) unsigned setting;

// CRO file offset 0x5b8ec.
extern "C" void battle_model_live_group_node_fields_setting()
{
    setting=field<unsigned>(owner,780);
}

// CRO file offset 0x5b908.
extern "C" unsigned battle_model_live_group_node_fields_update(int count)
{
    if(count>0) count=setting+2; return count;
}

// CRO file offset 0x5b910.
extern "C" void battle_model_live_group_node_fields_signed_setting(int setting_value,int count)
{
    if(count>0) setting=static_cast<short>(setting_value);
}
