#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct Matrix { float row[3][4]; };
struct Vector { float x,y,z; };
struct VectorWords { unsigned x,y,z; };
struct EntryData { unsigned type; Vector position; uint8_t unknown[16]; VectorWords params; };
struct Cursor { void *data; };
struct ChildParams { void *owner,*heap,*context; Cursor *record; Vector position; };
struct Owner {};
typedef bool (Owner::*Step)();
typedef void (*Apply)(void *,unsigned,unsigned,unsigned);
typedef bool (*Busy)(void *);
typedef void (*Notify)(void *);
typedef void (*InitCursor)(Cursor *);
typedef unsigned (*Count)(Cursor *);
typedef EntryData *(*Get)(Cursor *,unsigned);
typedef void *(*Make)(void *);
typedef void *(*Resource)(Cursor *,EntryData *);
}
extern "C" {
void *cro_target_FieldRo_lookup_06631c(void *,unsigned,unsigned);
void *cro_target_FieldRo_alloc_000194(unsigned,void *);
void cro_target_FieldRo_assert_0001fc(const char *,unsigned,int,const char *);
void cro_target_FieldRo_init_062578(Cursor *);
void cro_target_FieldRo_init_025fb4(Cursor *);
unsigned cro_target_FieldRo_count_06246c(Cursor *);
unsigned cro_target_FieldRo_count_085390(Cursor *);
EntryData *cro_target_FieldRo_get_062554(Cursor *,unsigned);
EntryData *cro_target_FieldRo_get_0853b0(Cursor *,unsigned);
void *cro_target_FieldRo_construct_062534(void *);
void *cro_target_FieldRo_construct_024408(void *);
void cro_target_FieldRo_init_064890(Cursor *);
void *cro_target_FieldRo_resource_062524(Cursor *,EntryData *);
void *cro_target_FieldRo_resource_0853a0(Cursor *,EntryData *);
void cro_target_FieldRo_attach_0644bc(void *,ChildParams *);
bool cro_target_FieldRo_test_062584(void *,unsigned,unsigned,unsigned,unsigned);
unsigned cro_target_FieldRo_get_068924(void *,unsigned,unsigned);
void *cro_target_FieldRo_array_00018c(void *,void *,unsigned,unsigned);
void cro_target_FieldRo_prepare_056fe0(void *,Matrix *,void *);
void cro_target_FieldRo_consume_059484(void *,void *,unsigned,Matrix *,unsigned);
bool cro_target_FieldRo_exists_0014b4(uint16_t,void *);
void cro_target_FieldRo_enable_00126c(void *,uint16_t);
void cro_target_FieldRo_disable_001264(void *,uint16_t);
void cro_target_FieldRo_add_0014bc(void *,uint16_t,unsigned);
void cro_target_FieldRo_create_0011dc(void *,void *,void *,unsigned,unsigned,unsigned,unsigned,unsigned);
void cro_target_FieldRo_transition_06ec8c(void *,unsigned);
void cro_target_FieldRo_free_00045c(void *);
void cro_target_FieldRo_delete_000184(void *);
extern Step cro_address_FieldRo_0186d0[],cro_address_FieldRo_0187c8[];
extern char cro_address_FieldRo_0437b0,cro_address_FieldRo_0437b8;
extern char cro_address_FieldRo_0453f8,cro_address_FieldRo_045400;
extern void *cro_address_FieldRo_02436c,*cro_address_FieldRo_02b574;
extern void *cro_address_FieldRo_0243e8,*cro_address_FieldRo_024ce0;
}
#ifdef NON_MATCHING
template<unsigned Type,unsigned Limit,unsigned Offset,InitCursor init,Count count,Get get,Make make,Resource get_resource>
static __forceinline void load_children(void *owner,unsigned id)
{
    void *data=cro_target_FieldRo_lookup_06631c(owner,id,Type);
    if (!data)
        return;
    Cursor cursor;
    init(&cursor);
    cursor.data=data;
    unsigned size=count(&cursor);
    if (size>Limit) {
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
        return;
    }
    for (unsigned i=0;i<size;++i) {
        EntryData *entry=get(&cursor,i);
        Vector position=entry->position;
        void *child=cro_target_FieldRo_alloc_000194(36,field<void *>(owner,176));
        if (child)
            child=make(child);
        Cursor resource;
        cro_target_FieldRo_init_064890(&resource);
        resource.data=get_resource(&cursor,entry);
        ChildParams params;
        params.position.x=0.0f;
        params.position.y=0.0f;
        params.position.z=0.0f;
        params.owner=field<void *>(owner,180);
        params.heap=field<void *>(owner,176);
        params.context=field<void *>(owner,20);
        params.record=&resource;
        params.position=position;
        cro_target_FieldRo_attach_0644bc(child,&params);
        if (cro_target_FieldRo_test_062584(owner,entry->params.x,entry->params.y,entry->params.z,0))
            field<Notify>(field<void *>(child,0),12)(child);
        field<void *>(child,32)=entry;
        field<void *>(owner,Offset+4*i)=child;
    }
}
template<unsigned Flag,unsigned Entry,unsigned Byte,Step *Table>
static __forceinline void advance_effect(Owner *owner)
{
    uint8_t slot=field<uint8_t>(owner,184);
    if (slot==3 || !field<void *>(owner,Entry+slot*32))
        return;
    Step step=Table[field<uint8_t>(owner,Flag+1)];
    if (!(owner->*step)())
        return;
    uint8_t index=field<uint8_t>(owner,Flag+1);
    field<uint8_t>(owner,Flag)=1;
    field<uint8_t>(owner,Flag+1)=++index;
    if (index<4)
        return;
    field<uint8_t>(owner,Flag+1)=0;
    field<uint8_t>(owner,Flag)=0;
    void *state=&field<char>(owner,319);
    unsigned value=cro_target_FieldRo_get_068924(state,field<uint8_t>(owner,184),Byte);
    void *target=field<void *>(owner,140+4*field<uint8_t>(owner,184));
    field<Apply>(field<void *>(target,0),56)(target,0,value,31);
    slot=field<uint8_t>(owner,184);
    if (slot>=3)
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
    field<uint8_t>(state,slot*8+Byte)=0;
}
template<unsigned Track,char *Ctor,char *Data>
static __forceinline void prepare_matrix(void *object)
{
    Matrix matrix;
    Matrix *m=static_cast<Matrix *>(cro_target_FieldRo_array_00018c(&matrix,Ctor,16,3));
    m->row[0][0]=0.0f;
    m->row[0][1]=0.0f;
    m->row[0][2]=0.0f;
    m->row[0][3]=0.0f;
    m->row[1][0]=0.0f;
    m->row[1][1]=0.0f;
    m->row[1][2]=0.0f;
    m->row[1][3]=0.0f;
    m->row[2][0]=0.0f;
    m->row[2][1]=0.0f;
    m->row[2][2]=0.0f;
    m->row[2][3]=0.0f;
    cro_target_FieldRo_prepare_056fe0(object,&matrix,Data);
    cro_target_FieldRo_consume_059484(object,&field<char>(object,44),Track,&matrix,0);
}
#endif
template<unsigned Offset,void **Global>
static __forceinline bool toggle_resource(void *object,unsigned enabled)
{
    unsigned id=field<unsigned>(field<void *>(object,Offset),36);
    if (!id)
        return false;
    void *map=field<void *>(field<void *>(*Global,36),4);
    void *collection=&field<char>(map,5520);
    if (cro_target_FieldRo_exists_0014b4(id,map)) {
        if (enabled)
            cro_target_FieldRo_enable_00126c(collection,field<unsigned>(field<void *>(object,Offset),36));
        else
            cro_target_FieldRo_disable_001264(collection,field<unsigned>(field<void *>(object,Offset),36));
    } else
        cro_target_FieldRo_add_0014bc(collection,field<unsigned>(field<void *>(object,Offset),36),enabled);
    return true;
}
#ifdef NON_MATCHING
template<unsigned Offset,void **Global>
static __forceinline bool create_resource(void *object,uint8_t *created)
{
    if (created)
        *created=0;
    if (field<Busy>(field<void *>(object,0),28)(object))
        return false;
    cro_target_FieldRo_create_0011dc(*Global,field<void *>(field<void *>(object,32),Offset),object,0,0,0,0,0);
    if (created)
        *created=1;
    return true;
}
static __forceinline void clear_sublist(void *list)
{
    if (field<void *>(list,0)) {
        cro_target_FieldRo_free_00045c(field<void *>(list,0));
        field<void *>(list,0)=0;
    }
    field<unsigned>(list,4)=0;
    field<float>(list,8)=0.0f;
    if (field<void *>(list,12)) {
        cro_target_FieldRo_free_00045c(field<void *>(list,12));
        field<void *>(list,12)=0;
    }
    field<unsigned>(list,16)=0;
}
static __forceinline void release_container(void *object)
{
    cro_target_FieldRo_transition_06ec8c(field<void *>(object,4),0);
    clear_sublist(field<void *>(object,12));
    void *list=field<void *>(object,12);
    if (list) {
        clear_sublist(list);
        cro_target_FieldRo_delete_000184(list);
        field<void *>(object,12)=0;
    }
}


#endif

// File 0x0242d4, text +0x024154.
extern "C" bool field_ro_toggle_resource_0242d4(void *object,unsigned enabled)
{
    return toggle_resource<32,&cro_address_FieldRo_02436c>(object,enabled);
}

// File 0x02b4dc, text +0x02b35c.
extern "C" bool field_ro_toggle_resource_02b4dc(void *object,unsigned enabled)
{
    return toggle_resource<76,&cro_address_FieldRo_02b574>(object,enabled);
}

#ifdef NON_MATCHING

// File 0x05294c, text +0x0527cc.
extern "C" void field_ro_load_resource_children_05294c(void *object,unsigned id)
{
    load_children<10,16,1060,cro_target_FieldRo_init_062578,cro_target_FieldRo_count_06246c,cro_target_FieldRo_get_062554,cro_target_FieldRo_construct_062534,cro_target_FieldRo_resource_062524>(object,id);
}

// File 0x052c80, text +0x052b00.
extern "C" void field_ro_load_resource_children_052c80(void *object,unsigned id)
{
    load_children<3,24,604,cro_target_FieldRo_init_025fb4,cro_target_FieldRo_count_085390,cro_target_FieldRo_get_0853b0,cro_target_FieldRo_construct_024408,cro_target_FieldRo_resource_0853a0>(object,id);
}

// File 0x0185dc, text +0x01845c.
extern "C" void field_ro_advance_effect_0185dc(Owner *owner)
{
    advance_effect<316,72,7,cro_address_FieldRo_0186d0>(owner);
}

// File 0x0186d4, text +0x018554.
extern "C" void field_ro_advance_effect_0186d4(Owner *owner)
{
    advance_effect<296,68,6,cro_address_FieldRo_0187c8>(owner);
}

// File 0x043724, text +0x0435a4.
extern "C" void field_ro_prepare_resource_matrix_043724(void *object)
{
    prepare_matrix<30,&cro_address_FieldRo_0437b0,&cro_address_FieldRo_0437b8>(object);
}

// File 0x04536c, text +0x0451ec.
extern "C" void field_ro_prepare_resource_matrix_04536c(void *object)
{
    prepare_matrix<31,&cro_address_FieldRo_0453f8,&cro_address_FieldRo_045400>(object);
}

// File 0x024370, text +0x0241f0.
extern "C" bool field_ro_create_resource_024370(void *object,void *,uint8_t *created)
{
    return create_resource<48,&cro_address_FieldRo_0243e8>(object,created);
}

// File 0x024c68, text +0x024ae8.
extern "C" bool field_ro_create_resource_024c68(void *object,void *,uint8_t *created)
{
    return create_resource<44,&cro_address_FieldRo_024ce0>(object,created);
}

// File 0x0088ac, text +0x00872c.
extern "C" void field_ro_release_container_0088ac(void *object)
{
    release_container(object);
}

// File 0x00a148, text +0x009fc8.
extern "C" void field_ro_release_container_00a148(void *object)
{
    release_container(object);
}
#endif
