#include "../presentation/scene_geometry_armcc.cpp"

__global_reg(6) Vec3 *position_table;
__global_reg(7) Vec3 *rotation_table;
__global_reg(8) float *position_pair;

struct CameraComponentViews { float *first, *second, *third, *fourth; };

// CRO file offset 0x36378.
extern "C" void battle_camera_capture_alternate_position_table()
{
    position_table = cro_address_Battle_0366ec;
}

// CRO file offset 0x3638c.
extern "C" void battle_camera_capture_primary_position_table()
{
    position_table = cro_address_Battle_0366f0;
}

// CRO file offset 0x3646c.
extern "C" void battle_camera_capture_primary_rotation_table()
{
    rotation_table = cro_address_Battle_036748;
}

// CRO file offset 0x365dc.
extern "C" void battle_camera_capture_alternate_rotation_table()
{
    rotation_table = cro_address_Battle_03679c;
}

// CRO file offset 0x363fc.
extern "C" __value_in_regs CameraComponentViews battle_camera_capture_primary_position_group(
    float *first, float *second, float *third)
{
    CameraComponentViews views = {first, second, third, reinterpret_cast<float *>(position_table) + 12};
    return views;
}

// CRO file offset 0x36560.
extern "C" __value_in_regs CameraComponentViews battle_camera_capture_alternate_position_group(
    float *first, float *second, float *third)
{
    CameraComponentViews views = {first, second, third, reinterpret_cast<float *>(position_table) + 13};
    return views;
}

// CRO file offsets 0x364e0 and 0x364f0.
extern "C" float *battle_camera_capture_rotation_group_six()
{
    return reinterpret_cast<float *>(rotation_table) + 18;
}

extern "C" float *battle_camera_capture_rotation_group_seven()
{
    return reinterpret_cast<float *>(rotation_table) + 21;
}

// CRO file offset 0x36584.
extern "C" void battle_camera_capture_position_group_six()
{
    position_pair = reinterpret_cast<float *>(position_table) + 19;
}

// CRO file offset 0x3669c. The first group index has already been scaled to float components.
extern "C" float *battle_camera_capture_indexed_rotation(void *, unsigned component_index)
{
    return reinterpret_cast<float *>(rotation_table) + component_index;
}
