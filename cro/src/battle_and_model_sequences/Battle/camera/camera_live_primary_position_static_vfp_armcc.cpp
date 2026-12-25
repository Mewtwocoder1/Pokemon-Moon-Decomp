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

// CRO file offset 0x363b8. Initialize the original guarded camera preset array.
extern "C" CameraPresetVector *battle_camera_primary_position_preset(unsigned preset_index)
{
    static CameraPresetVector primary_position_presets[9] = {
        CameraPresetVector(125, 50, 360),
        CameraPresetVector(155, 56, 380),
        CameraPresetVector(185, 62, 400),
        CameraPresetVector(236, 110, 460),
        CameraPresetVector(256, 106, 465),
        CameraPresetVector(276, 102, 470),
        CameraPresetVector(220, 150, 470),
        CameraPresetVector(240, 140, 485),
        CameraPresetVector(260, 130, 500)
    };
    return primary_position_presets + preset_index;
}
