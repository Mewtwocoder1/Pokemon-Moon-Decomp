extern "C" unsigned char *cro_target_Battle_initialize_08a288(unsigned char *);
struct FloatFrame128 { unsigned char preceding[128]; volatile float value; };
struct FloatFrame100 { unsigned char preceding[100]; volatile float value; };
struct NotificationFrame { unsigned char preceding[84]; volatile float weight; unsigned char between[36]; volatile float heap_word; };
struct Float4 { float first,second,third,fourth; };
struct Float3 { float x,y,z; };
struct MixedFloat4 { Float4 values; unsigned reserved; };

// CRO file offset 0x14418. Forward the original floating-point stack argument.
extern "C" float battle_live_vfp_stack_move_argument(unsigned owner,unsigned a,unsigned b,unsigned c,FloatFrame128 frame)
{
    return frame.value;
}

// CRO file offset 0x7ec94. Read the original rank-command argument word.
extern "C" float battle_live_vfp_stack_rank_argument(unsigned owner,unsigned a,unsigned b,unsigned c,FloatFrame100 frame)
{
    return frame.value;
}

// CRO file offset 0xc42c. Preserve the weight and opaque heap argument during the base constructor.
extern "C" void battle_live_vfp_stack_notification_fields(unsigned char *storage,void *battle,void *context,void *configuration,NotificationFrame frame)
{
    const float weight=frame.weight;
    const float heap_word=frame.heap_word;
    unsigned char *base=cro_target_Battle_initialize_08a288(storage+60)-60;
    *reinterpret_cast<volatile float *>(base+4)=heap_word;
    *reinterpret_cast<volatile float *>(base+112)=weight;
}
