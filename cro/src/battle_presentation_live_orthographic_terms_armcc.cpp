#include "battle_presentation_manager_scratch_armcc.cpp"
static __declspec(noinline) void store_orthographic_coefficients(Matrix4 *matrix,float depth,float vertical,float half_height,float depth_translation,float half_width,float horizontal,float zero)
{
    matrix->values[0]=horizontal;
    matrix->values[1]=zero; matrix->values[2]=zero; matrix->values[3]=-(zero*half_width);
    matrix->values[4]=zero; matrix->values[5]=vertical; matrix->values[6]=zero; matrix->values[7]=-(zero*half_height);
    matrix->values[8]=zero; matrix->values[9]=zero; matrix->values[10]=depth; matrix->values[11]=depth_translation;
    matrix->values[12]=zero; matrix->values[13]=zero; matrix->values[14]=zero; matrix->values[15]=1;
}

// CRO file offset 0x4e768. Form the orthographic projection translation.
extern "C" void battle_presentation_ortho_term_0_0(PresentationScratch *scratch,float zero,float width,float height)
{
    volatile Matrix4 &live=scratch->ortho.identity;
    live.values[1]=zero;
    live.values[0]=width;
    live.values[5]=height;
    Matrix4 *matrix=static_cast<Matrix4*>(cro_target_Battle_identity_0717e4(&scratch->ortho.matrix));
    store_orthographic_coefficients(matrix,1.0f/480,1.0f/120,1.0f/240,1.0f/15,0.0025f,0.005f,zero);
    scratch->ortho.identity.values[0]=width;
    scratch->ortho.identity.values[5]=height;
    cro_target_Battle_projection_06d05c(matrix,1);
}
