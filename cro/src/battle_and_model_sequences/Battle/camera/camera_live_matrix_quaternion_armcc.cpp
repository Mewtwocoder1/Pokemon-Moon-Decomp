#include "camera_update_armcc.cpp"

static __declspec(noinline) float diagonal_difference(const Matrix34 *matrix,unsigned dominant)
{
    unsigned second=(dominant+1)%3,third=(dominant+2)%3;
    return matrix->rows[dominant][dominant]-matrix->rows[second][second]-matrix->rows[third][third];
}
struct MatrixTrace { float xx,yy,trace; };
static __declspec(noinline) __value_in_regs MatrixTrace matrix_trace(const Matrix34 *matrix)
{
    float xx=matrix->rows[0][0],yy=matrix->rows[1][1];
    MatrixTrace value={xx,yy,xx+yy+matrix->rows[2][2]}; return value;
}
static __declspec(noinline) float sqrt_trace(float trace,float root_argument)
{
    return trace>=0.0f?sqrtf(root_argument):0.0f;
}
static __declspec(noinline) void store_dominant_quaternion(Quaternion *rotation,const Matrix34 *matrix,unsigned dominant,float root,float factor)
{
    float value=root*0.5f;
    if(dominant==0){
        rotation->x=value;
        rotation->y=(matrix->rows[1][0]+matrix->rows[0][1])*factor;
        rotation->z=(matrix->rows[0][2]+matrix->rows[2][0])*factor;
        rotation->w=(matrix->rows[2][1]-matrix->rows[1][2])*factor;
    } else if(dominant==1){
        rotation->y=value;
        rotation->z=(matrix->rows[2][1]+matrix->rows[1][2])*factor;
        rotation->x=(matrix->rows[1][0]+matrix->rows[0][1])*factor;
        rotation->w=(matrix->rows[0][2]-matrix->rows[2][0])*factor;
    } else {
        rotation->z=value;
        rotation->x=(matrix->rows[0][2]+matrix->rows[2][0])*factor;
        rotation->y=(matrix->rows[2][1]+matrix->rows[1][2])*factor;
        rotation->w=(matrix->rows[1][0]-matrix->rows[0][1])*factor;
    }
}
static __declspec(noinline) void finish_camera_frame(AnimatedCameraScratch *frame,CameraState *camera,
    float eye_x,float eye_y,float eye_z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float translation_x,float translation_y,float translation_z,float scale_x,float one,float half,float two,float zero)
{
    frame->forward_reference.x=zero; frame->forward_reference.y=zero; frame->forward_reference.z=one;
    frame->up_reference.x=zero; frame->up_reference.y=one; frame->up_reference.z=zero;
    frame->eye.x=eye_x*scale_x+translation_x;
    frame->eye.y=eye_y*camera->scale.y+translation_y;
    frame->eye.z=eye_z*camera->scale.z+translation_z;
    frame->aspect=aspect; frame->fov_degrees=fov*180.0f*0.31830987334251404f;
    camera->animated_near=near_plane; camera->animated_far=far_plane;
    camera->yaw=yaw;
    frame->trig_a=half; frame->trig_b=two;
}
static __declspec(noinline) void resolve_trace_quaternion(Quaternion *rotation,const Matrix34 *matrix,float xx,float root_argument,float trace)
{
    if(trace>=0.0f){
        float root=sqrtf(root_argument),factor=-0.5f/root;
        rotation->w=root*0.5f;
        rotation->x=(matrix->rows[1][2]-matrix->rows[2][1])*factor;
        rotation->y=(matrix->rows[2][0]-matrix->rows[0][2])*factor;
        rotation->z=(matrix->rows[0][1]-matrix->rows[1][0])*factor;
    }else{
        float yy=matrix->rows[1][1],zz=matrix->rows[2][2];
        unsigned dominant=xx<yy?(yy<zz?2:1):(xx<zz?2:0);
        float root=sqrtf(diagonal_difference(matrix,dominant)+1.0f);
        store_dominant_quaternion(rotation,matrix,dominant,root,0.5f/root);
    }
}

// CRO file offsets 0x3d7a0–0x3d838. Preserve the live animation transform fields across the quaternion conversion.
extern "C" void battle_camera_matrix_live_sum(AnimatedCameraScratch *frame,CameraState *camera,unsigned dominant,
    float eye_x,float eye_y,float eye_z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float translation_x,float translation_y,float translation_z,float scale_x,float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->eye.x=eye_x; live->eye.y=eye_y; live->eye.z=eye_z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    field<volatile float>(camera,116)=translation_x; field<volatile float>(camera,120)=translation_y;
    field<volatile float>(camera,124)=translation_z; field<volatile float>(camera,132)=scale_x;
    live->trig_a=half; live->trig_b=two; live->forward_reference.x=zero;
    float difference=diagonal_difference(&frame->euler,dominant);
    float root=sqrt_trace(difference,difference+one);
    float factor=0.5f/root;
    store_dominant_quaternion(&frame->rotation,&frame->euler,dominant,root,factor);
    finish_camera_frame(frame,camera,eye_x,eye_y,eye_z,near_plane,far_plane,fov,aspect,yaw,
        translation_x,translation_y,translation_z,scale_x,one,half,two,zero);
}

// CRO file offsets 0x3d7ac–0x3d844. Preserve the live animation transform fields across the quaternion conversion.
extern "C" void battle_camera_matrix_live_factor(AnimatedCameraScratch *frame,CameraState *camera,unsigned dominant,
    float eye_x,float eye_y,float eye_z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float translation_x,float translation_y,float translation_z,float scale_x,float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->eye.x=eye_x; live->eye.y=eye_y; live->eye.z=eye_z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    field<volatile float>(camera,116)=translation_x; field<volatile float>(camera,120)=translation_y;
    field<volatile float>(camera,124)=translation_z; field<volatile float>(camera,132)=scale_x;
    live->up_reference.y=one; live->trig_b=two; live->forward_reference.x=zero;
    float difference=diagonal_difference(&frame->euler,dominant);
    float root=sqrtf(difference+1.0f);
    float factor=half/root;
    store_dominant_quaternion(&frame->rotation,&frame->euler,dominant,root,factor);
    finish_camera_frame(frame,camera,eye_x,eye_y,eye_z,near_plane,far_plane,fov,aspect,yaw,
        translation_x,translation_y,translation_z,scale_x,one,half,two,zero);
}

// CRO file offset 0x3d70c. Form the positive-trace root argument.
extern "C" void battle_camera_matrix_trace_sum(AnimatedCameraScratch *frame,CameraState *camera,unsigned dominant,
    float eye_x,float eye_y,float eye_z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float translation_x,float translation_y,float translation_z,float scale_x,float one,float half,float two,float zero)
{
    volatile AnimatedCameraScratch *live=frame;
    live->eye.x=eye_x; live->eye.y=eye_y; live->eye.z=eye_z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    field<volatile float>(camera,116)=translation_x; field<volatile float>(camera,120)=translation_y;
    field<volatile float>(camera,124)=translation_z; field<volatile float>(camera,132)=scale_x;
    live->trig_a=half; live->trig_b=two; live->forward_reference.x=zero;
    MatrixTrace trace=matrix_trace(&frame->euler);
    resolve_trace_quaternion(&frame->rotation,&frame->euler,trace.xx,trace.trace+one,trace.trace);
    finish_camera_frame(frame,camera,eye_x,eye_y,eye_z,near_plane,far_plane,fov,aspect,yaw,
        translation_x,translation_y,translation_z,scale_x,one,half,two,zero);
}

// CRO file offset 0x3d700. Select the positive or dominant trace conversion.
extern "C" void battle_camera_matrix_trace_compare(AnimatedCameraScratch *frame,CameraState *camera,unsigned dominant,
    float eye_x,float zero,float eye_z,float near_plane,float far_plane,float fov,float aspect,float yaw,
    float translation_x,float translation_y,float translation_z,float scale_x,float one,float half,float two,float eye_y)
{
    volatile AnimatedCameraScratch *live=frame;
    live->eye.x=eye_x; live->eye.y=eye_y; live->eye.z=eye_z;
    field<volatile float>(camera,176)=near_plane; field<volatile float>(camera,180)=far_plane;
    field<volatile float>(camera,172)=fov; live->aspect=aspect;
    field<volatile float>(camera,128)=yaw;
    field<volatile float>(camera,116)=translation_x; field<volatile float>(camera,120)=translation_y;
    field<volatile float>(camera,124)=translation_z; field<volatile float>(camera,132)=scale_x;
    live->up_reference.y=one; live->trig_a=half; live->trig_b=two;
    MatrixTrace trace=matrix_trace(&frame->euler);
    if(trace.trace>=zero) resolve_trace_quaternion(&frame->rotation,&frame->euler,trace.xx,trace.trace+1.0f,trace.trace);
    else resolve_trace_quaternion(&frame->rotation,&frame->euler,trace.xx,0.0f,trace.trace);
    live->eye.y=eye_y;
    finish_camera_frame(frame,camera,eye_x,eye_y,eye_z,near_plane,far_plane,fov,aspect,yaw,
        translation_x,translation_y,translation_z,scale_x,one,half,two,zero);
}
