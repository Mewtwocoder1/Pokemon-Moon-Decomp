#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *request;

// CRO file offset 0x11920.
extern "C" unsigned battle_controller_live_request_slot_id_id()
{
    return request[102];
}
