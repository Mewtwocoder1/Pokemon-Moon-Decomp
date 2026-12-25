#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *view;
__global_reg(5) unsigned clear;

// CRO file offset 0xa7390.
extern "C" void battle_copy_detail_live_release_fields_status()
{
    field<unsigned>(view,156)=clear;
}

// CRO file offset 0xa73ac.
extern "C" void battle_copy_detail_live_release_fields_item_label()
{
    field<unsigned>(view,160)=clear;
}

// CRO file offset 0xa73bc.
extern "C" void battle_copy_detail_live_release_fields_helper()
{
    field<unsigned>(view,140)=clear;
}
