#include "../camera/camera_resources_armcc.cpp"
__global_reg(1) Light *ambient;
__global_reg(2) void *light_group;
__global_reg(3) SceneCamera *active_scene;

static __forceinline void set_color_channels(volatile Light *light,float value)
{
    light->color[0]=value;
    light->color[1]=value;
    light->color[2]=value;
    light->color[3]=value;
}

// CRO file offsets 0x4084c–0x40858 and 0x40944–0x40948. Build ambient and directional light colors.
extern "C" void battle_scene_live_light_color_channels(void *resources,float zero,float one,float fov,float aspect)
{
    Projection projection;
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,one,12000.0f);
    cro_target_Battle_copyprojection_071848(active_scene,&projection);
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,one,*cro_address_Battle_04098c);
    cro_target_Battle_copyprojection_071848(reinterpret_cast<Byte *>(active_scene)+336,&projection);
    cro_target_Battle_projection_0718cc(&projection,0,fov,aspect,one,*cro_address_Battle_040990);
    cro_target_Battle_copyprojection_071848(reinterpret_cast<Byte *>(active_scene)+624,&projection);
    ambient=cro_target_Battle_light_000d20(resources);
    cro_target_Battle_setname_000d28(ambient->name,"AmbientLight01");
    ambient->hash=nameHash(cro_target_Battle_name_000d30(ambient->name));
    ambient->enabled=0;
    set_color_channels(ambient,one);
    field<unsigned>(light_group,124)=0;
    cro_target_Battle_addlight_000d38(light_group,static_cast<Light *>(active_scene->main_light));
    cro_target_Battle_addlight_000d38(light_group,ambient);
    attachGroup(active_scene->light_manager,light_group);
    for(unsigned i=0;i<4;++i){
    void *group=cro_target_Battle_lightgroup_000d18(resources,0);
    Light *light=cro_target_Battle_light_000d20(resources);
    active_scene->actor_lights[i]=light;
    cro_target_Battle_setname_000d28(light->name,"DirectionalLight_Chara");
    light->hash=nameHash(cro_target_Battle_name_000d30(light->name));
    light->enabled=1;
    light->position.x=zero;
    light->position.y=zero;
    light->position.z=zero;
    float inverse=one/sqrtf(zero*zero+zero*zero+zero*zero);
    light->direction.x=-zero*inverse;
    light->direction.y=-zero*inverse;
    light->direction.z=-zero*inverse;
    set_color_channels(light,one);
    field<unsigned>(group,124)=i+2;
    cro_target_Battle_addlight_000d38(group,light);
    attachGroup(active_scene->light_manager,group);
    }
}
