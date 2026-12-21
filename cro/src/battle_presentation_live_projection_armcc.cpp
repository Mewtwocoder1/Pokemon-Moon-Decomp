#include "battle_presentation_dispatch_armcc.cpp"
__global_reg(2) Matrix4 *perspective_matrix;

// CRO file offset 0x4eae8. Build the final perspective row.
extern "C" void battle_presentation_perspective_row(float zero_x,float zero_y,float zero_w,float depth_sign)
{
    perspective_matrix->values[12]=zero_x;
    perspective_matrix->values[13]=zero_y;
    perspective_matrix->values[14]=depth_sign;
    perspective_matrix->values[15]=zero_w;
}

// CRO file offsets 0x4e75c, 0x4e794 and 0x4eae0.
extern "C" void battle_presentation_projection_defaults(Matrix4 *orthographic, Matrix3 *view, Vector *eye, Vector *up)
{
    const float near_plane=-200.0f;
    const float far_plane=200.0f;
    const float zero=0.0f;
    cro_target_Battle_identity_0717e4(orthographic);
    orthographic->values[12]=zero;
    orthographic->values[13]=zero;
    Vector target={zero,zero,near_plane};
    cro_target_Battle_projection_06d05c(orthographic,1);
    cro_target_Battle_view_072638(view,eye,&target,up);
    cro_target_Battle_identity_0717e4(perspective_matrix);
    perspective_matrix->values[12]=zero;
    perspective_matrix->values[13]=zero;
    perspective_matrix->values[14]=-1.0f;
    perspective_matrix->values[15]=zero;
    target.z=far_plane;
    cro_target_Battle_projection_06d05c(perspective_matrix,0);
    cro_target_Battle_view_072638(view,eye,&target,up);
}
