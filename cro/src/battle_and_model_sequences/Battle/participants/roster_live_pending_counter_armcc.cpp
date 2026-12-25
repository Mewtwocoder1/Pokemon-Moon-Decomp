#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *view;

// CRO file offset 0x9bd84.
extern "C" unsigned battle_roster_increment_pending_count(unsigned success,unsigned enabled)
{
    if(enabled) success=field<unsigned>(view,136)+1;
    return success;
}
