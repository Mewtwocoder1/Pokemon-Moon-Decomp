#include "battle_presentation_manager_scratch_armcc.cpp"
__global_reg(2) Matrix4 *projection;
struct ProjectionInputValues { float width; float height; float zero; float near_plane; float far_plane; float depth; float one; float offset; float aspect; };
static __declspec(noinline) void retain_projection_values(ProjectionInputValues *record,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    record->width=width;
    record->height=height;
    record->zero=zero;
    record->near_plane=near_plane;
    record->far_plane=far_plane;
    record->depth=depth;
    record->one=one;
    record->offset=offset;
}

static __declspec(noinline) void finish_perspective_matrix(Matrix4 *matrix,const ProjectionInputValues *values,const volatile float *selected)
{
    const float zero=*selected;
    matrix->values[0]=values->width; matrix->values[1]=zero; matrix->values[2]=zero; matrix->values[3]=zero;
    matrix->values[4]=zero; matrix->values[5]=values->height; matrix->values[6]=zero; matrix->values[7]=zero;
    matrix->values[8]=zero; matrix->values[9]=zero; matrix->values[10]=values->depth; matrix->values[11]=values->offset;
    matrix->values[12]=zero; matrix->values[13]=zero; matrix->values[14]=-values->one; matrix->values[15]=zero;
}

// CRO file offset 0x4e86c. Initialize the selected view-vector component in its original frame.
extern "C" void battle_presentation_live_projection_stack_at_4e86c(ProjectionInputValues *values,const PresentationScratch &snapshot,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    PresentationScratch frame=snapshot;
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    cro_target_Battle_identity_072bbc(&frame.ortho.view_identity);
    static_cast<volatile PresentationScratch &>(frame).ortho.eye.z=zero;
    cro_target_Battle_view_072638(&frame.ortho.view,&frame.ortho.eye,&frame.ortho.target,&frame.ortho.up);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4e870. Initialize the selected view-vector component in its original frame.
extern "C" void battle_presentation_live_projection_stack_at_4e870(ProjectionInputValues *values,const PresentationScratch &snapshot,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    PresentationScratch frame=snapshot;
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    cro_target_Battle_identity_072bbc(&frame.ortho.view_identity);
    static_cast<volatile PresentationScratch &>(frame).ortho.target.x=zero;
    cro_target_Battle_view_072638(&frame.ortho.view,&frame.ortho.eye,&frame.ortho.target,&frame.ortho.up);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4e874. Initialize the selected view-vector component in its original frame.
extern "C" void battle_presentation_live_projection_stack_at_4e874(ProjectionInputValues *values,const PresentationScratch &snapshot,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    PresentationScratch frame=snapshot;
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    cro_target_Battle_identity_072bbc(&frame.ortho.view_identity);
    static_cast<volatile PresentationScratch &>(frame).ortho.target.y=zero;
    cro_target_Battle_view_072638(&frame.ortho.view,&frame.ortho.eye,&frame.ortho.target,&frame.ortho.up);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4e888. Initialize the selected view-vector component in its original frame.
extern "C" void battle_presentation_live_projection_stack_at_4e888(ProjectionInputValues *values,const PresentationScratch &snapshot,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    PresentationScratch frame=snapshot;
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    cro_target_Battle_identity_072bbc(&frame.ortho.view_identity);
    static_cast<volatile PresentationScratch &>(frame).ortho.up.z=zero;
    cro_target_Battle_view_072638(&frame.ortho.view,&frame.ortho.eye,&frame.ortho.target,&frame.ortho.up);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4eba4. Initialize the selected view-vector component in its original frame.
extern "C" void battle_presentation_live_projection_stack_at_4eba4(ProjectionInputValues *values,const PresentationScratch &snapshot,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    PresentationScratch frame=snapshot;
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    cro_target_Battle_identity_072bbc(&frame.perspective.view_identity);
    static_cast<volatile PresentationScratch &>(frame).perspective.eye.x=zero;
    cro_target_Battle_view_072638(&frame.perspective.view,&frame.perspective.eye,&frame.perspective.target,&frame.perspective.up);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4ebac. Initialize the selected view-vector component in its original frame.
extern "C" void battle_presentation_live_projection_stack_at_4ebac(ProjectionInputValues *values,const PresentationScratch &snapshot,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    PresentationScratch frame=snapshot;
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    cro_target_Battle_identity_072bbc(&frame.perspective.view_identity);
    static_cast<volatile PresentationScratch &>(frame).perspective.eye.z=zero;
    cro_target_Battle_view_072638(&frame.perspective.view,&frame.perspective.eye,&frame.perspective.target,&frame.perspective.up);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4ebb4. Initialize the selected view-vector component in its original frame.
extern "C" void battle_presentation_live_projection_stack_at_4ebb4(ProjectionInputValues *values,const PresentationScratch &snapshot,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    PresentationScratch frame=snapshot;
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    cro_target_Battle_identity_072bbc(&frame.perspective.view_identity);
    static_cast<volatile PresentationScratch &>(frame).perspective.target.y=zero;
    cro_target_Battle_view_072638(&frame.perspective.view,&frame.perspective.eye,&frame.perspective.target,&frame.perspective.up);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4ebc4. Initialize the selected view-vector component in its original frame.
extern "C" void battle_presentation_live_projection_stack_at_4ebc4(ProjectionInputValues *values,const PresentationScratch &snapshot,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    PresentationScratch frame=snapshot;
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    cro_target_Battle_identity_072bbc(&frame.perspective.view_identity);
    static_cast<volatile PresentationScratch &>(frame).perspective.up.z=zero;
    cro_target_Battle_view_072638(&frame.perspective.view,&frame.perspective.eye,&frame.perspective.target,&frame.perspective.up);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4eae0. Stage the perspective aspect and selected zero component.
extern "C" void battle_presentation_live_projection_stack_at_4eae0_aspect(ProjectionInputValues *values,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    live->aspect=height/width;
    cro_target_Battle_identity_0717e4(projection);
    static_cast<volatile Matrix4 *>(projection)->values[12]=zero;
    finish_perspective_matrix(projection,values,&projection->values[12]);
    cro_target_Battle_projection_06d05c(projection,0);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4eae4. Stage the perspective aspect and selected zero component.
extern "C" void battle_presentation_live_projection_stack_at_4eae4_aspect(ProjectionInputValues *values,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    live->aspect=height/width;
    cro_target_Battle_identity_0717e4(projection);
    static_cast<volatile Matrix4 *>(projection)->values[13]=zero;
    finish_perspective_matrix(projection,values,&projection->values[13]);
    cro_target_Battle_projection_06d05c(projection,0);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}

// CRO file offset 0x4eaec. Stage the perspective aspect and selected zero component.
extern "C" void battle_presentation_live_projection_stack_at_4eaec_aspect(ProjectionInputValues *values,float width, float height, float zero, float near_plane, float far_plane, float depth, float one, float offset)
{
    volatile ProjectionInputValues *live=values;
    live->width=width;
    live->height=height;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->depth=depth;
    live->one=one;
    live->offset=offset;
    live->aspect=height/width;
    cro_target_Battle_identity_0717e4(projection);
    static_cast<volatile Matrix4 *>(projection)->values[15]=zero;
    finish_perspective_matrix(projection,values,&projection->values[15]);
    cro_target_Battle_projection_06d05c(projection,0);
    retain_projection_values(values,width,height,zero,near_plane,far_plane,depth,one,offset);
}
