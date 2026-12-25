#include "../../../Battle/presentation/scene_positions_armcc.cpp"
struct FormationCameraValues {float distance,partner_distance,minimum,position_x,position_z,lower,upper,negative_one;};
static __declspec(noinline) void retain_formation_values(FormationCameraValues *values,float distance,float partner,float minimum,float x,float z,float lower,float upper,float negative_one)
{
    values->distance=distance;
    values->partner_distance=partner;
    values->minimum=minimum;
    values->position_x=x;
    values->position_z=z;
    values->lower=lower;
    values->upper=upper;
    values->negative_one=negative_one;
}
static __declspec(noinline) void prepare_formation_camera(SceneCoordinate *output,int slot,float distance,float lower,float upper,float negative_one)
{
    SceneCoordinate *table=cro_address_Battle_078eb0;
    if(!(cro_address_Battle_078ea0[15]&1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_078eb4)) {
        initialize_camera_positions(table,lower,upper,lower,upper,&cro_address_Battle_078eb4);
    }
    copy_scaled_coordinate(output,&table[slot],distance);
}

// CRO file offset 0x78dac. Keep the near-side formation X coordinate across the guarded table initializer.
extern "C" void battle_formation_camera_live_constant_12(FormationCameraValues *values,ScenePositionState *scene,SceneCoordinate *output,int slot,float distance,float partner,float x,float z)
{
    volatile FormationCameraValues *live=values;
    live->distance=distance;
    live->partner_distance=partner;
    live->position_x=x;
    live->position_z=z;
    const unsigned mode=position_method<unsigned (*)(ScenePositionState *)>(scene,124)(scene);
    const float upper=70.0f,minimum=500.0f,lower=-70.0f,negative_one=-1.0f;
    if(mode==0 || mode==3) {
        prepare_formation_camera(output,slot,distance<minimum?minimum:distance,lower,upper,negative_one);
    }
    retain_formation_values(values,distance,partner,minimum,x,z,lower,upper,negative_one);
}
