#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *request;

// CRO file offset 0x1e62c.
extern "C" unsigned battle_effect_live_request_record_advance_record()
{
    unsigned value=field<unsigned>(request,0); request+=8; return value;
}
