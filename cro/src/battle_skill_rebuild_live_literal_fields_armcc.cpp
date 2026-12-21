#include <stdint.h>
extern "C" const unsigned char cro_address_Battle_06fbfc[];
extern "C" const unsigned char cro_address_Battle_06fc00[];
extern "C" const unsigned cro_address_Battle_06fc14[];

// Live methods-table references for the rebuild's two dialog classes.
__global_reg(5) const unsigned char *first_dialog_methods;
__global_reg(8) const unsigned char *second_dialog_methods;
__global_reg(1) const unsigned *render_flags;

// CRO file offsets 0x6f364–0x6f368.
extern "C" void battle_skill_capture_dialog_methods()
{
    first_dialog_methods = cro_address_Battle_06fbfc;
    second_dialog_methods = cro_address_Battle_06fc00;
}

// CRO file offset 0x6f930.
extern "C" void battle_skill_capture_render_flags()
{
    render_flags = cro_address_Battle_06fc14;
}
