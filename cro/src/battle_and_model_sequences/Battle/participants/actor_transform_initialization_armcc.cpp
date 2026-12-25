#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object, unsigned offset) { return field<T>(field<void *>(object,0),offset); }
typedef void (*Action)(void *);
typedef void *(*Query)(void *);
typedef void (*Pair)(void *, void *);
typedef void (*Set)(void *, int);
struct Vector { float x,y,z; };
struct Request {int id,variant,extra;unsigned char enabled;void *resource,*heap;};
struct Selection {float values[8];};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void cro_target_Battle_finish_000dd0(void *,void *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_channel_06fef8(void *,Vector *,Vector *,int,void *);
extern "C" void cro_target_Battle_camera_03e3cc(void *,Vector *);
extern "C" void cro_target_Battle_read_0005b0(void *,int *,int);
extern "C" void cro_target_Battle_read_000e80(void *,char *,int);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" void cro_target_Battle_apply_074580(void *,int,int);
extern "C" void cro_target_Battle_clear_0b22c4(void *,int);
extern "C" int cro_target_Battle_view_06e940(void *,void *,void *,unsigned,void *);
extern "C" void cro_target_Battle_close_09d8dc(void *);
extern "C" void cro_target_Battle_release_06e44c(void *);
extern "C" void cro_target_Battle_poll_000700(void *);
extern "C" int cro_target_Battle_complete_09d874(void *);
extern "C" void cro_target_Battle_free_000288(void *);
extern "C" void cro_target_Battle_heap_000268(void *);
extern "C" void *cro_target_Battle_service_000eb8();
extern "C" void cro_target_Battle_restore_000ec0(void *,int);
extern "C" unsigned cro_target_Battle_key_08dad8(void *);
extern "C" void *cro_target_Battle_service_000ed0(void *);
extern "C" void cro_target_Battle_refresh_000b88(void *);
extern "C" const unsigned char cro_address_Battle_0499f8[];
extern "C" const unsigned char cro_address_Battle_04a110[];
extern "C" unsigned cro_target_Battle_select_079988(void *);
extern "C" void *cro_target_Battle_lookup_08d1f0(void *,unsigned);
extern "C" unsigned cro_target_Battle_type_0903c4(void *,int);
extern "C" int cro_target_Battle_check_02d064(unsigned);
extern "C" unsigned cro_target_Battle_variant_07bee8(unsigned,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_random_0001c8(void *,unsigned);
extern "C" void cro_target_Battle_frame_06db8c(void *,int);
extern "C" void cro_target_Battle_update_06d934(void *);
// Batch source.
// CRO file offset 0x475b4. Advance position channel.
extern "C" void battle_actor_position_channel(void *state, void *channels)
{
    void *heap=method<Query>(field<void *>(channels,0),324)(field<void *>(channels,0));
    Vector position=*static_cast<Vector *>(method<Query>(field<void *>(channels,8),12)(field<void *>(channels,8)));
    Vector copy=position;
    method<Pair>(field<void *>(channels,4),28)(field<void *>(channels,4),&copy);
    void *channel=field<void *>(channels,8);
    if(field<unsigned char>(channel,48)==1){
        if(channel) method<Action>(channel,4)(channel);
        if(field<int>(channels,12)) cro_target_Battle_finish_000dd0(field<void *>(state,0),state);
        else {
            Vector zero={0,0,0};
            void *next=cro_target_Battle_allocate_000210(64,heap);
            if(next) next=cro_target_Battle_channel_06fef8(next,&position,&zero,11,heap);
            field<void *>(channels,8)=next;
            ++field<int>(channels,12);
        }
    }
}
// CRO file offset 0x476b4. Advance scalar camera channel.
extern "C" void battle_actor_scalar_channel(void *state,void *channels)
{
    float first=*static_cast<float *>(method<Query>(field<void *>(channels,4),12)(field<void *>(channels,4)));
    float result=first * *static_cast<float *>(method<Query>(field<void *>(channels,8),12)(field<void *>(channels,8)));
    Vector position=field<Vector>(field<void *>(field<void *>(channels,0),180),84);
    switch(field<unsigned char>(channels,12)){
    case 0:position.x=result;break;
    case 1:position.y=result;break;
    case 2:position.z=result;break;
    }
    cro_target_Battle_camera_03e3cc(field<void *>(field<void *>(channels,0),180),&position);
    void *one=field<void *>(channels,4);
    if(field<unsigned char>(one,24)&&field<unsigned char>(field<void *>(channels,8),24)){
        if(one)method<Action>(one,4)(one);
        if(field<void *>(channels,8))method<Action>(field<void *>(channels,8),4)(field<void *>(channels,8));
        cro_target_Battle_finish_000dd0(field<void *>(state,0),state);
    }
}
// CRO file offset 0x4782c. Set selected actor display flags.
extern "C" void battle_actor_set_display_flags(void *reader, void *context)
{
    int selection;
    char enabled,value;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    cro_target_Battle_read_000e80(reader,&value,1);
    int count=1;
    if(selection==1) count=cro_target_Battle_count_070790(context,1);
    for(int index=0;index<count;++index){
        int slot=cro_target_Battle_slot_07b448(context,selection,index);
        if(enabled) cro_target_Battle_apply_074580(field<void *>(context,216),slot,value);
        else cro_target_Battle_clear_0b22c4(field<void *>(context,216),slot);
    }
}
// CRO file offset 0x489dc. Resolve view entry.
extern "C" int battle_roster_resolve_entry(void *state,void *output,void *context,void *entry)
{
    if(!output){cro_target_Battle_assert_000188(0,0,0,0);return 1;}
    if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
    unsigned slot=field<unsigned char>(entry,25);
    void *view=field<void *>(field<void *>(state,28),24);
    return cro_target_Battle_view_06e940(view,output,context,slot,field<void *>(view,108));
}
// CRO file offset 0x492d0. Close roster frame.
extern "C" int battle_roster_close_frame(void *state)
{
    int stage=field<int>(state,4);
    switch(stage){
    case 0:
        if(field<void *>(state,40))cro_target_Battle_close_09d8dc(field<void *>(state,40));
        if(!field<unsigned char>(state,176)&&field<void *>(state,100)){
            cro_target_Battle_release_06e44c(field<void *>(state,100));
            field<void *>(state,100)=0;
        }
        stage=1;
    case 1:
        if(field<void *>(state,40)){
            cro_target_Battle_poll_000700(field<void *>(state,40));
            if(!cro_target_Battle_complete_09d874(field<void *>(state,40)))break;
        }
    case 2:
        field<unsigned char>(state,176)=1;
        field<unsigned char>(field<void *>(state,28),48)=1;
        if(field<void *>(state,40)){
            method<Action>(field<void *>(state,40),24)(field<void *>(state,40));field<void *>(state,40)=0;
        }
        if(field<void *>(state,80)){cro_target_Battle_free_000288(field<void *>(state,80));field<void *>(state,80)=0;}
        if(field<void *>(state,96)){method<Action>(field<void *>(state,96),4)(field<void *>(state,96));field<void *>(state,96)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));
        cro_target_Battle_restore_000ec0(cro_target_Battle_service_000eb8(),field<signed char>(state,182));
        return 2;
    }
    field<int>(state,4)=stage;
    return 0;
}
// CRO file offset 0x49918. Initialize roster frame state.
extern "C" void *battle_roster_initialize_state(void *state)
{
    const void *table=cro_address_Battle_0499f8;
    field<int>(state,4)=0;field<unsigned char>(state,8)=0;
    field<const void *>(state,0)=table;
    field<const void *>(state,24)=static_cast<const char *>(table)+48;
    field<float>(state,60)=0;field<float>(state,64)=0;field<float>(state,68)=0;
    field<int>(state,52)=0;field<int>(state,44)=-1;field<unsigned short>(state,56)=0;field<int>(state,48)=0;
    field<float>(state,148)=0;field<float>(state,152)=0;field<float>(state,156)=0;
    field<int>(state,108)=0;field<int>(state,112)=0;field<int>(state,116)=0;field<int>(state,120)=0;
    field<int>(state,124)=0;field<int>(state,128)=0;field<int>(state,132)=0;field<int>(state,136)=0;
    field<int>(state,140)=0;field<int>(state,164)=0;field<int>(state,144)=0;
    field<unsigned short>(state,160)=0;field<unsigned short>(state,162)=0;
    field<unsigned char>(state,168)=0;field<unsigned char>(state,169)=0;field<unsigned char>(state,170)=0;field<unsigned char>(state,171)=0;
    field<unsigned char>(state,172)=1;field<unsigned char>(state,104)=0;
    field<unsigned char>(state,72)=0;field<int>(state,76)=0;field<unsigned char>(state,84)=255;
    field<int>(state,40)=0;field<int>(state,80)=0;field<int>(state,32)=0;field<int>(state,36)=0;
    field<int>(state,28)=0;field<int>(state,96)=0;field<int>(state,88)=0;field<int>(state,100)=0;
    field<unsigned char>(state,180)=0;field<unsigned char>(state,181)=0;field<unsigned char>(state,92)=0;field<unsigned char>(state,182)=0;
    return state;
}
// CRO file offset 0x49b20. Configure actor presentation mode.
extern "C" void battle_roster_presentation(void *state)
{
    typedef void (*Setup)(void *,void *,void *);
    typedef void (*VectorSet)(void *,float,float,float);
    void *actor=field<void *>(state,12);
    void *resource=method<Query>(field<void *>(state,4),308)(field<void *>(state,4));
    method<Setup>(actor,216)(actor,resource,field<void *>(field<void *>(state,4),100));
    switch(field<int>(state,20)){
    case 0:
        method<Set>(field<void *>(state,12),232)(field<void *>(state,12),99);
        method<Set>(field<void *>(state,12),136)(field<void *>(state,12),0);
        method<VectorSet>(field<void *>(state,12),20)(field<void *>(state,12),0,0,50);
        method<VectorSet>(field<void *>(state,12),92)(field<void *>(state,12),270,0,0);
        break;
    case 1:
        method<Set>(field<void *>(state,12),232)(field<void *>(state,12),98);
        cro_target_Battle_refresh_000b88(cro_target_Battle_service_000ed0(field<void *>(state,12)));
        method<Set>(field<void *>(state,12),136)(field<void *>(state,12),1);
        method<VectorSet>(field<void *>(state,12),20)(field<void *>(state,12),0,-0.2f,0);
        break;
    case 2:
        method<Set>(field<void *>(state,12),232)(field<void *>(state,12),97);
        method<Set>(field<void *>(state,12),136)(field<void *>(state,12),1);
        method<VectorSet>(field<void *>(state,12),20)(field<void *>(state,12),0,-0.2f,0);
        break;
    }
}
// CRO file offset 0x49cac. Request actor presentation resources.
extern "C" void battle_roster_request_presentation(void *state)
{
    Request request;
    request.variant=-1;request.extra=-1;request.heap=0;request.enabled=0;request.resource=0;request.id=87;
    switch(field<int>(state,20)){case 0:request.variant=0;break;case 1:request.variant=5;break;case 2:request.variant=6;break;}
    request.enabled=1;
    request.resource=method<Query>(field<void *>(state,4),308)(field<void *>(state,4));
    void *allocator=method<Query>(field<void *>(state,4),324)(field<void *>(state,4));
    request.heap=method<Query>(allocator,52)(allocator);
    typedef void (*Load)(void *,void *,Request *);
    method<Load>(field<void *>(state,12),208)(field<void *>(state,12),field<void *>(field<void *>(state,4),12),&request);
}
// CRO file offset 0x49f60. Register unique actor key.
extern "C" void battle_roster_register_key(void *state,void *entry)
{
    unsigned key=cro_target_Battle_key_08dad8(entry);
    unsigned short *keys=&field<unsigned short>(state,36+field<unsigned char>(entry,25)*8);
    if(keys[0]==key)return;
    if(!keys[0])keys[0]=key;
    else if(keys[1]!=key){
        if(!keys[1])keys[1]=key;
        else if(keys[2]!=key){
            if(!keys[2])keys[2]=key;
            else if(keys[3]!=key&&!keys[3])keys[3]=key;
        }
    }
}
// CRO file offset 0x49ffc. Select actor type variant.
extern "C" unsigned battle_roster_select_type(void *state,int mode)
{
    void *entry;
    if(mode==4)entry=field<void *>(state,32);
    else {
        unsigned id=cro_target_Battle_select_079988(state);
        entry=cro_target_Battle_lookup_08d1f0(field<void *>(state,12),id);
        if(mode==1||mode==3)return static_cast<unsigned char>(cro_target_Battle_type_0903c4(entry,17));
    }
    unsigned result=static_cast<unsigned char>(cro_target_Battle_type_0903c4(entry,17));
    if(result!=23&&result!=42&&result!=71&&!cro_target_Battle_check_02d064(field<unsigned char>(entry,25))){
        unsigned char types[4];
        *reinterpret_cast<unsigned *>(types)=*reinterpret_cast<const unsigned *>(cro_address_Battle_04a110);
        unsigned species=field<unsigned short>(entry,12);
        unsigned form=field<unsigned char>(entry,569);
        unsigned count=0;
        unsigned char candidates[8];
        for(unsigned i=0;i<3;++i){
            unsigned char value=cro_target_Battle_variant_07bee8(species,form,types[i]);
            if(value)candidates[count++]=value;
        }
        if(count)result=candidates[cro_target_Battle_random_0001c8(field<void *>(state,232),count)];
    }
    return result;
}
// CRO file offset 0x4a424. Advance selection frame.
extern "C" int battle_roster_advance_selection(void *state)
{
    if(field<unsigned char>(state,40)==1)cro_target_Battle_frame_06db8c(state,2);
    if(field<unsigned char>(state,40)==2)cro_target_Battle_frame_06db8c(state,3);
    if(field<void *>(state,36))cro_target_Battle_update_06d934(field<void *>(state,36));
    if(field<unsigned char>(state,40)==4){
        void *selection=field<void *>(state,36);
        if(!selection)cro_target_Battle_assert_000188(0,0,0,0);
        else if(field<unsigned char>(selection,16)==6)cro_target_Battle_frame_06db8c(state,5);
    }
    void *selection=field<void *>(state,36);
    if(selection&&field<unsigned char>(selection,16)==8){

        field<unsigned char>(field<void *>(selection,4),72)=1;
        void *output=field<void *>(selection,4);
        field<Selection>(output,36)=field<Selection>(selection,20);
        field<int>(output,68)=field<int>(selection,52);
        cro_target_Battle_frame_06db8c(state,6);
    }
    return field<unsigned char>(state,40)==6?2:0;
}
// CRO file offset 0x474d8. Assign next actor order.
extern "C" void battle_actor_assign_order(void *state,unsigned slot)
{
    if(slot>=4){cro_target_Battle_assert_000188(0,0,0,0);return;}
    unsigned char *orders=&field<unsigned char>(state,4);
    if(orders[slot]==4){
        int maximum=-1;
        if(orders[0]!=4)maximum=static_cast<signed char>(orders[0]);
        if(orders[1]!=4&&(maximum<0||orders[1]>=maximum))maximum=static_cast<signed char>(orders[1]);
        if(orders[2]!=4&&(maximum<0||orders[2]>=maximum))maximum=static_cast<signed char>(orders[2]);
        if(orders[3]!=4&&(maximum<0||orders[3]>=maximum))maximum=static_cast<signed char>(orders[3]);
        orders[slot]=maximum+1;
    }
}


extern "C" unsigned battle_sequence_roster_select_type(void *incoming_state, int incoming_mode)
{
    void *state = incoming_state;
    __schedule_barrier();
    int mode = incoming_mode;
    __schedule_barrier();

    void *entry;
    if(mode==4)entry=field<void *>(state,32);
    else {
        unsigned id=cro_target_Battle_select_079988(state);
        entry=cro_target_Battle_lookup_08d1f0(field<void *>(state,12),id);
        if(mode==1||mode==3)return static_cast<unsigned char>(cro_target_Battle_type_0903c4(entry,17));
    }
    unsigned result=static_cast<unsigned char>(cro_target_Battle_type_0903c4(entry,17));
    if(result!=23&&result!=42&&result!=71&&!cro_target_Battle_check_02d064(field<unsigned char>(entry,25))){
        unsigned char types[4];
        *reinterpret_cast<unsigned *>(types)=*reinterpret_cast<const unsigned *>(cro_address_Battle_04a110);
        unsigned species=field<unsigned short>(entry,12);
        unsigned form=field<unsigned char>(entry,569);
        unsigned count=0;
        unsigned char candidates[8];
        for(unsigned i=0;i<3;++i){
            unsigned char value=cro_target_Battle_variant_07bee8(species,form,types[i]);
            if(value)candidates[count++]=value;
        }
        if(count)result=candidates[cro_target_Battle_random_0001c8(field<void *>(state,232),count)];
    }
    return result;
}

extern "C" int battle_sequence_body_roster_close_frame(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    int stage=field<int>(state,4);
    __schedule_barrier();
    switch(stage){
    case 0:
        if(field<void *>(state,40))cro_target_Battle_close_09d8dc(field<void *>(state,40));
        if(!field<unsigned char>(state,176)&&field<void *>(state,100)){
            cro_target_Battle_release_06e44c(field<void *>(state,100));
            field<void *>(state,100)=0;
        }
        stage=1;
    case 1:
        if(field<void *>(state,40)){
            cro_target_Battle_poll_000700(field<void *>(state,40));
            if(!cro_target_Battle_complete_09d874(field<void *>(state,40)))break;
        }
    case 2:
        field<unsigned char>(state,176)=1;
        field<unsigned char>(field<void *>(state,28),48)=1;
        if(field<void *>(state,40)){
            method<Action>(field<void *>(state,40),24)(field<void *>(state,40));field<void *>(state,40)=0;
        }
        if(field<void *>(state,80)){cro_target_Battle_free_000288(field<void *>(state,80));field<void *>(state,80)=0;}
        if(field<void *>(state,96)){method<Action>(field<void *>(state,96),4)(field<void *>(state,96));field<void *>(state,96)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));
        cro_target_Battle_restore_000ec0(cro_target_Battle_service_000eb8(),field<signed char>(state,182));
        return 2;
    }
    field<int>(state,4)=stage;
    return 0;
}

extern "C" int battle_sequence_roster_resolve_entry(void *incoming_state, void *incoming_output, void *incoming_context, void *incoming_entry)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *output = incoming_output;
    __schedule_barrier();
    void *context = incoming_context;
    __schedule_barrier();
    void *entry = incoming_entry;
    __schedule_barrier();

    if(!output){cro_target_Battle_assert_000188(0,0,0,0);return 1;}
    if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
    unsigned slot=field<unsigned char>(entry,25);
    void *view=field<void *>(field<void *>(state,28),24);
    return cro_target_Battle_view_06e940(view,output,context,slot,field<void *>(view,108));
}

extern "C" void battle_sequence_body_actor_set_display_flags(void *incoming_reader, void *incoming_context)
{
    void *reader = incoming_reader;
    void *context = incoming_context;
    __schedule_barrier();

    int selection;
    __schedule_barrier();
    char enabled,value;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000e80(reader,&enabled,1);
    cro_target_Battle_read_000e80(reader,&value,1);
    int count=1;
    if(selection==1) count=cro_target_Battle_count_070790(context,1);
    for(int index=0;index<count;++index){
        int slot=cro_target_Battle_slot_07b448(context,selection,index);
        if(enabled) cro_target_Battle_apply_074580(field<void *>(context,216),slot,value);
        else cro_target_Battle_clear_0b22c4(field<void *>(context,216),slot);
    }
}


extern "C" unsigned battle_volatile_fields_roster_select_type(void *state,int mode)
{
    void *entry;
    if(mode==4)entry=field<void * volatile>(state,32);
    else {
        unsigned id=cro_target_Battle_select_079988(state);
        entry=cro_target_Battle_lookup_08d1f0(field<void * volatile>(state,12),id);
        if(mode==1||mode==3)return static_cast<unsigned char>(cro_target_Battle_type_0903c4(entry,17));
    }
    unsigned result=static_cast<unsigned char>(cro_target_Battle_type_0903c4(entry,17));
    if(result!=23&&result!=42&&result!=71&&!cro_target_Battle_check_02d064(field<unsigned char volatile>(entry,25))){
        unsigned char types[4];
        *reinterpret_cast<unsigned *>(types)=*reinterpret_cast<const unsigned *>(cro_address_Battle_04a110);
        unsigned species=field<unsigned short volatile>(entry,12);
        unsigned form=field<unsigned char volatile>(entry,569);
        unsigned count=0;
        unsigned char candidates[8];
        for(unsigned i=0;i<3;++i){
            unsigned char value=cro_target_Battle_variant_07bee8(species,form,types[i]);
            if(value)candidates[count++]=value;
        }
        if(count)result=candidates[cro_target_Battle_random_0001c8(field<void * volatile>(state,232),count)];
    }
    return result;
}

extern "C" int battle_volatile_fields_roster_resolve_entry(void *state,void *output,void *context,void *entry)
{
    if(!output){cro_target_Battle_assert_000188(0,0,0,0);return 1;}
    if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
    unsigned slot=field<unsigned char volatile>(entry,25);
    void *view=field<void *>(field<void * volatile>(state,28),24);
    return cro_target_Battle_view_06e940(view,output,context,slot,field<void * volatile>(view,108));
}

extern "C" void battle_volatile_repeated_actor_scalar_channel(void *state,void *channels)
{
    float first=*static_cast<float *>(method<Query>(field<void * volatile>(channels,4),12)(field<void * volatile>(channels,4)));
    float result=first * *static_cast<float *>(method<Query>(field<void * volatile>(channels,8),12)(field<void * volatile>(channels,8)));
    Vector position=field<Vector>(field<void *>(field<void * volatile>(channels,0),180),84);
    switch(field<unsigned char>(channels,12)){
    case 0:position.x=result;break;
    case 1:position.y=result;break;
    case 2:position.z=result;break;
    }
    cro_target_Battle_camera_03e3cc(field<void *>(field<void * volatile>(channels,0),180),&position);
    void *one=field<void * volatile>(channels,4);
    if(field<unsigned char>(one,24)&&field<unsigned char>(field<void * volatile>(channels,8),24)){
        if(one)method<Action>(one,4)(one);
        if(field<void * volatile>(channels,8))method<Action>(field<void * volatile>(channels,8),4)(field<void * volatile>(channels,8));
        cro_target_Battle_finish_000dd0(field<void *>(state,0),state);
    }
}
