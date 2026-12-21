#include "battle_roster_view_messages_armcc.cpp"
__global_reg(1) Vector *attachment_position;
struct AttachmentTransformValues {float angle_x,angle_y,angle_z,coefficient,coordinate_x,coordinate_y,coordinate_z,sine,cosine;};
static __declspec(noinline) void retain_attachment_z_3(AttachmentTransformValues *values,float angle_x, float angle_y, float angle_z, float coordinate_z)
{
    values->angle_x=angle_x;
    values->angle_y=angle_y;
    values->angle_z=angle_z;
    values->coordinate_z=coordinate_z;
}

static __declspec(noinline) void retain_attachment_x_3(AttachmentTransformValues *values,float angle_x, float angle_y, float angle_z, float coordinate_x)
{
    values->angle_x=angle_x;
    values->angle_y=angle_y;
    values->angle_z=angle_z;
    values->coordinate_x=coordinate_x;
}

static __declspec(noinline) void retain_attachment_y_4(AttachmentTransformValues *values,float angle_x, float angle_y, float angle_z, float coefficient, float coordinate_y)
{
    values->angle_x=angle_x;
    values->angle_y=angle_y;
    values->angle_z=angle_z;
    values->coefficient=coefficient;
    values->coordinate_y=coordinate_y;
}

// CRO file offset 0x46d28. Retain the selected attachment position coordinate through the next axis turn.
extern "C" void battle_attachment_live_coordinate_z_3_2(AttachmentTransformValues *values,void *state,float angle_x, float angle_y, float angle_z)
{
    volatile AttachmentTransformValues *live=values;
    live->angle_x=angle_x;
    live->angle_y=angle_y;
    live->angle_z=angle_z;
    cro_target_Battle_sincos_000868(&values->sine,&values->cosine,-0.7111111283302307f*values->angle_x);
    const float coordinate_z=static_cast<volatile Vector *>(attachment_position)->z;
    cro_target_Battle_sincos_000868(&values->sine,&values->cosine,-0.7111111283302307f*values->angle_x);
    retain_attachment_z_3(values,angle_x, angle_y, angle_z, coordinate_z);
}

// CRO file offset 0x46d70. Retain the selected attachment position coordinate through the next axis turn.
extern "C" void battle_attachment_live_coordinate_x_3_2(AttachmentTransformValues *values,void *state,float angle_x, float angle_y, float angle_z)
{
    volatile AttachmentTransformValues *live=values;
    live->angle_x=angle_x;
    live->angle_y=angle_y;
    live->angle_z=angle_z;
    cro_target_Battle_sincos_000868(&values->sine,&values->cosine,-0.7111111283302307f*values->angle_x);
    const float coordinate_x=static_cast<volatile Vector *>(attachment_position)->x;
    cro_target_Battle_sincos_000868(&values->sine,&values->cosine,-0.7111111283302307f*values->angle_y);
    retain_attachment_x_3(values,angle_x, angle_y, angle_z, coordinate_x);
}

// CRO file offset 0x46d2c. Retain the selected attachment position coordinate through the next axis turn.
extern "C" void battle_attachment_live_coordinate_y_4_2(AttachmentTransformValues *values,void *state,float angle_x, float angle_y, float angle_z, float coefficient)
{
    volatile AttachmentTransformValues *live=values;
    live->angle_x=angle_x;
    live->angle_y=angle_y;
    live->angle_z=angle_z;
    live->coefficient=coefficient;
    cro_target_Battle_sincos_000868(&values->sine,&values->cosine,-0.7111111283302307f*values->angle_x);
    const float coordinate_y=static_cast<volatile Vector *>(attachment_position)->y;
    cro_target_Battle_sincos_000868(&values->sine,&values->cosine,-0.7111111283302307f*values->angle_x);
    retain_attachment_y_4(values,angle_x, angle_y, angle_z, coefficient, coordinate_y);
}
