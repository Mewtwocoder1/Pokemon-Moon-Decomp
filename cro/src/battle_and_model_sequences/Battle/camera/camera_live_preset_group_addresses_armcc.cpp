#include "../presentation/scene_geometry_armcc.cpp"
#include "../../../leaf_fields.hpp"
__global_reg(6) Vec3 *position_table;
__global_reg(7) Vec3 *rotation_table;
struct PresetGroupViews {float *first,*second,*third,*fourth;};
struct PresetPair {float first,second;};

// CRO file offset 0x36400. Address the live two-component preset group.
extern "C" __value_in_regs PresetGroupViews battle_camera_live_preset_pair_position_60_0(float *first,float *second,float *third,float *fourth,const PresetPair *source,unsigned adjacent)
{
    const float x=source->first,y=source->second;

    float *destination=reinterpret_cast<float *>(position_table)+15;

    destination[0]=x;destination[1]=y;

    PresetGroupViews result={first,second,third,fourth};return result;
}

// CRO file offset 0x364d8. Address the live two-component preset group.
extern "C" __value_in_regs PresetGroupViews battle_camera_live_preset_pair_rotation_64_0(float *first,float *second,float *third,float *fourth,const PresetPair *source,unsigned adjacent)
{
    const float x=source->first,y=source->second;

    float *destination=reinterpret_cast<float *>(rotation_table)+16;

    destination[0]=x;destination[1]=y;

    PresetGroupViews result={first,second,third,fourth};return result;
}

// CRO file offset 0x36568. Address the live two-component preset group.
extern "C" __value_in_regs PresetGroupViews battle_camera_live_preset_pair_position_64_0(float *first,float *second,float *third,float *fourth,const PresetPair *source,unsigned adjacent)
{
    const float x=source->first,y=source->second;

    float *destination=reinterpret_cast<float *>(position_table)+16;

    destination[0]=x;destination[1]=y;

    PresetGroupViews result={first,second,third,fourth};return result;
}
