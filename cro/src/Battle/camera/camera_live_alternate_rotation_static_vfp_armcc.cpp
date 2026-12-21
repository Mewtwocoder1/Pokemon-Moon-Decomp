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

// CRO file offset 0x365fc. Initialize the original guarded camera preset array.
extern "C" CameraPresetVector *battle_camera_alternate_rotation_preset(unsigned preset_index)
{
    static CameraPresetVector alternate_rotation_presets[9] = {
        CameraPresetVector(-40, 20, 30),
        CameraPresetVector(-25, 40, 0),
        CameraPresetVector(-10, 70, -30),
        CameraPresetVector(-40, 40, 30),
        CameraPresetVector(-40, 80, 0),
        CameraPresetVector(-40, 100, -40),
        CameraPresetVector(-100, 0, 0),
        CameraPresetVector(-80, 0, -20),
        CameraPresetVector(-70, 30, -50)
    };
    return alternate_rotation_presets + preset_index;
}
