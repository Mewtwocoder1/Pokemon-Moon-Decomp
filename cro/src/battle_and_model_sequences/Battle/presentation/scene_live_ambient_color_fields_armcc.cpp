#include "../camera/camera_resources_armcc.cpp"
__global_reg(1) Light *ambient;
struct Record { float position_x; float position_y; float color; float position_z; float direction_x; float direction_y; float direction_z; };
static __declspec(noinline) void retain_fields(Record *record,float position_x, float position_y, float color, float position_z, float direction_x, float direction_y, float direction_z)
{
    record->position_x=position_x;
    record->position_y=position_y;
    record->color=color;
    record->position_z=position_z;
    record->direction_x=direction_x;
    record->direction_y=direction_y;
    record->direction_z=direction_z;
}

static __declspec(noinline) void finish_ambient_color(Light *light,const volatile float *selected)
{
    const float color=*selected;
    light->color[0]=color; light->color[1]=color; light->color[2]=color; light->color[3]=color;
}

// CRO file offset 0x4084c. Apply the selected initialized floating-point component.
extern "C" void battle_scene_live_ambient_color_fields_at_4084c(Record *record,void *owner,float position_x, float position_y, float color, float position_z, float direction_x, float direction_y, float direction_z)
{
    volatile Record *live=record;
    live->position_x=position_x;
    live->position_y=position_y;
    live->position_z=position_z;
    live->direction_x=direction_x;
    live->direction_y=direction_y;
    live->direction_z=direction_z;
    cro_target_Battle_setname_000d28(ambient->name,"AmbientLight01");
    
    ambient->color[0]=color;
    finish_ambient_color(ambient,&ambient->color[0]);
    cro_target_Battle_addlight_000d38(owner,ambient);
    retain_fields(record,position_x,position_y,color,position_z,direction_x,direction_y,direction_z);
}

// CRO file offset 0x40850. Apply the selected initialized floating-point component.
extern "C" void battle_scene_live_ambient_color_fields_at_40850(Record *record,void *owner,float position_x, float position_y, float color, float position_z, float direction_x, float direction_y, float direction_z)
{
    volatile Record *live=record;
    live->position_x=position_x;
    live->position_y=position_y;
    live->position_z=position_z;
    live->direction_x=direction_x;
    live->direction_y=direction_y;
    live->direction_z=direction_z;
    cro_target_Battle_setname_000d28(ambient->name,"AmbientLight01");
    
    ambient->color[1]=color;
    finish_ambient_color(ambient,&ambient->color[1]);
    cro_target_Battle_addlight_000d38(owner,ambient);
    retain_fields(record,position_x,position_y,color,position_z,direction_x,direction_y,direction_z);
}

// CRO file offset 0x40854. Apply the selected initialized floating-point component.
extern "C" void battle_scene_live_ambient_color_fields_at_40854(Record *record,void *owner,float position_x, float position_y, float color, float position_z, float direction_x, float direction_y, float direction_z)
{
    volatile Record *live=record;
    live->position_x=position_x;
    live->position_y=position_y;
    live->position_z=position_z;
    live->direction_x=direction_x;
    live->direction_y=direction_y;
    live->direction_z=direction_z;
    cro_target_Battle_setname_000d28(ambient->name,"AmbientLight01");
    
    ambient->color[2]=color;
    finish_ambient_color(ambient,&ambient->color[2]);
    cro_target_Battle_addlight_000d38(owner,ambient);
    retain_fields(record,position_x,position_y,color,position_z,direction_x,direction_y,direction_z);
}

// CRO file offset 0x40858. Apply the selected initialized floating-point component.
extern "C" void battle_scene_live_ambient_color_fields_at_40858(Record *record,void *owner,float position_x, float position_y, float color, float position_z, float direction_x, float direction_y, float direction_z)
{
    volatile Record *live=record;
    live->position_x=position_x;
    live->position_y=position_y;
    live->position_z=position_z;
    live->direction_x=direction_x;
    live->direction_y=direction_y;
    live->direction_z=direction_z;
    cro_target_Battle_setname_000d28(ambient->name,"AmbientLight01");
    
    ambient->color[3]=color;
    finish_ambient_color(ambient,&ambient->color[3]);
    cro_target_Battle_addlight_000d38(owner,ambient);
    retain_fields(record,position_x,position_y,color,position_z,direction_x,direction_y,direction_z);
}
