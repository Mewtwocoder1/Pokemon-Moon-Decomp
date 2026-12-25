#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *participant;
__global_reg(4) unsigned form;
__global_reg(3) unsigned maximum;

// CRO file offset 0x5e27c.
extern "C" void battle_effect_live_form_parameter_fields_form()
{
    form=participant[569];
}

// CRO file offset 0x5e284.
extern "C" void battle_effect_live_form_parameter_fields_half_maximum()
{
    participant=reinterpret_cast<unsigned char *>(maximum>>1);
}
