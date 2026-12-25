#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned cleared;
struct NetworkInitializationArgs { void *record; void *header; void *source; unsigned count; };

// CRO file offset 0xe26c0.
extern "C" __value_in_regs NetworkInitializationArgs battle_network_initialize_inheritance_record(void *record,void *header,void *source,unsigned count,unsigned char *inheritance)
{
    field<unsigned>(inheritance,256)=cleared;
    NetworkInitializationArgs args={record,header,source,count};
    return args;
}
