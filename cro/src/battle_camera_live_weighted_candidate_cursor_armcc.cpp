#include "battle_scene_camera_workers_armcc.cpp"
struct WeightedCameraFrame {unsigned previous;unsigned eligible[79];unsigned total;};
__global_reg(1) unsigned selected_camera;
__global_reg(6) int eligible_count;
__global_reg(7) const CameraTableEntry *camera_table;

// CRO file offset 0x3d2a4. Select a weighted candidate from the recovered eligible-entry frame.
extern "C" unsigned battle_weighted_camera_live_cursor_1(const WeightedCameraFrame &snapshot)
{
    WeightedCameraFrame frame=snapshot;
    int roll=cro_target_Battle_randomvalue_0009b0(frame.total);
    selected_camera=0;
    const unsigned *eligible=0;
    if(eligible_count>0) eligible=frame.eligible;

    unsigned index=0;
    if(eligible_count>0) {
#pragma unroll(0)
        for(;index<eligible_count;++index) {
            const unsigned id=eligible[index];
            roll-=camera_table[id].weight;
            if(roll<0) {selected_camera=id;break;}

        }
    }
    return selected_camera;
}
