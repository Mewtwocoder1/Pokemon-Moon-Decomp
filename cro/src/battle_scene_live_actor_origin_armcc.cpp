#include "battle_scene_initialization_armcc.cpp"
struct SceneActorDefaults { float scale; float origin; float height; float radius; float eye_x; float eye_y; float eye_z; float target_x; float target_y; float target_z; float up_x; float up_y; float up_z; float near_plane; float far_plane; float fov; };
struct ActorInitializationFrame { unsigned char preceding[84]; SceneActorDefaults defaults; };
static __declspec(noinline) void retain_actor_defaults(SceneActorDefaults *record,float scale, float origin, float height, float radius, float eye_x, float eye_y, float eye_z, float target_x, float target_y, float target_z, float up_x, float up_y, float up_z, float near_plane, float far_plane, float fov)
{
    record->scale=scale;
    record->origin=origin;
    record->height=height;
    record->radius=radius;
    record->eye_x=eye_x;
    record->eye_y=eye_y;
    record->eye_z=eye_z;
    record->target_x=target_x;
    record->target_y=target_y;
    record->target_z=target_z;
    record->up_x=up_x;
    record->up_y=up_y;
    record->up_z=up_z;
    record->near_plane=near_plane;
    record->far_plane=far_plane;
    record->fov=fov;
}

static __declspec(noinline) void complete_group_actor(void *created,void *scene,float origin,unsigned selected)
{
    field<const void *>(created,0)=cro_address_Battle_032e18;
    field<void *>(created,148)=scene;
    field<unsigned>(created,152)=0;
    field<Byte>(created,156)=0;
    for(unsigned i=0;i<3;++i) if(i!=selected) field<float>(created,160+4*i)=origin;
    field<Byte>(created,172)=0;
    cro_target_Battle_attach_000800(field<void *>(scene,220),created,64);
}

// CRO file offset 0x326d8. Initialize the new group actor at the scene origin.
extern "C" void battle_scene_live_actor_origin_at_326d8(SceneActorDefaults *record,const ActorInitializationFrame &snapshot,void *memory,void *scene,float scale, float origin, float height, float radius, float eye_x, float eye_y, float eye_z, float target_x, float target_y, float target_z, float up_x, float up_y, float up_z, float near_plane, float far_plane, float fov)
{
    ActorInitializationFrame frame=snapshot;
    volatile SceneActorDefaults *live=record;
    live->scale=scale;
    live->height=height;
    live->radius=radius;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->target_x=target_x;
    live->target_y=target_y;
    live->target_z=target_z;
    live->up_x=up_x;
    live->up_y=up_y;
    live->up_z=up_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    void *created=cro_target_Battle_constructactorbase_000808(memory);
    field<volatile float>(created,160)=origin;
    complete_group_actor(created,scene,frame.defaults.origin,0);
    retain_actor_defaults(record,scale,origin,height,radius,eye_x,eye_y,eye_z,target_x,target_y,target_z,up_x,up_y,up_z,near_plane,far_plane,fov);
}

// CRO file offset 0x326dc. Initialize the new group actor at the scene origin.
extern "C" void battle_scene_live_actor_origin_at_326dc(SceneActorDefaults *record,const ActorInitializationFrame &snapshot,void *memory,void *scene,float scale, float origin, float height, float radius, float eye_x, float eye_y, float eye_z, float target_x, float target_y, float target_z, float up_x, float up_y, float up_z, float near_plane, float far_plane, float fov)
{
    ActorInitializationFrame frame=snapshot;
    volatile SceneActorDefaults *live=record;
    live->scale=scale;
    live->height=height;
    live->radius=radius;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->target_x=target_x;
    live->target_y=target_y;
    live->target_z=target_z;
    live->up_x=up_x;
    live->up_y=up_y;
    live->up_z=up_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    void *created=cro_target_Battle_constructactorbase_000808(memory);
    field<volatile float>(created,164)=origin;
    complete_group_actor(created,scene,frame.defaults.origin,1);
    retain_actor_defaults(record,scale,origin,height,radius,eye_x,eye_y,eye_z,target_x,target_y,target_z,up_x,up_y,up_z,near_plane,far_plane,fov);
}

// CRO file offset 0x326e0. Initialize the new group actor at the scene origin.
extern "C" void battle_scene_live_actor_origin_at_326e0(SceneActorDefaults *record,const ActorInitializationFrame &snapshot,void *memory,void *scene,float scale, float origin, float height, float radius, float eye_x, float eye_y, float eye_z, float target_x, float target_y, float target_z, float up_x, float up_y, float up_z, float near_plane, float far_plane, float fov)
{
    ActorInitializationFrame frame=snapshot;
    volatile SceneActorDefaults *live=record;
    live->scale=scale;
    live->height=height;
    live->radius=radius;
    live->eye_x=eye_x;
    live->eye_y=eye_y;
    live->eye_z=eye_z;
    live->target_x=target_x;
    live->target_y=target_y;
    live->target_z=target_z;
    live->up_x=up_x;
    live->up_y=up_y;
    live->up_z=up_z;
    live->near_plane=near_plane;
    live->far_plane=far_plane;
    live->fov=fov;
    void *created=cro_target_Battle_constructactorbase_000808(memory);
    field<volatile float>(created,168)=origin;
    complete_group_actor(created,scene,frame.defaults.origin,2);
    retain_actor_defaults(record,scale,origin,height,radius,eye_x,eye_y,eye_z,target_x,target_y,target_z,up_x,up_y,up_z,near_plane,far_plane,fov);
}
