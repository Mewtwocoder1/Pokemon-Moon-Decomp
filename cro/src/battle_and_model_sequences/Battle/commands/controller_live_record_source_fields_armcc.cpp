#include "../../../leaf_fields.hpp"
using cro::field;
struct RecordArgs { void *controller; void *record; void *source; }; struct ConfigArgs { void *controller; unsigned mode; };
__global_reg(3) unsigned char *config;

// CRO file offset 0x11208.
extern "C" __value_in_regs ConfigArgs battle_controller_live_record_source_fields_mode(void *controller)
{
    ConfigArgs args={controller,config[103]}; return args;
}

// CRO file offset 0x112d4.
extern "C" __value_in_regs RecordArgs battle_controller_live_record_source_fields_first_preset(void *controller,void *record)
{
    RecordArgs args={controller,record,field<void *>(config,744)}; return args;
}

// CRO file offset 0x11310.
extern "C" __value_in_regs RecordArgs battle_controller_live_record_source_fields_second_preset(void *controller,void *record)
{
    RecordArgs args={controller,record,field<void *>(config,748)}; return args;
}

// CRO file offset 0x1134c.
extern "C" __value_in_regs RecordArgs battle_controller_live_record_source_fields_third_preset(void *controller,void *record)
{
    RecordArgs args={controller,record,field<void *>(config,752)}; return args;
}
