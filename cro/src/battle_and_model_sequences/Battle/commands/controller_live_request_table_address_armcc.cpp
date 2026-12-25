#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *table;

// CRO file offset 0x10130.
extern "C" void battle_controller_live_request_table_address_table(unsigned char *state)
{
    table=state+2752;
}
