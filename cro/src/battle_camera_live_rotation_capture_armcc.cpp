#include "battle_camera_update_armcc.cpp"
__global_reg(1) CameraState *camera;

// CRO file offset 0x3d614. The near plane is used after orientation and camera matrix construction.
extern "C" void battle_camera_capture_live_near_plane(AnimationCamera *animation,Matrix34 *matrix,Vector3 *eye,Vector3 *target,Vector3 *up)
{
    const float near_plane = field<volatile float>(animation,192);
    cro_target_Battle_buildview_072638(matrix,eye,target,up);
    cro_target_Battle_buildprojection_072548(world(camera),animation->fieldOfView,animation->aspect,near_plane,animation->farPlane);
}
