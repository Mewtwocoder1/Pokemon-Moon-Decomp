#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *frame_view;
__global_reg(8) unsigned frame_default;

// CRO file offset 0x30ce0.
extern "C" void battle_frame_initialize_resource_fields()
{
    frame_view[176]=frame_default;
    field<unsigned>(frame_view,152)=frame_default;
    field<unsigned>(frame_view,156)=frame_default;
    field<unsigned>(frame_view,168)=frame_default;
    field<unsigned>(frame_view,172)=frame_default;
    field<unsigned>(frame_view,180)=frame_default;
    field<unsigned>(frame_view,164)=frame_default;
    frame_view[177]=frame_default;
    frame_view[160]=frame_default;
    frame_view[161]=frame_default;
}

// CRO file offset 0x30d10.
extern "C" void **battle_frame_capture_render_fields()
{
    return &field<void *>(frame_view,140);
}
