struct MotionScaleFrame {float requested_scale,heading,initial_scale,selected_scale;void *motion;};
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
static __declspec(noinline) void capture_motion_scale(MotionScaleFrame *frame,float scale,float heading,float initial_scale)
{
    frame->requested_scale=scale;frame->heading=heading;frame->initial_scale=initial_scale;
}
static __declspec(noinline) void store_motion_scale(MotionScaleFrame *frame,float scale,float heading,float initial_scale)
{
    frame->selected_scale=scale;frame->heading=heading;frame->initial_scale=initial_scale;
}

// CRO file offset 0x76510. Retain the current scale when the requested scale is zero.
extern "C" void battle_motion_live_scale_selection_2_1(MotionScaleFrame *frame,void *heap,float heading,float scale,float initial_scale)
{
    volatile MotionScaleFrame *live=frame;
    live->heading=heading;
    live->requested_scale=scale;
    live->initial_scale=initial_scale;
    capture_motion_scale(frame,scale,heading,initial_scale);
    scale=scale==0.0f?initial_scale:scale;
    frame->motion=cro_target_Battle_allocate_000210(32,heap);
    store_motion_scale(frame,scale,heading,initial_scale);
}
