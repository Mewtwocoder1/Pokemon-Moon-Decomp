#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_04e8f4[], cro_address_Battle_04e8f8[];
extern "C" unsigned char cro_address_Battle_04ecf0[], cro_address_Battle_04ecf4[];
__global_reg(7) unsigned char *display_context_a;
__global_reg(6) unsigned char *display_context_b;
__global_reg(2) int *display_count;
__global_reg(5) void **display_resource;

// CRO file offset 0x4e730.
extern "C" void battle_presentation_capture_display_context()
{
    display_context_a = cro_address_Battle_04e8f4;
    display_context_b = cro_address_Battle_04e8f8;
}

// CRO file offset 0x4e974.
extern "C" void battle_presentation_capture_display_resource()
{
    display_count = reinterpret_cast<int *>(cro_address_Battle_04ecf0);
    display_resource = reinterpret_cast<void **>(cro_address_Battle_04ecf4);
}
