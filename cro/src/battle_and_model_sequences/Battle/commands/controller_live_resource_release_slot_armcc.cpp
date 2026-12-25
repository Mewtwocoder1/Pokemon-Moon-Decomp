#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(5) unsigned char *record;

extern "C" void battle_controller_clear_live_resource_record(unsigned cleared)
{
    record+=2752;
    field<unsigned>(record,0)=cleared;
}
