#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *config;
__global_reg(2) unsigned char *model;
__global_reg(5) unsigned mode;
__global_reg(6) unsigned id;

// CRO file offset 0x54e98.
extern "C" void battle_scene_live_model_configuration_fields_config()
{
    config=model+260;
}

// CRO file offset 0x54ed4.
extern "C" void battle_scene_live_model_configuration_fields_mode()
{
    model[284]=mode;
}

// CRO file offset 0x54ed8.
extern "C" void battle_scene_live_model_configuration_fields_id()
{
    field<unsigned short>(config,32)=id;
}
