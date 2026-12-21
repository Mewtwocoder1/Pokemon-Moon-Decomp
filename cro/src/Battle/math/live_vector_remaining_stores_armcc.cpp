struct PresetVector {float x,y,z;};
struct PresetVectorValues {float first,second,third,fourth;};
struct CameraPresetRecord {float values[24];};
__global_reg(7) CameraPresetRecord *rotation_table;

// CRO file offset 0x36634. Store the recovered third preset component.
extern "C" __value_in_regs PresetVectorValues battle_preset_rotation_component_store(float first,float second,float component,float fourth)
{
    rotation_table->values[8]=component;
    PresetVectorValues result={first,second,component,fourth};
    return result;
}
