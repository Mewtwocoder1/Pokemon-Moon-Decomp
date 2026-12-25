#include "../../../Battle/math/numerics_armcc.cpp"
struct ForwardViewTerms {float z,y,x;};
static __declspec(noinline) __value_in_regs ForwardViewTerms normalized_view_forward(const BattleFloatVector *eye,const BattleFloatVector *target)
{
    const float x=target->x-eye->x,y=target->y-eye->y,z=target->z-eye->z;
    const float scale=1.0f/sqrtf(x*x+y*y+z*z);
    ForwardViewTerms result={z*scale,y*scale,x*scale};
    return result;
}

// CRO file offsets 0x72700–0x72738. Complete the corrected up vector and view translation.
extern "C" void battle_view_basis_corrected_10_0(BattleFloatMatrix *output,const BattleFloatVector *eye,const BattleFloatVector *target,const BattleFloatVector *up)
{
    ForwardViewTerms forward=normalized_view_forward(eye,target);
    float side_x=forward.y*up->z-up->y*forward.z;
    float side_y=forward.z*up->x-up->z*forward.x;
    float side_z=forward.x*up->y-up->x*forward.y;
    const float back_x=-forward.x;
    const float back_y=-forward.y;
    const float back_z=-forward.z;
    const float scale=1.0f/sqrtf(side_x*side_x+side_y*side_y+side_z*side_z);
    side_x*=scale;
    side_y*=scale;
    side_z*=scale;
    __schedule_barrier();
    const float corrected_x=side_y*forward.z-forward.y*side_z;
    const float corrected_y=side_z*forward.x-forward.z*side_x;
    const float corrected_z=side_x*forward.y-forward.x*side_y;
    const float side_offset=-(static_cast<const volatile BattleFloatVector*>(eye)->x*side_x+static_cast<const volatile BattleFloatVector*>(eye)->y*side_y+static_cast<const volatile BattleFloatVector*>(eye)->z*side_z);
    const float up_offset=-(static_cast<const volatile BattleFloatVector*>(eye)->x*corrected_x+static_cast<const volatile BattleFloatVector*>(eye)->y*corrected_y+static_cast<const volatile BattleFloatVector*>(eye)->z*corrected_z);
    const float back_offset=static_cast<const volatile BattleFloatVector*>(eye)->x*forward.x+static_cast<const volatile BattleFloatVector*>(eye)->y*forward.y+static_cast<const volatile BattleFloatVector*>(eye)->z*forward.z;
    BattleFloatMatrix *matrix=cro_target_Battle_constructmatrix_000238(output,cro_address_Battle_07276c,sizeof(BattleFloatVector),3);
    matrix->rows[0].x=side_x;matrix->rows[0].y=side_y;matrix->rows[0].z=side_z;matrix->rows[0].w=side_offset;
    matrix->rows[1].x=corrected_x;matrix->rows[1].y=corrected_y;matrix->rows[1].z=corrected_z;matrix->rows[1].w=up_offset;
    matrix->rows[2].x=back_x;matrix->rows[2].y=back_y;matrix->rows[2].z=back_z;matrix->rows[2].w=back_offset;
}
