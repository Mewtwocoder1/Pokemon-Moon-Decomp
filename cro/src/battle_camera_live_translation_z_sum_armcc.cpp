#include "battle_camera_update_armcc.cpp"
struct CameraTranslationTerms {float eye_x,eye_y,eye_z,direction_z,direction_y,scaled_y,offset_x,offset_y,offset_z,scale_x,scale_y,scale_z;};
static __declspec(noinline) void retain_translation_terms(CameraTranslationTerms *values,float eye_x,float eye_y,float eye_z,float direction_z,float direction_y,float scaled_y,float offset_x,float offset_y,float offset_z,float scale_x,float scale_y,float scale_z)
{
    values->eye_x=eye_x;values->eye_y=eye_y;values->eye_z=eye_z;values->direction_z=direction_z;values->direction_y=direction_y;values->scaled_y=scaled_y;
    values->offset_x=offset_x;values->offset_y=offset_y;values->offset_z=offset_z;values->scale_x=scale_x;values->scale_y=scale_y;values->scale_z=scale_z;
}

// CRO file offset 0x3da94. Add the camera's Z translation and direction offset.
extern "C" void battle_camera_live_translation_z_sum_4(CameraTranslationTerms *values,CameraState *camera,float eye_x,float eye_y,float eye_z,float direction_z,float direction_y,float scaled_y,float offset_x,float offset_y,float offset_z,float scale_x,float scale_y,float scale_z)
{

    offset_z+=camera->translation.z;

    float target_z=direction_z+offset_z;
    retain_translation_terms(values,eye_x,eye_y,eye_z,direction_z,direction_y,scaled_y,offset_x,offset_y,target_z,scale_x,scale_y,scale_z);
}
