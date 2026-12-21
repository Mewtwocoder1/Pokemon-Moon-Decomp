

struct CameraPoint { float x,y,z; };

// CRO file offset 0x95f84.
extern "C" void battle_blend_selected_camera_points(CameraPoint *position, CameraPoint *target, int percentage, float position_x, float source_x, float position_y, float position_z, float, float target_source_x, float target_source_z, float target_source_y, float source_z, float source_y, float unit)
{
    float dz = position_z-source_z;
    float dx = position_x-source_x;
    float dy = position_y-source_y;
    __schedule_barrier();
    float fraction = percentage*unit;
    dx*=fraction;dy*=fraction;dz*=fraction;
    CameraPoint *position_fields = position;
    position_fields->x = source_x+dx;
    position_fields->y = source_y+dy;
    position_fields->z = source_z+dz;
    CameraPoint *target_fields = target;
    float tx = target_fields->x-target_source_x;
    float ty = target_fields->y-target_source_y;
    float tz = target_fields->z-target_source_z;
    tx*=fraction;ty*=fraction;tz*=fraction;
    target_fields->x = target_source_x+tx;
    target_fields->y = target_source_y+ty;
    target_fields->z = target_source_z+tz;
}
