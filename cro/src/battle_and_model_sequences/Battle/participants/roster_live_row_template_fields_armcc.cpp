#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned index;
__global_reg(3) unsigned char *row;
__global_reg(7) unsigned char *main;

// CRO file offset 0x9d680.
extern "C" unsigned battle_roster_live_row_template_fields_template_stride(unsigned five_words)
{
    return five_words+index*8;
}

// CRO file offset 0x9d68c.
extern "C" void battle_roster_live_row_template_fields_main()
{
    main=row+28;
}

// CRO file offset 0x9d6a8.
extern "C" void battle_roster_live_row_template_fields_trailer()
{
    row+=60;
}
