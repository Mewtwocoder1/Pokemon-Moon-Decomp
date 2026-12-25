#include "../../../Battle/moves/queued_events_armcc.cpp"
struct CameraTransitionFrame {unsigned char leading[4];QueuedModelMove move;unsigned char before_target[4];CommandVector resolved_target,resolved_position;unsigned char before_inputs[16];CommandVector target,position;unsigned char before_scale[12];CommandVector scale,rotation;};
__global_reg(4) CommandVector *scale_cursor;

// CRO file offset 0x95ed4. Share the local resolved-scale record across both model position queries.
extern "C" void battle_camera_live_transition_scale_cursor_0(ModelCommandView *view,CameraTransitionFrame &snapshot)
{
    CameraTransitionFrame frame=snapshot;
    scale_cursor=&frame.scale;

    frame.move.position=frame.position;
    cro_target_Battle_resolvecameramodel_073bb0(view,&frame.move,&frame.resolved_position,&frame.rotation,scale_cursor,true);
    frame.move.position=frame.target;
    cro_target_Battle_resolvecameramodel_073bb0(view,&frame.move,&frame.resolved_target,&frame.rotation,scale_cursor,true);
    snapshot=frame;
}
