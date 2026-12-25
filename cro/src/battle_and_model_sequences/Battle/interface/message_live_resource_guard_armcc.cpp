#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *service;

// CRO file offset 0xaad24.
extern "C" unsigned battle_message_capture_second_resource(unsigned first)
{
    if(first) first=field<unsigned>(service,20);
    return first;
}
