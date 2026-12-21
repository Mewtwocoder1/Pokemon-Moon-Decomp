#include "battle_camera_update_armcc.cpp"
struct QuaternionYTerms {float sum,factor;};
struct QuaternionCameraValues {float eye_x,eye_y,eye_z,near_plane,far_plane,fov;};
static __declspec(noinline) __value_in_regs QuaternionYTerms quaternion_y_terms(AnimatedCameraScratch *frame,QuaternionCameraValues *values,unsigned component,float eye_x,float eye_y,float eye_z,float near_plane,float far_plane,float fov)
{
    values->eye_x=eye_x;values->eye_y=eye_y;values->eye_z=eye_z;
    values->near_plane=near_plane;values->far_plane=far_plane;values->fov=fov;
    const Matrix34 &m=frame->euler;
    float root,sum;
    if(component==3) {
        root=sqrtf(m.rows[0][0]+m.rows[1][1]+m.rows[2][2]+1.0f);
        sum=m.rows[2][0]-m.rows[0][2];
        QuaternionYTerms terms={sum,-0.5f/root};return terms;
    }
    if(component==0) {
        root=sqrtf(m.rows[0][0]-m.rows[1][1]-m.rows[2][2]+1.0f);
        sum=m.rows[1][0]+m.rows[0][1];
    } else {
        root=sqrtf(m.rows[2][2]-m.rows[0][0]-m.rows[1][1]+1.0f);
        sum=m.rows[2][1]+m.rows[1][2];
    }
    QuaternionYTerms terms={sum,0.5f/root};return terms;
}

// CRO file offsets 0x3d740, 0x3d7bc and 0x3d864. Form the Y quaternion component in the three matrix conversion paths.
extern "C" void battle_quaternion_live_y_product_0_0(AnimatedCameraScratch *frame,QuaternionCameraValues *values,unsigned component,float eye_x,float eye_y,float eye_z,float near_plane,float far_plane,float fov)
{
    volatile QuaternionCameraValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    QuaternionYTerms terms=quaternion_y_terms(frame,values,component,eye_x,eye_y,eye_z,near_plane,far_plane,fov);
    const float y=terms.sum*terms.factor;
    cro_target_Battle_clearmatrix_072bbc(&frame->viewMatrix);
    frame->rotation.y=y;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
}
