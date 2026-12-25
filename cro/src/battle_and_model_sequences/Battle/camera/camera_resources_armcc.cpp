// Battle scene lighting and display setup.
#include "../../../leaf_fields.hpp"
#include <math.h>
using cro::field;
typedef unsigned char Byte;
struct CameraMatrix { unsigned words[12]; };
struct Projection { unsigned words[16]; };
struct Vector3 { float x,y,z; };
struct SceneCamera {
    Byte projection[64];
    CameraMatrix view;
    Byte reserved112[800];
    void *light_manager,*main_light,*actor_lights[4];
    Byte reserved936[4],initialized,reserved941[263];
    Byte rendering,reserved1205[3];
    void *resources,*render_target,*display;
};
struct Light {
    Byte reserved0[32];
    Vector3 position;
    Byte reserved44[136];
    Byte name[68];
    Byte enabled,reserved249[15];
    Vector3 direction;
    float color[4];
    Byte reserved292[16];
    unsigned hash;
};
extern "C" {
extern void *cro_address_Battle_040978,*cro_address_Battle_04097c;
extern float *cro_address_Battle_04098c,*cro_address_Battle_040990;
extern void *cro_address_Battle_040bf0;
extern void *cro_address_Battle_040dac,*cro_address_Battle_040db0;
unsigned cro_target_Battle_width_000b20(void *,void *);
unsigned cro_target_Battle_height_000b28(void *,void *);
unsigned cro_target_Battle_surface_000d50(void *,void *);
unsigned cro_target_Battle_depth_000d58(void *,void *);
void cro_target_Battle_projection_0718cc(Projection *,unsigned,float,float,float,float);
void cro_target_Battle_copyprojection_071848(void *,const Projection *);
void cro_target_Battle_viewmatrix_072638(CameraMatrix *,const Vector3 *,const Vector3 *,const Vector3 *);
void *cro_target_Battle_lights_000d10(void *,unsigned);
void *cro_target_Battle_lightgroup_000d18(void *,unsigned);
Light *cro_target_Battle_light_000d20(void *);
void cro_target_Battle_setname_000d28(void *,const char *);
const unsigned char *cro_target_Battle_name_000d30(void *);
void cro_target_Battle_addlight_000d38(void *,Light *);
void cro_target_Battle_lightenable_000d40(void *,unsigned);
void cro_target_Battle_lightfinish_000d48(void *);
void cro_target_Battle_setmanager_04d04c(void *,void *);
void cro_target_Battle_camerareset_0717e4(void *);
float *cro_target_Battle_allocate_000238(void *,void *,unsigned,unsigned);
void cro_target_Battle_transfer_04de1c(void *,void *,const CameraMatrix *);
void cro_target_Battle_refresh_000d60(void *);
void cro_target_Battle_select_000d68(void *,unsigned);
}
__forceinline void copyMatrix(volatile CameraMatrix *dest,const volatile CameraMatrix *src)
{
    dest->words[0]=src->words[0];
    dest->words[1]=src->words[1];
    dest->words[2]=src->words[2];
    dest->words[3]=src->words[3];
    dest->words[4]=src->words[4];
    dest->words[5]=src->words[5];
    dest->words[6]=src->words[6];
    dest->words[7]=src->words[7];
    dest->words[8]=src->words[8];
    dest->words[9]=src->words[9];
    dest->words[10]=src->words[10];
    dest->words[11]=src->words[11];
}
__forceinline unsigned nameHash(const unsigned char *text)
{
    unsigned hash=0x01000193;
    while(*text) hash=(hash*0x01000193)^*text++;
    return hash;
}
__forceinline void clearColor(Light *light)
{
    light->color[0]=1.0f;
    light->color[1]=1.0f;
    light->color[2]=1.0f;
    light->color[3]=1.0f;
}
__forceinline void attachGroup(void *manager,void *group)
{
    field<void *>(manager,360+field<unsigned>(group,124)*4)=group;
    typedef void (*Attach)(void *,void *);
    field<Attach>(field<void *>(manager,0),16)(manager,group);
}
// CRO file offset 0x4058c. Initialize scene projections, directional lights and render target.
extern "C" void battle_initialize_scene_lighting(SceneCamera *scene)
{
    void *resources=field<void *>(scene->resources,100);
    unsigned width=cro_target_Battle_width_000b20(cro_address_Battle_04097c,cro_address_Battle_040978);
    unsigned height=cro_target_Battle_height_000b28(cro_address_Battle_04097c,cro_address_Battle_040978);
    float aspect=(float)width/(float)height;
    Projection projection;
    const float fov=0.52359879f;
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,1.0f,12000.0f);
    cro_target_Battle_copyprojection_071848(scene,&projection);
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,1.0f,*cro_address_Battle_04098c);
    cro_target_Battle_copyprojection_071848((Byte *)scene+336,&projection);
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,1.0f,*cro_address_Battle_040990);
    cro_target_Battle_copyprojection_071848((Byte *)scene+624,&projection);
    scene->initialized=1;
    CameraMatrix matrix;
    Vector3 eye={256.0f,106.0f,465.0f}, target={-45.0f,70.0f,-20.0f}, up={0.0f,1.0f,0.0f};
    cro_target_Battle_viewmatrix_072638(&matrix,&eye,&target,&up);
    copyMatrix(&scene->view,&matrix);
    scene->light_manager=cro_target_Battle_lights_000d10(resources,0);
    void *group=cro_target_Battle_lightgroup_000d18(resources,0);
    scene->main_light=cro_target_Battle_light_000d20(resources);
    Light *ambient=cro_target_Battle_light_000d20(resources);
    Light *main=(Light *)scene->main_light;
    cro_target_Battle_setname_000d28(main->name,"DirectionalLight01");
    main=(Light *)scene->main_light;
    main->hash=nameHash(cro_target_Battle_name_000d30(main->name));
    ((Light *)scene->main_light)->enabled=1;
    main=(Light *)scene->main_light;
    main->position.x=0.0f;
    main->position.y=10000000.0f;
    main->position.z=10000000.0f;
    main=(Light *)scene->main_light;
    main->direction.x=0.0f;
    main->direction.y=-1.0f;
    main->direction.z=-1.0f;
    clearColor((Light *)scene->main_light);
    cro_target_Battle_setname_000d28(ambient->name,"AmbientLight01");
    ambient->hash=nameHash(cro_target_Battle_name_000d30(ambient->name));
    ambient->enabled=0;
    clearColor(ambient);
    field<unsigned>(group,124)=0;
    cro_target_Battle_addlight_000d38(group,(Light *)scene->main_light);
    cro_target_Battle_addlight_000d38(group,ambient);
    attachGroup(scene->light_manager,group);
    for(int i=0;i<4;++i) {
        void *actor_group=cro_target_Battle_lightgroup_000d18(resources,0);
        scene->actor_lights[i]=cro_target_Battle_light_000d20(resources);
        Light *light=(Light *)scene->actor_lights[i];
        cro_target_Battle_setname_000d28(light->name,"DirectionalLight_Chara");
        light=(Light *)scene->actor_lights[i];
        light->hash=nameHash(cro_target_Battle_name_000d30(light->name));
        ((Light *)scene->actor_lights[i])->enabled=1;
        light=(Light *)scene->actor_lights[i];
        light->position.x=0.0f;
        light->position.y=0.0f;
        light->position.z=0.0f;
        // The direction is calculated from the same zero-valued camera origin.
        const float origin=*(volatile const float *)&up.x;
        float inverse=1.0f/sqrtf(origin*origin+origin*origin+origin*origin);
        light=(Light *)scene->actor_lights[i];
        light->direction.x=-origin*inverse;
        light->direction.y=-origin*inverse;
        light->direction.z=-origin*inverse;
        clearColor((Light *)scene->actor_lights[i]);
        field<unsigned>(actor_group,124)=i+2;
        cro_target_Battle_addlight_000d38(actor_group,(Light *)scene->actor_lights[i]);
        attachGroup(scene->light_manager,actor_group);
    }
    void *manager=scene->light_manager;
    field<float>(manager,124)=-50000.0f;
    field<float>(manager,128)=-50000.0f;
    field<float>(manager,132)=-50000.0f;
    field<float>(manager,136)=1.0f;
    field<float>(manager,140)=50000.0f;
    field<float>(manager,144)=50000.0f;
    field<float>(manager,148)=50000.0f;
    field<float>(manager,152)=1.0f;
    cro_target_Battle_lightenable_000d40(manager,1);
    cro_target_Battle_lightfinish_000d48(scene->light_manager);
    cro_target_Battle_setmanager_04d04c(scene->render_target,scene->light_manager);
    Byte camera[64];
    cro_target_Battle_camerareset_0717e4(camera);
    float *storage=cro_target_Battle_allocate_000238(&matrix,cro_address_Battle_040bf0,16,3);
    storage[0]=0.0f;
    storage[1]=0.0f;
    storage[2]=0.0f;
    storage[3]=0.0f;
    storage[4]=0.0f;
    storage[5]=0.0f;
    storage[6]=0.0f;
    storage[7]=0.0f;
    storage[8]=0.0f;
    storage[9]=0.0f;
    storage[10]=0.0f;
    storage[11]=0.0f;
    width=cro_target_Battle_width_000b20(cro_address_Battle_04097c,cro_address_Battle_040978);
    height=cro_target_Battle_height_000b28(cro_address_Battle_04097c,cro_address_Battle_040978);
    Projection render_projection;
    cro_target_Battle_projection_0718cc(&render_projection,0,fov,(float)width/(float)height,1.0f,1024.0f);
    cro_target_Battle_copyprojection_071848(camera,&render_projection);
    Vector3 render_eye={0.0f,0.0f,0.0f},render_target={0.0f,0.0f,200.0f},render_up={0.0f,1.0f,0.0f};
    CameraMatrix render_view;
    cro_target_Battle_viewmatrix_072638(&render_view,&render_eye,&render_target,&render_up);
    copyMatrix(&matrix,&render_view);
    cro_target_Battle_transfer_04de1c(scene->render_target,camera,&matrix);
}
__forceinline void refreshDisplay(SceneCamera *scene)
{
    unsigned color=cro_target_Battle_surface_000d50(cro_address_Battle_040db0,cro_address_Battle_040dac);
    unsigned depth=cro_target_Battle_depth_000d58(cro_address_Battle_040db0,cro_address_Battle_040dac);
    unsigned width=cro_target_Battle_width_000b20(cro_address_Battle_040db0,cro_address_Battle_040dac);
    unsigned height=cro_target_Battle_height_000b28(cro_address_Battle_040db0,cro_address_Battle_040dac);
    field<unsigned>(scene->render_target,116)=color;
    field<unsigned>(scene->render_target,120)=depth;
    field<unsigned short>(scene->render_target,124)=width;
    field<unsigned short>(scene->render_target,126)=height;
    cro_target_Battle_refresh_000d60(scene->render_target);
}
// CRO file offset 0x40bfc. Refresh the render target and presentation camera.
extern "C" void battle_update_scene_display(SceneCamera *scene,unsigned screen)
{
    if(scene->rendering) {
        field<Byte>(scene->render_target,716)=1;
        field<Byte>(scene->render_target,717)=0;
        if((Byte)screen==0) refreshDisplay(scene);
        cro_target_Battle_select_000d68(scene->display,screen);
        field<Byte>(scene->render_target,717)=1;
        cro_target_Battle_copyprojection_071848((Byte *)scene->render_target+4,(const Projection *)((Byte *)scene+112));
        copyMatrix((CameraMatrix *)((Byte *)scene->render_target+68),(const CameraMatrix *)((Byte *)scene+240));
        if((Byte)screen==0) refreshDisplay(scene);
        field<Byte>(scene->render_target,716)=0;
    }
}


extern "C" void battle_stage_initialize_scene_lighting(SceneCamera *incoming_scene)
{
    SceneCamera *scene = incoming_scene;
    __schedule_barrier();

    void *resources=field<void *>(scene->resources,100);
    unsigned width=cro_target_Battle_width_000b20(cro_address_Battle_04097c,cro_address_Battle_040978);
    unsigned height=cro_target_Battle_height_000b28(cro_address_Battle_04097c,cro_address_Battle_040978);
    float aspect=(float)width/(float)height;
    Projection projection;
    const float fov=0.52359879f;
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,1.0f,12000.0f);
    cro_target_Battle_copyprojection_071848(scene,&projection);
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,1.0f,*cro_address_Battle_04098c);
    cro_target_Battle_copyprojection_071848((Byte *)scene+336,&projection);
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,1.0f,*cro_address_Battle_040990);
    cro_target_Battle_copyprojection_071848((Byte *)scene+624,&projection);
    scene->initialized=1;
    CameraMatrix matrix;
    Vector3 eye={256.0f,106.0f,465.0f}, target={-45.0f,70.0f,-20.0f}, up={0.0f,1.0f,0.0f};
    cro_target_Battle_viewmatrix_072638(&matrix,&eye,&target,&up);
    copyMatrix(&scene->view,&matrix);
    scene->light_manager=cro_target_Battle_lights_000d10(resources,0);
    void *group=cro_target_Battle_lightgroup_000d18(resources,0);
    scene->main_light=cro_target_Battle_light_000d20(resources);
    Light *ambient=cro_target_Battle_light_000d20(resources);
    Light *main=(Light *)scene->main_light;
    cro_target_Battle_setname_000d28(main->name,"DirectionalLight01");
    main=(Light *)scene->main_light;
    main->hash=nameHash(cro_target_Battle_name_000d30(main->name));
    ((Light *)scene->main_light)->enabled=1;
    main=(Light *)scene->main_light;
    main->position.x=0.0f;
    main->position.y=10000000.0f;
    main->position.z=10000000.0f;
    main=(Light *)scene->main_light;
    main->direction.x=0.0f;
    main->direction.y=-1.0f;
    main->direction.z=-1.0f;
    clearColor((Light *)scene->main_light);
    cro_target_Battle_setname_000d28(ambient->name,"AmbientLight01");
    ambient->hash=nameHash(cro_target_Battle_name_000d30(ambient->name));
    ambient->enabled=0;
    clearColor(ambient);
    field<unsigned>(group,124)=0;
    cro_target_Battle_addlight_000d38(group,(Light *)scene->main_light);
    cro_target_Battle_addlight_000d38(group,ambient);
    attachGroup(scene->light_manager,group);
    for(int i=0;i<4;++i) {
        void *actor_group=cro_target_Battle_lightgroup_000d18(resources,0);
        scene->actor_lights[i]=cro_target_Battle_light_000d20(resources);
        Light *light=(Light *)scene->actor_lights[i];
        cro_target_Battle_setname_000d28(light->name,"DirectionalLight_Chara");
        light=(Light *)scene->actor_lights[i];
        light->hash=nameHash(cro_target_Battle_name_000d30(light->name));
        ((Light *)scene->actor_lights[i])->enabled=1;
        light=(Light *)scene->actor_lights[i];
        light->position.x=0.0f;
        light->position.y=0.0f;
        light->position.z=0.0f;
        // The direction is calculated from the same zero-valued camera origin.
        const float origin=*(volatile const float *)&up.x;
        float inverse=1.0f/sqrtf(origin*origin+origin*origin+origin*origin);
        light=(Light *)scene->actor_lights[i];
        light->direction.x=-origin*inverse;
        light->direction.y=-origin*inverse;
        light->direction.z=-origin*inverse;
        clearColor((Light *)scene->actor_lights[i]);
        field<unsigned>(actor_group,124)=i+2;
        cro_target_Battle_addlight_000d38(actor_group,(Light *)scene->actor_lights[i]);
        attachGroup(scene->light_manager,actor_group);
    }
    void *manager=scene->light_manager;
    field<float>(manager,124)=-50000.0f;
    field<float>(manager,128)=-50000.0f;
    field<float>(manager,132)=-50000.0f;
    field<float>(manager,136)=1.0f;
    field<float>(manager,140)=50000.0f;
    field<float>(manager,144)=50000.0f;
    field<float>(manager,148)=50000.0f;
    field<float>(manager,152)=1.0f;
    cro_target_Battle_lightenable_000d40(manager,1);
    cro_target_Battle_lightfinish_000d48(scene->light_manager);
    cro_target_Battle_setmanager_04d04c(scene->render_target,scene->light_manager);
    Byte camera[64];
    cro_target_Battle_camerareset_0717e4(camera);
    float *storage=cro_target_Battle_allocate_000238(&matrix,cro_address_Battle_040bf0,16,3);
    storage[0]=0.0f;
    storage[1]=0.0f;
    storage[2]=0.0f;
    storage[3]=0.0f;
    storage[4]=0.0f;
    storage[5]=0.0f;
    storage[6]=0.0f;
    storage[7]=0.0f;
    storage[8]=0.0f;
    storage[9]=0.0f;
    storage[10]=0.0f;
    storage[11]=0.0f;
    width=cro_target_Battle_width_000b20(cro_address_Battle_04097c,cro_address_Battle_040978);
    height=cro_target_Battle_height_000b28(cro_address_Battle_04097c,cro_address_Battle_040978);
    Projection render_projection;
    cro_target_Battle_projection_0718cc(&render_projection,0,fov,(float)width/(float)height,1.0f,1024.0f);
    cro_target_Battle_copyprojection_071848(camera,&render_projection);
    Vector3 render_eye={0.0f,0.0f,0.0f},render_target={0.0f,0.0f,200.0f},render_up={0.0f,1.0f,0.0f};
    CameraMatrix render_view;
    cro_target_Battle_viewmatrix_072638(&render_view,&render_eye,&render_target,&render_up);
    copyMatrix(&matrix,&render_view);
    cro_target_Battle_transfer_04de1c(scene->render_target,camera,&matrix);
}

extern "C" void battle_schedule_initialize_scene_lighting(SceneCamera *scene)
{
    void *resources=field<void *>(scene->resources,100);
    __schedule_barrier();
    unsigned width=cro_target_Battle_width_000b20(cro_address_Battle_04097c,cro_address_Battle_040978);
    unsigned height=cro_target_Battle_height_000b28(cro_address_Battle_04097c,cro_address_Battle_040978);
    float aspect=(float)width/(float)height;
    Projection projection;
    const float fov=0.52359879f;
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,1.0f,12000.0f);
    cro_target_Battle_copyprojection_071848(scene,&projection);
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,1.0f,*cro_address_Battle_04098c);
    cro_target_Battle_copyprojection_071848((Byte *)scene+336,&projection);
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,1.0f,*cro_address_Battle_040990);
    cro_target_Battle_copyprojection_071848((Byte *)scene+624,&projection);
    scene->initialized=1;
    CameraMatrix matrix;
    Vector3 eye={256.0f,106.0f,465.0f}, target={-45.0f,70.0f,-20.0f}, up={0.0f,1.0f,0.0f};
    cro_target_Battle_viewmatrix_072638(&matrix,&eye,&target,&up);
    copyMatrix(&scene->view,&matrix);
    scene->light_manager=cro_target_Battle_lights_000d10(resources,0);
    void *group=cro_target_Battle_lightgroup_000d18(resources,0);
    scene->main_light=cro_target_Battle_light_000d20(resources);
    Light *ambient=cro_target_Battle_light_000d20(resources);
    Light *main=(Light *)scene->main_light;
    cro_target_Battle_setname_000d28(main->name,"DirectionalLight01");
    main=(Light *)scene->main_light;
    main->hash=nameHash(cro_target_Battle_name_000d30(main->name));
    ((Light *)scene->main_light)->enabled=1;
    main=(Light *)scene->main_light;
    main->position.x=0.0f;
    main->position.y=10000000.0f;
    main->position.z=10000000.0f;
    main=(Light *)scene->main_light;
    main->direction.x=0.0f;
    main->direction.y=-1.0f;
    main->direction.z=-1.0f;
    clearColor((Light *)scene->main_light);
    cro_target_Battle_setname_000d28(ambient->name,"AmbientLight01");
    ambient->hash=nameHash(cro_target_Battle_name_000d30(ambient->name));
    ambient->enabled=0;
    clearColor(ambient);
    field<unsigned>(group,124)=0;
    cro_target_Battle_addlight_000d38(group,(Light *)scene->main_light);
    cro_target_Battle_addlight_000d38(group,ambient);
    attachGroup(scene->light_manager,group);
    for(int i=0;i<4;++i) {
        void *actor_group=cro_target_Battle_lightgroup_000d18(resources,0);
        scene->actor_lights[i]=cro_target_Battle_light_000d20(resources);
        Light *light=(Light *)scene->actor_lights[i];
        cro_target_Battle_setname_000d28(light->name,"DirectionalLight_Chara");
        light=(Light *)scene->actor_lights[i];
        light->hash=nameHash(cro_target_Battle_name_000d30(light->name));
        ((Light *)scene->actor_lights[i])->enabled=1;
        light=(Light *)scene->actor_lights[i];
        light->position.x=0.0f;
        light->position.y=0.0f;
        light->position.z=0.0f;
        // The direction is calculated from the same zero-valued camera origin.
        const float origin=*(volatile const float *)&up.x;
        float inverse=1.0f/sqrtf(origin*origin+origin*origin+origin*origin);
        light=(Light *)scene->actor_lights[i];
        light->direction.x=-origin*inverse;
        light->direction.y=-origin*inverse;
        light->direction.z=-origin*inverse;
        clearColor((Light *)scene->actor_lights[i]);
        field<unsigned>(actor_group,124)=i+2;
        cro_target_Battle_addlight_000d38(actor_group,(Light *)scene->actor_lights[i]);
        attachGroup(scene->light_manager,actor_group);
    }
    void *manager=scene->light_manager;
    field<float>(manager,124)=-50000.0f;
    field<float>(manager,128)=-50000.0f;
    field<float>(manager,132)=-50000.0f;
    field<float>(manager,136)=1.0f;
    field<float>(manager,140)=50000.0f;
    field<float>(manager,144)=50000.0f;
    field<float>(manager,148)=50000.0f;
    field<float>(manager,152)=1.0f;
    cro_target_Battle_lightenable_000d40(manager,1);
    cro_target_Battle_lightfinish_000d48(scene->light_manager);
    cro_target_Battle_setmanager_04d04c(scene->render_target,scene->light_manager);
    Byte camera[64];
    cro_target_Battle_camerareset_0717e4(camera);
    float *storage=cro_target_Battle_allocate_000238(&matrix,cro_address_Battle_040bf0,16,3);
    storage[0]=0.0f;
    storage[1]=0.0f;
    storage[2]=0.0f;
    storage[3]=0.0f;
    storage[4]=0.0f;
    storage[5]=0.0f;
    storage[6]=0.0f;
    storage[7]=0.0f;
    storage[8]=0.0f;
    storage[9]=0.0f;
    storage[10]=0.0f;
    storage[11]=0.0f;
    width=cro_target_Battle_width_000b20(cro_address_Battle_04097c,cro_address_Battle_040978);
    height=cro_target_Battle_height_000b28(cro_address_Battle_04097c,cro_address_Battle_040978);
    Projection render_projection;
    cro_target_Battle_projection_0718cc(&render_projection,0,fov,(float)width/(float)height,1.0f,1024.0f);
    cro_target_Battle_copyprojection_071848(camera,&render_projection);
    Vector3 render_eye={0.0f,0.0f,0.0f},render_target={0.0f,0.0f,200.0f},render_up={0.0f,1.0f,0.0f};
    CameraMatrix render_view;
    cro_target_Battle_viewmatrix_072638(&render_view,&render_eye,&render_target,&render_up);
    copyMatrix(&matrix,&render_view);
    cro_target_Battle_transfer_04de1c(scene->render_target,camera,&matrix);
}
