#include "../../../leaf_fields.hpp"
using cro::field;

extern "C" {
void cro_target_FieldRo_setanimation_0018bc(void *,void *,unsigned,unsigned);
void cro_target_FieldRo_setrate_0018c4(void *,unsigned,unsigned,float);
float cro_target_FieldRo_frame_001134(void *);
void cro_target_FieldRo_setframe_001994(void *,unsigned,unsigned,float);
}
template<unsigned Current, unsigned Next>
static __forceinline void set_animation_mode(void *object,bool reset)
{
    if (field<unsigned>(object,308) != Current)
        return;
    field<unsigned>(object,304)=Next;

    cro_target_FieldRo_setanimation_0018bc(&field<char>(object,16),field<void *>(object,292+Next*4),0,31);
    if (Current==2)
        cro_target_FieldRo_setrate_0018c4(&field<char>(object,16),0,31,field<float>(object,316));
    unsigned track = 31;
    unsigned layer = 0;
    if (reset)
        cro_target_FieldRo_setframe_001994(&field<char>(object,16),layer,track,0.0f);
    else
        cro_target_FieldRo_setframe_001994(&field<char>(object,16),0,31,cro_target_FieldRo_frame_001134(&field<char>(object,16)));
}
// File 0x051258, text +0x0510d8.
extern "C" void field_ro_animation_mode_051258(void *object,bool reset)
{
    set_animation_mode<2,2>(object,reset);
}
// File 0x0512e4, text +0x051164.
extern "C" void field_ro_animation_mode_0512e4(void *object,bool reset)
{
    set_animation_mode<1,1>(object,reset);
}
// File 0x05135c, text +0x0511dc.
extern "C" void field_ro_animation_mode_05135c(void *object,bool reset)
{
    set_animation_mode<2,1>(object,reset);
}
// File 0x0513e8, text +0x051268.
extern "C" void field_ro_animation_mode_0513e8(void *object,bool reset)
{
    set_animation_mode<1,2>(object,reset);
}
