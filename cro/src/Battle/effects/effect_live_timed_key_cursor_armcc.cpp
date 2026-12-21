#include "../participants/actor_motion_controls_armcc.cpp"
struct TimedPositionKeyFrame {unsigned char preceding[64];Vector positions[5];int keys[5];};
__global_reg(5) int *key_cursor;
__global_reg(6) Vector *position_cursor;

// CRO file offset 0x5910c. Read the five timed position keys in the recovered frame.
extern "C" void battle_effect_live_timed_key_cursor_0(void *reader,TimedPositionKeyFrame &snapshot)
{
    TimedPositionKeyFrame frame=snapshot;
    cro_target_Battle_constructarray_000238(frame.positions,cro_address_Battle_059228,12,5);
    key_cursor=frame.keys;
    position_cursor=frame.positions;

#pragma unroll(0)
    for(int index=0;index<5;++index) {
        cro_target_Battle_read_0005b0(reader,&key_cursor[index],1);
        cro_target_Battle_read_000ee8(reader,&position_cursor[index],1);

    }
    snapshot=frame;
}
