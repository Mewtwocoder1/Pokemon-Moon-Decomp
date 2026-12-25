#include "../presentation/presentation_dispatch_armcc.cpp"

struct OrthographicProjectionComponents { void *state; unsigned row3_col0; unsigned row3_col1; unsigned row3_col2; };

// CRO file offset 0x4e848.
extern "C" __value_in_regs OrthographicProjectionComponents battle_copy_orthographic_projection_fields(void *state)
{
    Matrix4 orthographic;
    cro_target_Battle_identity_0717e4(&orthographic);
    orthographic.values[1]=0;orthographic.values[2]=0;orthographic.values[4]=0;
    orthographic.values[6]=0;orthographic.values[8]=0;orthographic.values[9]=0;
    orthographic.values[12]=0;orthographic.values[13]=0;orthographic.values[0]=0.005f;orthographic.values[3]=-0.0f;
    orthographic.values[5]=1.0f/120;orthographic.values[7]=-0.0f;orthographic.values[10]=1.0f/480;orthographic.values[11]=1.0f/15;
    orthographic.values[14]=0;orthographic.values[15]=1;
    cro_target_Battle_projection_06d05c(&orthographic,1);
    const unsigned row3_col0=orthographic.words[12];
    const unsigned row3_col1=orthographic.words[13];
    const unsigned row3_col2=orthographic.words[14];
    OrthographicProjectionComponents result = {state,row3_col0,row3_col1,row3_col2};
    __schedule_barrier();
    field<volatile unsigned>(state,524)=row3_col0;
    field<volatile unsigned>(state,528)=row3_col1;
    field<volatile unsigned>(state,532)=row3_col2;
    return result;
}
