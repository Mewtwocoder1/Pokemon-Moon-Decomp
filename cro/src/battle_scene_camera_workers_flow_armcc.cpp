#include "battle_scene_camera_workers_armcc.cpp"

extern "C" unsigned battle_case_order_check_camera_actor_requirements(void *, const CameraTableEntry *entry, unsigned first_mask, unsigned second_mask, unsigned formation)
{
    int first_any=0, second_any=0, first_right=0, first_left=0, second_right=0, second_left=0;
    switch (entry->source) {
    case 6: second_left=1; break;
    
case 5: first_left=1; break;
    
case 4: second_right=1; break;
    
case 3: first_right=1; break;
    
case 2: second_any=1; break;
    
case 1: first_any=1; break;
    }
    switch (entry->target) {
    case 1: ++first_any; break;
    case 2: ++second_any; break;
    case 3: ++first_right; break;
    case 4: ++second_right; break;
    case 5: ++first_left; break;
    case 6: ++second_left; break;
    }
    if (second_right>0 && count_camera_actor_bits(second_mask&(formation==2?14:10))<second_right) return 1;
    if (second_left>0 && count_camera_actor_bits(second_mask&(formation==1?5:1))<second_left) return 1;
    if (first_right>0 && count_camera_actor_bits(first_mask&(formation==2?14:10))<first_right) return 1;
    if (first_left>0 && count_camera_actor_bits(first_mask&(formation==1?5:1))<first_left) return 1;
    if (first_any>0 && count_camera_actor_bits(first_mask)-first_left-first_right<first_any) return 1;
    if (second_any>0 && count_camera_actor_bits(second_mask)-second_left-second_right<second_any) return 1;
    return 0;
}
