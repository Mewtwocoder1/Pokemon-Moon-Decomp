#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned char *result;
__global_reg(2) unsigned source;

// CRO file offset 0xd9ec0.
extern "C" void battle_event_store_source_selection(unsigned selected,unsigned flag)
{
    if(selected==source) field<unsigned>(result,4)=flag;
}
