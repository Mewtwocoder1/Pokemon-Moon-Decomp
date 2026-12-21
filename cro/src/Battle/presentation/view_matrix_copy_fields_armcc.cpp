#include "../camera/camera_update_armcc.cpp"

union CameraViewRecord { Matrix34 matrix; unsigned words[12]; };
struct ViewMatrixComponents { CameraState *camera; unsigned previous; unsigned component; unsigned next; };
struct ViewMatrixFollowingComponents { CameraState *camera; unsigned previous; unsigned next; unsigned component; };

// CRO file offset 0x3e238.
extern "C" __value_in_regs ViewMatrixComponents battle_copy_fixed_view_matrix(CameraState *camera,const Vector3 *eye,const Vector3 *target,const Vector3 *up)
{
    CameraViewRecord view;
    cro_target_Battle_buildview_072638(&view.matrix,eye,target,up);
    const unsigned previous=view.words[3];
    const unsigned component=view.words[4];
    const unsigned next=view.words[5];
    ViewMatrixComponents result = {camera,previous,component,next};
    __schedule_barrier();
    field<volatile unsigned>(camera,228)=previous;
    field<volatile unsigned>(camera,232)=component;
    field<volatile unsigned>(camera,236)=next;
    return result;
}

// CRO file offset 0x3e240.
extern "C" __value_in_regs ViewMatrixFollowingComponents battle_copy_fixed_view_matrix_next(CameraState *camera,const Vector3 *eye,const Vector3 *target,const Vector3 *up)
{
    CameraViewRecord view;
    cro_target_Battle_buildview_072638(&view.matrix,eye,target,up);
    const unsigned previous=view.words[3];
    const unsigned component=view.words[4];
    const unsigned next=view.words[5];
    ViewMatrixFollowingComponents result = {camera,previous,next,component};
    __schedule_barrier();
    field<volatile unsigned>(camera,228)=previous;
    field<volatile unsigned>(camera,232)=component;
    field<volatile unsigned>(camera,236)=next;
    return result;
}

// CRO file offset 0x3df4c.
extern "C" __value_in_regs ViewMatrixComponents battle_copy_animated_view_matrix(CameraState *camera,CameraViewRecord *view)
{
    cro_target_Battle_updateprojection_0724d8(world(camera),&view->matrix);
    const unsigned previous=view->words[3];
    const unsigned component=view->words[4];
    const unsigned next=view->words[5];
    ViewMatrixComponents result = {camera,previous,component,next};
    __schedule_barrier();
    field<volatile unsigned>(camera,228)=previous;
    field<volatile unsigned>(camera,232)=component;
    field<volatile unsigned>(camera,236)=next;
    return result;
}

// CRO file offset 0x3df54.
extern "C" __value_in_regs ViewMatrixFollowingComponents battle_copy_animated_view_matrix_next(CameraState *camera,CameraViewRecord *view)
{
    cro_target_Battle_updateprojection_0724d8(world(camera),&view->matrix);
    const unsigned previous=view->words[3];
    const unsigned component=view->words[4];
    const unsigned next=view->words[5];
    ViewMatrixFollowingComponents result = {camera,previous,next,component};
    __schedule_barrier();
    field<volatile unsigned>(camera,228)=previous;
    field<volatile unsigned>(camera,232)=component;
    field<volatile unsigned>(camera,236)=next;
    return result;
}
