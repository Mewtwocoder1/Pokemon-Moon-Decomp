#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct Vector { float x,y,z; };
typedef void (*Release)(void *);
typedef void (*Method)(void *,unsigned);

static __forceinline void *script_system(void *context)
{
    return field<void *>(field<void *>(context,68),148);
}
static __forceinline void *script_character(void *state)
{
    return field<void *>(field<void *>(state,36),204);
}
}
extern "C" char cro_address_FieldRo_011b3c;
extern "C" {
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void * cro_target_FieldRo_allocate_000194(unsigned, void *);
void cro_target_FieldRo_delete_000184(void *);
void * cro_target_FieldRo_heap_0006b4(unsigned);
void * cro_target_FieldRo_script_0004ec();
void cro_target_FieldRo_resume_0005b4(void *,unsigned);
unsigned cro_target_FieldRo_lookup_000504(void *,unsigned);
void cro_target_FieldRo_position_00050c(Vector *,void *,Vector);
void cro_target_FieldRo_resume_0004fc(void *);
void * cro_target_FieldRo_stop_06a148(void *);
void cro_target_FieldRo_wait_06a1f8(void *);
void cro_target_FieldRo_motion_000664(void *,unsigned,unsigned,unsigned,bool,float);
void cro_target_FieldRo_format_0006dc(void *,unsigned,int,unsigned,unsigned,unsigned);
void cro_target_FieldRo_move_06d504(void *,unsigned,Vector *,bool,unsigned,float,float);
void * cro_target_FieldRo_find_00056c(void *,unsigned);
void * cro_target_FieldRo_construct_0007cc(void *,unsigned,void *);
void * cro_target_FieldRo_data_0007d4(void *);
void cro_target_FieldRo_load_0007dc(void *,void *);
void cro_target_FieldRo_apply_0007e4(void *,void *);
bool cro_target_FieldRo_ready_06ab88(void *);
void cro_target_FieldRo_select_06d2f4(void *,unsigned);
void cro_target_FieldRo_select_026ae4(void *,unsigned);
void cro_target_FieldRo_select_027e48(void *,unsigned);
void cro_target_FieldRo_update_02925c(void *,unsigned);
void cro_target_FieldRo_position_06a808(void *,Vector *);
void cro_target_FieldRo_position_0009ac(void *,Vector *);
void cro_target_FieldRo_update_000744(void *,unsigned);
void * cro_target_FieldRo_lookup_0367b4(void *,unsigned);
void cro_target_FieldRo_apply_0344d8(void *,void *);
void * cro_target_FieldRo_resources_000494(void *);
void cro_target_FieldRo_record_000c2c(void *,void *,unsigned,uint8_t *);
void cro_target_FieldRo_configure_000c64(void *,void *);
void cro_target_FieldRo_create_000cb4(void *,unsigned,Vector *,unsigned);
void * cro_target_FieldRo_create_000cbc(void *,unsigned,Vector *,unsigned,unsigned,unsigned,unsigned);
void cro_target_FieldRo_attach_0007b4(void *,void *);
void cro_target_FieldRo_finish_0007bc(void *);
void cro_target_FieldRo_start_00076c(void *);
void cro_target_FieldRo_finish_00073c(void *);
void * cro_target_FieldRo_select_06e00c(void *,unsigned);
void cro_target_FieldRo_set_06df9c(void *,unsigned);
void cro_target_FieldRo_set_06df1c(void *,unsigned,unsigned);
void * cro_target_FieldRo_state_06a9a4(void *);
bool cro_target_FieldRo_ready_01f674(void *);
void cro_target_FieldRo_move_000cf4(void *,void *);
void cro_target_FieldRo_finish_00051c(void *,void *);
void cro_target_FieldRo_update_06a110(void *,unsigned);
int cro_target_FieldRo_mode_06a088(void *);
bool cro_target_FieldRo_check_000cfc(void *,uint16_t,void *);
void cro_target_FieldRo_reset_0008dc(void *,unsigned,int, unsigned);
void cro_target_FieldRo_set_000d14(void *,unsigned,int,float);
void cro_target_FieldRo_set_000d1c(void *,int,float);
void cro_target_FieldRo_set_000d24(void *,int,float);
void cro_target_FieldRo_stop_000ec4(void *);
void cro_target_FieldRo_start_000ebc(void *,int);
void cro_target_FieldRo_release_000f2c(void *);
void * cro_target_FieldRo_destroy_000f34(void *);
void cro_target_FieldRo_set_000fc4(void *,uint16_t,uint16_t,uint16_t,uint16_t);
}


// File 0x00e78c, text +0x00e60c.
extern "C" unsigned field_ro_select_script_resource_mode(void *context,const void *args)
{
    void *state=script_system(context);
    uint16_t type=field<unsigned>(args,4);
    void *resource=field<void *>(field<void *>(state,48),124);
    if (static_cast<unsigned>(type-5000)<4) {
        cro_target_FieldRo_select_026ae4(resource,type);
        return 1;
    }
    cro_target_FieldRo_select_027e48(resource,type);
    cro_target_FieldRo_update_02925c(resource,type);
    return 1;
}

// File 0x012dd4, text +0x012c54.
extern "C" unsigned field_ro_query_script_resource_field(void *context,const void *args)
{
    void *state=script_system(context);
    uint16_t id=field<unsigned>(args,4);
    uint8_t record[56];
    void *allocator=cro_target_FieldRo_heap_0006b4(11);
    void *resources=cro_target_FieldRo_resources_000494(state);
    cro_target_FieldRo_record_000c2c(allocator,resources,id,record);
    return record[38];
}

// File 0x014948, text +0x0147c8.
extern "C" unsigned field_ro_release_script_move(void *context,void *,void *move)
{
    void *state=field<void *>(context,28);
    void *result=cro_target_FieldRo_state_06a9a4(field<void *>(state,44));
    if (cro_target_FieldRo_ready_01f674(result)) {
        void *target=field<void *>(script_character(state),12);
        if (target) {
            cro_target_FieldRo_move_000cf4(field<void *>(target,248),move);
            cro_target_FieldRo_finish_00051c(context,target);
        }
        if (move)
            cro_target_FieldRo_delete_000184(move);
        return 1;
    }
    return 0;
}

// File 0x016408, text +0x016288.
extern "C" unsigned field_ro_release_script_party_data(void *context,const void *args)
{
    void *state=script_system(context);
    void *data=field<void *>(state,64);
    cro_target_FieldRo_release_000f2c(data);
    field<void *>(state,64)=0;
    if (data)
        cro_target_FieldRo_delete_000184(cro_target_FieldRo_destroy_000f34(data));
    cro_target_FieldRo_resume_0004fc(cro_target_FieldRo_script_0004ec());
    return 0;
}

#ifdef NON_MATCHING

// File 0x00b2a4, text +0x00b124.
extern "C" unsigned field_ro_apply_script_character_motion(void *context,const void *args)
{
    void *state=script_system(context);
    unsigned id=field<unsigned>(args,12);
    unsigned motion=field<unsigned>(args,4);
    unsigned parameter=field<unsigned>(args,8);
    bool repeat=field<unsigned>(args,16)!=0;
    float speed=field<float>(args,20);
    void *model=field<void *>(state,52);
    unsigned index=cro_target_FieldRo_lookup_000504(script_character(state),id);
    if (index!=32)
        cro_target_FieldRo_motion_000664(field<void *>(model,48),motion,parameter,index,repeat,speed);
    else
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
    return 0;
}

// File 0x00b61c, text +0x00b49c.
extern "C" unsigned field_ro_set_script_number_format(void *context,const void *args)
{
    int value=field<int>(args,4);
    unsigned digits=field<unsigned>(args,8);
    uint8_t style=field<unsigned>(args,12);
    if (digits==0) {
        digits=1;
        for (int remaining=value; remaining>9; remaining/=10)
            ++digits;
    }
    void *state=cro_target_FieldRo_script_0004ec();
    cro_target_FieldRo_format_0006dc(field<void *>(field<void *>(state,32),0),8,value,digits,style,1);
    return 0;
}

// File 0x00ba5c, text +0x00b8dc.
extern "C" unsigned field_ro_apply_script_vector(void *context,const void *args)
{
    void *state=script_system(context);
    unsigned id=field<unsigned>(args,4);
    Vector value=field<Vector>(args,8);
    int angle=field<int>(args,20);
    unsigned active=field<unsigned>(args,24);
    Vector pos;
    cro_target_FieldRo_position_00050c(&pos,field<void *>(state,52),value);
    cro_target_FieldRo_move_06d504(state,id,&pos,active!=0,0,static_cast<float>(angle),-1.0f);
    return 0;
}

// File 0x00ce0c, text +0x00cc8c.
extern "C" unsigned field_ro_load_script_resource(void *context,const void *args)
{
    void *state=script_system(context);
    void *allocator=cro_target_FieldRo_heap_0006b4(11);
    void *source=cro_target_FieldRo_find_00056c(field<void *>(field<void *>(state,36),12),field<unsigned>(args,4));
    void *resource=cro_target_FieldRo_allocate_000194(16,allocator);
    if (resource)
        resource=cro_target_FieldRo_construct_0007cc(resource,13,allocator);
    void *data=cro_target_FieldRo_data_0007d4(source);
    cro_target_FieldRo_load_0007dc(resource,data);
    cro_target_FieldRo_apply_0007e4(source,resource);
    if (resource)
        field<Release>(field<void *>(resource,0),4)(resource);
    return 0;
}

// File 0x00df90, text +0x00de10.
extern "C" unsigned field_ro_set_script_view_id(void *context,const void *args)
{
    void *model=field<void *>(script_system(context),52);
    float id=static_cast<float>(field<int>(args,4));
    if (field<void *>(model,84)) {
        if (cro_target_FieldRo_ready_06ab88(&field<char>(field<void *>(model,84),156)))
            cro_target_FieldRo_select_06d2f4(&field<char>(field<void *>(model,84),156),static_cast<unsigned>(id));
    } else {
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
    }
    return 0;
}

// File 0x00fcb0, text +0x00fb30.
extern "C" unsigned field_ro_set_script_position(void *context,const void *args)
{
    void *state=script_system(context);
    void *model=field<void *>(state,52);
    void *camera=field<void *>(field<void *>(state,44),184);
    Vector value;
    cro_target_FieldRo_position_00050c(&value,model,field<Vector>(args,4));
    cro_target_FieldRo_position_06a808(camera,&value);
    cro_target_FieldRo_position_0009ac(model,&value);
    cro_target_FieldRo_update_000744(field<void *>(model,32),8);
    return 0;
}

// File 0x0104e0, text +0x010360.
extern "C" unsigned field_ro_wait_and_release_script_task(void *context,unsigned *phase)
{
    void *state=field<void *>(context,52);
    void *task=&field<char>(field<void *>(state,32),8);
    switch (*phase) {
    case 0:
        if (task && field<void *>(task,16))
            cro_target_FieldRo_wait_06a1f8(field<void *>(task,16));
        *phase=1;
        return 0;
    case 1:
        if (task && field<void *>(task,16)) {
            cro_target_FieldRo_delete_000184(cro_target_FieldRo_stop_06a148(field<void *>(task,16)));
            field<void *>(task,16)=0;
        }
        cro_target_FieldRo_resume_0005b4(field<void *>(state,32),1);
        break;
    }
    return 1;
}

// File 0x011abc, text +0x01193c.
extern "C" unsigned field_ro_create_script_motion_task(void *)
{
    void *state=field<void *>(cro_target_FieldRo_script_0004ec(),28);
    void *characters=field<void *>(field<void *>(state,36),204);
    void *params=&field<char>(field<void *>(state,44),300);
    float value=field<float>(characters,12);
    void *task=cro_target_FieldRo_allocate_000194(20,cro_target_FieldRo_heap_0006b4(11));
    if (task) {
        field<unsigned>(task,4)=0;
        field<unsigned>(task,8)=0;
        field<void *>(task,0)=&cro_address_FieldRo_011b3c;
        field<unsigned>(task,12)=0;
        field<unsigned>(task,16)=0;
        field<void *>(task,4)=state;
        field<void *>(task,8)=characters;
        field<float>(task,12)=value;
        field<void *>(task,16)=params;
    }
    field<void *>(field<void *>(field<void *>(state,52),32),32)=task;
    return 0;
}

// File 0x01285c, text +0x0126dc.
extern "C" unsigned field_ro_apply_script_view_record(void *context,const void *args)
{
    void *state=script_system(context);
    void *model=field<void *>(state,52);
    unsigned id=field<unsigned>(args,4);
    if (field<void *>(model,84)) {
        void *record=cro_target_FieldRo_lookup_0367b4(field<void *>(field<void *>(field<void *>(state,44),192),48),id);
        cro_target_FieldRo_apply_0344d8(field<void *>(model,84),record);
    } else {
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
    }
    return 0;
}

// File 0x013acc, text +0x01394c.
extern "C" unsigned field_ro_set_script_event_vector(void *context,const void *args)
{
    struct Params { uint8_t type; Vector position; unsigned id; };
    Params value;
    value.position.x=0.0f;
    value.position.y=0.0f;
    value.position.z=0.0f;
    value.position=field<Vector>(args,4);
    value.id=field<unsigned>(args,20);
    value.type=field<unsigned>(args,16);
    void *state=script_system(context);
    void *model=field<void *>(field<void *>(state,44),144);
    cro_target_FieldRo_configure_000c64(&field<char>(model,2936),&value);
    return 0;
}

// File 0x01433c, text +0x0141bc.
extern "C" unsigned field_ro_create_script_field_object(void *context,const void *args)
{
    void *state=script_system(context);
    void *model=field<void *>(state,52);
    uint16_t id=field<unsigned>(args,4);
    Vector position=field<Vector>(args,8);
    uint8_t type=field<unsigned>(args,20);
    bool direct=field<unsigned>(args,24)!=0;
    if (direct)
        cro_target_FieldRo_create_000cb4(state,id,&position,type);
    else {
        void *object=cro_target_FieldRo_create_000cbc(state,id,&position,type,2,1,0);
        cro_target_FieldRo_attach_0007b4(model,object);
        cro_target_FieldRo_finish_0007bc(model);
    }
    cro_target_FieldRo_resume_0004fc(model);
    return 0;
}

// File 0x01462c, text +0x0144ac.
extern "C" unsigned field_ro_wait_script_effect_reset(void *context,unsigned *phase)
{
    void *effects=field<void *>(context,44);
    void *model=field<void *>(context,52);
    if (!effects) {
        cro_target_FieldRo_resume_0005b4(field<void *>(model,32),16);
        return 1;
    }
    void *effect=&field<char>(field<void *>(effects,144),2936);
    switch (*phase) {
    case 0:
        cro_target_FieldRo_start_00076c(effect);
        ++*phase;
        return 0;
    case 1:
        cro_target_FieldRo_finish_00073c(effect);
        cro_target_FieldRo_resume_0005b4(field<void *>(model,32),16);
        ++*phase;
        break;
    }
    return 1;
}

// File 0x0148d4, text +0x014754.
extern "C" unsigned field_ro_reset_script_effect(void *context)
{
    void *effects=field<void *>(context,44);
    void *model=field<void *>(context,52);
    if (effects) {
        void *manager=field<void *>(effects,192);
        void *entry=cro_target_FieldRo_select_06e00c(manager,1);
        cro_target_FieldRo_set_06df9c(entry,0);
        cro_target_FieldRo_set_06df1c(manager,0,1);
    }
    field<void *>(model,84)=0;
    cro_target_FieldRo_resume_0005b4(field<void *>(model,32),2);
    return 1;
}

// File 0x014d4c, text +0x014bcc.
extern "C" unsigned field_ro_query_script_location_transition(void *)
{
    void *state=field<void *>(cro_target_FieldRo_script_0004ec(),28);
    void *map=field<void *>(state,36);
    cro_target_FieldRo_update_06a110(field<void *>(map,204),field<unsigned>(field<void *>(state,48),76));
    int mode=cro_target_FieldRo_mode_06a088(field<void *>(field<void *>(map,204),12));
    void *area=&field<char>(field<void *>(map,4),5520);
    bool present=cro_target_FieldRo_check_000cfc(field<void *>(map,84),field<uint16_t>(field<void *>(state,44),124),area);
    return !present && mode!=-1;
}

// File 0x014e5c, text +0x014cdc.
extern "C" void field_ro_release_script_motion_tasks(void *context)
{
    void *model=field<void *>(context,52);
    void *tasklist=&field<char>(field<void *>(model,32),8);
    field<void *>(model,84)=0;
    cro_target_FieldRo_resume_0005b4(field<void *>(model,32),2);
    if (field<void *>(tasklist,16)) {
        cro_target_FieldRo_delete_000184(cro_target_FieldRo_stop_06a148(field<void *>(tasklist,16)));
        field<void *>(tasklist,16)=0;
    }
    if (field<void *>(tasklist,20)) {
        cro_target_FieldRo_delete_000184(cro_target_FieldRo_stop_06a148(field<void *>(tasklist,20)));
        field<void *>(tasklist,20)=0;
    }
    cro_target_FieldRo_resume_0005b4(field<void *>(model,32),1);
}

// File 0x015248, text +0x0150c8.
extern "C" unsigned field_ro_set_script_animation_values(void *,const void *args)
{
    void *model=field<void *>(args,4);
    Vector values=field<Vector>(args,8);
    cro_target_FieldRo_reset_0008dc(model,0,-1,0);
    cro_target_FieldRo_set_000d14(model,0,-1,values.x);
    cro_target_FieldRo_set_000d1c(model,-1,values.y);
    cro_target_FieldRo_set_000d24(model,-1,values.z);
    return 0;
}

// File 0x016168, text +0x015fe8.
extern "C" unsigned field_ro_select_script_map_event(void *context,const void *args)
{
    void *state=script_system(context);
    int mode=field<int>(args,4);
    void *event=&field<char>(field<void *>(field<void *>(state,36),4),430284);
    if (mode==0)
        cro_target_FieldRo_stop_000ec4(event);
    else {
        if (mode<=0)
            goto invalid;
        if (static_cast<unsigned>(mode)>19)
            goto invalid;
        cro_target_FieldRo_start_000ebc(event,mode);
        return 0;
    invalid:
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
    }
    return 0;
}

// File 0x016804, text +0x016684.
extern "C" unsigned field_ro_set_script_party_parameter(void *context,const void *args)
{
    void *state=script_system(context);
    cro_target_FieldRo_set_000fc4(field<void *>(field<void *>(state,64),0),field<unsigned>(args,4),field<unsigned>(args,8),field<unsigned>(args,12),field<unsigned>(args,16));
    return 0;
}

// File 0x016898, text +0x016718.
extern "C" unsigned field_ro_wait_script_motion_slot(void *,unsigned index,void *args)
{
    void *state=field<void *>(cro_target_FieldRo_script_0004ec(),28);
    void *tasklist=&field<char>(field<void *>(field<void *>(state,52),32),8);
    void **slot=&field<void *>(tasklist,16+index*4);
    uint16_t &phase=field<uint16_t>(args,4);
    switch (phase) {
    case 0:
        if (*slot)
            cro_target_FieldRo_wait_06a1f8(*slot);
        phase=1;
        return 0;
    case 1:
        if (*slot) {
            cro_target_FieldRo_delete_000184(cro_target_FieldRo_stop_06a148(*slot));
            *slot=0;
        }
        phase=0;
        break;
    }
    return 1;
}
#endif
