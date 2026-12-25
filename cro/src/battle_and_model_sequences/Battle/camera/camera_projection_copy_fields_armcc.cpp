#include "../presentation/presentation_dispatch_armcc.cpp"

struct ProjectionCopyResult { void *state; unsigned first; unsigned second; unsigned component; };
struct ProjectionCopyFirstResult { void *state; unsigned second; unsigned component; unsigned first; };
struct ProjectionCopyMiddleResult { void *state; unsigned first; unsigned component; unsigned second; };
struct MatrixCopyResult { void *state; unsigned previous; unsigned component; unsigned next; };

// CRO file offset 0x4df48.
extern "C" __value_in_regs MatrixCopyResult battle_copy_presentation_view_components(void *state, void *camera, void *config)
{
    Matrix3 view[2];
    Matrix4 projection[2];
    cro_target_Battle_constructarray_000238(projection,cro_address_Battle_04e058,64,2);
    cro_target_Battle_constructarray_000238(view,cro_address_Battle_04e05c,48,2);
    cro_target_Battle_camera_000cd8(camera,config,projection,view,&projection[1],&view[1],4,1);
    const unsigned previous = view[0].words[6];
    const unsigned component = view[0].words[7];
    const unsigned next = view[0].words[8];
    MatrixCopyResult result = {state,previous,component,next};
    __schedule_barrier();
    field<volatile unsigned>(state,228)=previous;
    field<volatile unsigned>(state,232)=component;
    field<volatile unsigned>(state,236)=next;
    return result;
}

// CRO file offset 0x4dfac.
extern "C" __value_in_regs ProjectionCopyResult battle_copy_secondary_projection_components(void *state, void *camera, void *config)
{
    Matrix3 view[2];
    Matrix4 projection[2];
    cro_target_Battle_constructarray_000238(projection,cro_address_Battle_04e058,64,2);
    cro_target_Battle_constructarray_000238(view,cro_address_Battle_04e05c,48,2);
    cro_target_Battle_camera_000cd8(camera,config,projection,view,&projection[1],&view[1],4,1);
    const unsigned first=projection[0].words[5];
    const unsigned second=projection[0].words[6];
    const unsigned component=projection[0].words[7];
    ProjectionCopyResult result = {state,first,second,component};
    __schedule_barrier();
    field<volatile unsigned>(state,384)=first;
    field<volatile unsigned>(state,388)=second;
    field<volatile unsigned>(state,392)=component;
    return result;
}

// CRO file offset 0x4df9c.
extern "C" __value_in_regs ProjectionCopyFirstResult battle_copy_secondary_projection_first_components(void *state, void *camera, void *config)
{
    Matrix3 view[2];
    Matrix4 projection[2];
    cro_target_Battle_constructarray_000238(projection,cro_address_Battle_04e058,64,2);
    cro_target_Battle_constructarray_000238(view,cro_address_Battle_04e05c,48,2);
    cro_target_Battle_camera_000cd8(camera,config,projection,view,&projection[1],&view[1],4,1);
    const unsigned first=projection[0].words[5];
    const unsigned second=projection[0].words[6];
    const unsigned component=projection[0].words[7];
    ProjectionCopyFirstResult result = {state,second,component,first};
    __schedule_barrier();
    field<volatile unsigned>(state,384)=first;
    field<volatile unsigned>(state,388)=second;
    field<volatile unsigned>(state,392)=component;
    return result;
}

// CRO file offset 0x4dfa4.
extern "C" __value_in_regs ProjectionCopyMiddleResult battle_copy_secondary_projection_middle_components(void *state, void *camera, void *config)
{
    Matrix3 view[2];
    Matrix4 projection[2];
    cro_target_Battle_constructarray_000238(projection,cro_address_Battle_04e058,64,2);
    cro_target_Battle_constructarray_000238(view,cro_address_Battle_04e05c,48,2);
    cro_target_Battle_camera_000cd8(camera,config,projection,view,&projection[1],&view[1],4,1);
    const unsigned first=projection[0].words[5];
    const unsigned second=projection[0].words[6];
    const unsigned component=projection[0].words[7];
    ProjectionCopyMiddleResult result = {state,first,component,second};
    __schedule_barrier();
    field<volatile unsigned>(state,384)=first;
    field<volatile unsigned>(state,388)=second;
    field<volatile unsigned>(state,392)=component;
    return result;
}
