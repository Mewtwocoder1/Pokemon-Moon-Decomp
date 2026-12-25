#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *entry;

// CRO file offset 0xb20f4.
extern "C" void *battle_scene_live_manager_release_fields_first()
{
    return field<void *>(entry,1348);
}

// CRO file offset 0xb2124.
extern "C" void *battle_scene_live_manager_release_fields_second()
{
    return field<void *>(entry,1324);
}

// CRO file offset 0xb21c4.
extern "C" void *battle_scene_live_manager_release_fields_third()
{
    return field<void *>(entry,1380);
}
