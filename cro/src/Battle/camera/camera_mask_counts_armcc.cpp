struct CameraTableEntry {
    unsigned data[2];
    float weights[6];
    unsigned char source, source_position, target, target_position, camera_flag;
    unsigned char reserved[3];
    unsigned excluded[10];
    unsigned weight;
};

static __forceinline int count_camera_pairs(unsigned mask)
{
    int even=0, odd=0;
#pragma unroll(0)
    for (int pair=0; pair<2; ++pair) {
        if (mask&1) ++even;
        mask>>=1;
        if (mask&1) ++odd;
        mask>>=1;
    }
    return even+odd;
}

static __forceinline int count_camera_pairs_staged(unsigned mask)
{
    int odd=0, even=0;
    __schedule_barrier();
#pragma unroll(0)
    for (int pair=0; pair<2; ++pair) {
        if (mask&1) ++even;
        mask>>=1;
        __schedule_barrier();
        if (mask&1) ++odd;
        mask>>=1;
        __schedule_barrier();
    }
    return even+odd;
}

// CRO file offset 0x3d308. Count the actors available for each side.
extern "C" unsigned battle_camera_paired_counts(void *, const CameraTableEntry *entry, unsigned first_mask, unsigned second_mask, unsigned formation)
{
    int first_any=0, second_any=0, first_right=0, first_left=0, second_right=0, second_left=0;
    switch (entry->source) {
    case 1: first_any=1; break;
    case 2: second_any=1; break;
    case 3: first_right=1; break;
    case 4: second_right=1; break;
    case 5: first_left=1; break;
    case 6: second_left=1; break;
    }
    switch (entry->target) {
    case 1: ++first_any; break;
    case 2: ++second_any; break;
    case 3: ++first_right; break;
    case 4: ++second_right; break;
    case 5: ++first_left; break;
    case 6: ++second_left; break;
    }
    if (second_right>0 && count_camera_pairs_staged(second_mask&(formation==2?14:10))<second_right) return 1;
    if (second_left>0 && count_camera_pairs_staged(second_mask&(formation==1?5:1))<second_left) return 1;
    if (first_right>0 && count_camera_pairs_staged(first_mask&(formation==2?14:10))<first_right) return 1;
    if (first_left>0 && count_camera_pairs_staged(first_mask&(formation==1?5:1))<first_left) return 1;
    if (first_any>0 && count_camera_pairs_staged(first_mask)-first_left-first_right<first_any) return 1;
    if (second_any>0 && count_camera_pairs_staged(second_mask)-second_left-second_right<second_any) return 1;
    return 0;
}

// CRO file offset 0x3d308. Count the actors available for each side.
extern "C" unsigned battle_camera_pair_iterations(void *, const CameraTableEntry *entry, unsigned first_mask, unsigned second_mask, unsigned formation)
{
    int second_right=0, second_left=0, first_right=0, first_left=0, first_any=0, second_any=0;
    switch (entry->source) {
    case 1: first_any=1; break;
    case 2: second_any=1; break;
    case 3: first_right=1; break;
    case 4: second_right=1; break;
    case 5: first_left=1; break;
    case 6: second_left=1; break;
    }
    switch (entry->target) {
    case 1: ++first_any; break;
    case 2: ++second_any; break;
    case 3: ++first_right; break;
    case 4: ++second_right; break;
    case 5: ++first_left; break;
    case 6: ++second_left; break;
    }
    if (second_right>0 && count_camera_pairs(second_mask&(formation==2?14:10))<second_right) return 1;
    if (second_left>0 && count_camera_pairs(second_mask&(formation==1?5:1))<second_left) return 1;
    if (first_right>0 && count_camera_pairs(first_mask&(formation==2?14:10))<first_right) return 1;
    if (first_left>0 && count_camera_pairs(first_mask&(formation==1?5:1))<first_left) return 1;
    if (first_any>0 && count_camera_pairs(first_mask)-first_left-first_right<first_any) return 1;
    if (second_any>0 && count_camera_pairs(second_mask)-second_left-second_right<second_any) return 1;
    return 0;
}
