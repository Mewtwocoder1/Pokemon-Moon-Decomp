struct CameraPresetVector {
    float x, y, z;
    CameraPresetVector(float x_value, float y_value, float z_value)
        : x(x_value), y(y_value), z(z_value) {}
};

// The surrounding camera routine retains these values across the guarded initializer.
__global_reg(1) float *camera_distance;
__global_reg(2) CameraPresetVector *position_output;
__global_reg(3) CameraPresetVector *rotation_output;
__global_reg(4) unsigned first_group;
__global_reg(5) unsigned second_group;

// CRO file offset 0x3648c. Initialize the original guarded camera preset array.
extern "C" CameraPresetVector *battle_camera_primary_rotation_preset(unsigned preset_index)
{
    static CameraPresetVector primary_rotation_presets[9] = {
        CameraPresetVector(-50, 50, -40),
        CameraPresetVector(-45, 56, -40),
        CameraPresetVector(-40, 62, -40),
        CameraPresetVector(-50, 60, -20),
        CameraPresetVector(-45, 70, -20),
        CameraPresetVector(-40, 80, -20),
        CameraPresetVector(0, 130, 90),
        CameraPresetVector(0, 130, 90),
        CameraPresetVector(0, 130, 90)
    };
    return primary_rotation_presets + preset_index;
}
