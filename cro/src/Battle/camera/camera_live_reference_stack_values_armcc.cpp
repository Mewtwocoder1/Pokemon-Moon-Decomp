#include "camera_update_armcc.cpp"
__global_reg(1) CameraState *camera;
struct CameraInputValues { float eye_x; float eye_y; float eye_z; float near_plane; float far_plane; float zero; float fov; float aspect; float yaw; float offset_x; float offset_y; float offset_z; float one; float half; float two; float scale; };
static __declspec(noinline) void retain_camera_values(CameraInputValues *record,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    record->eye_x=eye_x;
    record->eye_y=eye_y;
    record->eye_z=eye_z;
    record->near_plane=near_plane;
    record->far_plane=far_plane;
    record->zero=zero;
    record->fov=fov;
    record->aspect=aspect;
    record->yaw=yaw;
    record->offset_x=offset_x;
    record->offset_y=offset_y;
    record->offset_z=offset_z;
    record->one=one;
    record->half=half;
    record->two=two;
    record->scale=scale;
}

// CRO file offset 0x3d890. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3d890(CameraInputValues *values,const AnimatedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    AnimatedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->zero=zero;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_clearmatrix_072bbc(&frame.view_matrix);
    static_cast<volatile AnimatedCameraScratch &>(frame).forward_reference.z=one;
    frame.forward_reference.x=0.0f; frame.forward_reference.y=0.0f; cro_target_Battle_rotatevector_072b1c(&frame.vectors.forward,&frame.rotation,&frame.forward_reference);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3d8a4. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3d8a4(CameraInputValues *values,const AnimatedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    AnimatedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->zero=zero;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_rotatevector_072b1c(&frame.vectors.forward,&frame.rotation,&frame.forward_reference);
    static_cast<volatile AnimatedCameraScratch &>(frame).up_reference.y=one;
    frame.up_reference.x=0.0f; frame.up_reference.z=0.0f; cro_target_Battle_rotatevector_072b1c(&frame.up,&frame.rotation,&frame.up_reference);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3df98. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3df98(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->one=one;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_clearmatrix_072bbc(&frame.view_matrix);
    static_cast<volatile FixedCameraScratch &>(frame).up.x=zero;
    frame.up.y=1.0f; frame.up.z=0.0f; cro_target_Battle_buildview_072638(&frame.view_matrix,&frame.eye,&frame.target,&frame.up);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3df9c. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3df9c(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->zero=zero;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_clearmatrix_072bbc(&frame.view_matrix);
    static_cast<volatile FixedCameraScratch &>(frame).up.y=one;
    frame.up.x=0.0f; frame.up.z=0.0f; cro_target_Battle_buildview_072638(&frame.view_matrix,&frame.eye,&frame.target,&frame.up);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3dfa0. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3dfa0(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->one=one;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_clearmatrix_072bbc(&frame.view_matrix);
    static_cast<volatile FixedCameraScratch &>(frame).up.z=zero;
    frame.up.x=0.0f; frame.up.y=1.0f; cro_target_Battle_buildview_072638(&frame.view_matrix,&frame.eye,&frame.target,&frame.up);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3e044. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3e048(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->one=one;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_normalize_0725f4(&frame.direction,&frame.direction);
    static_cast<volatile FixedCameraScratch &>(frame).axis.y=zero;
    frame.axis.x=0.0f; frame.axis.z=1.0f; cro_target_Battle_normalize_0725f4(&frame.axis_unit,&frame.axis);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3e0c0. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3e0c0(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->one=one;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_normalize_0725f4(&frame.direction,&frame.direction);
    static_cast<volatile FixedCameraScratch &>(frame).up.z=zero;
    cro_target_Battle_buildview_072638(&frame.view_matrix,&frame.eye,&frame.target,&frame.up);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3e100. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3e100(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->one=one;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
    static_cast<volatile FixedCameraScratch &>(frame).normalized_axis.x=zero;
    frame.normalized_axis.y=0.0f; frame.normalized_axis.z=1.0f; cro_target_Battle_normalize_0725f4(&frame.axis_unit,&frame.normalized_axis);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3e108. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3e108(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->zero=zero;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
    static_cast<volatile FixedCameraScratch &>(frame).normalized_axis.z=one;
    frame.normalized_axis.x=0.0f; frame.normalized_axis.y=0.0f; cro_target_Battle_normalize_0725f4(&frame.axis_unit,&frame.normalized_axis);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3e15c. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3e15c(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->one=one;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
    static_cast<volatile FixedCameraScratch &>(frame).normalized_axis.x=zero;
    frame.normalized_axis.y=0.0f; frame.normalized_axis.z=1.0f; cro_target_Battle_normalize_0725f4(&frame.axis_unit,&frame.normalized_axis);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3e164. Prepare the camera reference-vector component in the recovered frame.
extern "C" void battle_camera_live_reference_3e164(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->zero=zero;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_normalize_0725f4(&frame.unit_direction,&frame.direction);
    static_cast<volatile FixedCameraScratch &>(frame).normalized_axis.z=one;
    frame.normalized_axis.x=0.0f; frame.normalized_axis.y=0.0f; cro_target_Battle_normalize_0725f4(&frame.axis_unit,&frame.normalized_axis);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offset 0x3e048. Initialize the reference-axis Z component.
extern "C" void battle_camera_live_reference_axis_z(CameraInputValues *values,const FixedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    FixedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->zero=zero;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_normalize_0725f4(&frame.direction,&frame.direction);
    static_cast<volatile FixedCameraScratch &>(frame).axis.z=one;
    frame.axis.x=0.0f; frame.axis.y=0.0f; cro_target_Battle_normalize_0725f4(&frame.axis_unit,&frame.axis);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}

// CRO file offsets 0x3ddec and 0x3de34. Initialize the normalized reference axis.
extern "C" void battle_camera_live_reference_axis_unit_z(CameraInputValues *values,const AnimatedCameraScratch &snapshot,float eye_x, float eye_y, float eye_z, float near_plane, float far_plane, float zero, float fov, float aspect, float yaw, float offset_x, float offset_y, float offset_z, float one, float half, float two, float scale)
{
    AnimatedCameraScratch frame=snapshot;
    volatile CameraInputValues *live=values;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->zero=zero;
    live->fov=fov;
    live->aspect=aspect;
    live->yaw=yaw;
    live->offset_x=offset_x;
    live->offset_y=offset_y;
    live->offset_z=offset_z;
    live->half=half;
    live->two=two;
    live->scale=scale;
    cro_target_Battle_normalize_0725f4(&frame.direction,&frame.vectors.direction);
    static_cast<volatile AnimatedCameraScratch &>(frame).vectors.axis.z=one;
    frame.vectors.axis.x=0.0f; frame.vectors.axis.y=0.0f; cro_target_Battle_normalize_0725f4(&frame.axis_unit,&frame.vectors.axis);
    retain_camera_values(values,eye_x,eye_y,eye_z,near_plane,far_plane,zero,fov,aspect,yaw,offset_x,offset_y,offset_z,one,half,two,scale);
}
