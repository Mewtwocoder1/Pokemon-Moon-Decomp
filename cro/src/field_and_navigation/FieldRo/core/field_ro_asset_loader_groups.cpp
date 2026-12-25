#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ResourceData {
    void *methods;
    char *bytes;
};
struct ResourceOwner {
    void (**methods)(ResourceOwner *, void *);
};
struct LinkedActor {
    unsigned reserved;
    void *parent;
    uint8_t reserved_8[8];
    void *source, *animation, *allocator, *model, *motion, *instance;
    ResourceOwner **owner;
    void *context;
};
struct ActorParams {
    void *archive, *heap;
    ResourceOwner **owner;
    void *context;
    void *nodes;
};
struct Node {
    const void *type;
    Node *next;
};
typedef Node *(*FirstNode)(void *);
typedef void (*SetMotion)(void *, void *, unsigned, unsigned);
typedef void (*Load)(LinkedActor *, void *);
struct ResourceCache {
    unsigned reserved;
    void *owner;
    void *resource;
};
}
extern "C" {
void cro_target_FieldRo_assert_0001fc(const char *,unsigned,int,const char *);
void *cro_target_FieldRo_createnode_000204(void *,ResourceData *);
void cro_target_FieldRo_modelinit_001164(ResourceData *);
void cro_target_FieldRo_modelset_00116c(ResourceData *,char *);
void cro_target_FieldRo_modelend_001174(ResourceData *);
void cro_target_FieldRo_motioninit_00114c(ResourceData *);
void cro_target_FieldRo_motionset_001154(ResourceData *,char *);
void cro_target_FieldRo_motionend_00115c(ResourceData *);
void *cro_target_FieldRo_alloc_000194(unsigned,void *);
void *cro_target_FieldRo_construct_001884(void *,void *);
void *cro_target_FieldRo_construct_001124(void *);
void cro_target_FieldRo_initialize_0001d4(void *);
void cro_target_FieldRo_copy_0001dc(void *,void *);
char *cro_target_FieldRo_get_0001e4(void *,unsigned);
void cro_target_FieldRo_destroy_00025c(void *);
void cro_target_FieldRo_animinit_0018b4(void *,void *,void *,void *,unsigned);
void cro_target_FieldRo_loadmodel_043048(LinkedActor *,void *);
void cro_target_FieldRo_loadmodel_045bec(LinkedActor *,void *);
void cro_target_FieldRo_loadmotion_04315c(LinkedActor *,void *);
void cro_target_FieldRo_loadmotion_045d00(LinkedActor *,void *);
extern int cro_address_FieldRo_046950;
extern void *cro_address_FieldRo_046954;
extern void *cro_address_FieldRo_046958;
extern int cro_address_FieldRo_046e20;
extern void *cro_address_FieldRo_046e24;
extern void *cro_address_FieldRo_046e28;
extern int cro_address_FieldRo_047728;
extern void *cro_address_FieldRo_04772c;
extern void *cro_address_FieldRo_047730;
extern int cro_address_FieldRo_047878;
extern void *cro_address_FieldRo_04787c;
extern void *cro_address_FieldRo_047880;
extern int cro_address_FieldRo_043288;
extern void *cro_address_FieldRo_04328c;
extern void *cro_address_FieldRo_043290;
extern int cro_address_FieldRo_045e2c;
extern void *cro_address_FieldRo_045e30;
extern void *cro_address_FieldRo_045e34;
extern const void *cro_address_FieldRo_043044;
extern const void *cro_address_FieldRo_045be8;
}

namespace {
template<int &Depth, void *&Current, void *&Manager>
static __forceinline void *create_resource(void *allocator,ResourceData *data)
{
    if (!Depth) {
        if (Current)
            cro_target_FieldRo_assert_0001fc(0,0,0,0);
        if (!allocator)
            cro_target_FieldRo_assert_0001fc(0,0,0,0);
        Current=allocator;
    }
    ++Depth;
    void *node=cro_target_FieldRo_createnode_000204(Manager,data);
    if (--Depth==0)
        Current=0;
    if (Depth<0)
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
    return node;
}

template<int &Depth, void *&Current, void *&Manager>
static __forceinline void load_extra_animations(void *object,char *first,char *second)
{
    ResourceData data;
    cro_target_FieldRo_motioninit_00114c(&data);
    cro_target_FieldRo_motionset_001154(&data,first);
    void *node=create_resource<Depth,Current,Manager>(field<void *>(object,232),&data);
    field<void *>(object,296)=node;
    ResourceOwner *owner=*field<ResourceOwner **>(object,248);
    owner->methods[4](owner,node);
    cro_target_FieldRo_motionend_00115c(&data);
    ResourceData *next=&data;
    __schedule_barrier();
    __nop();
    cro_target_FieldRo_motioninit_00114c(next);
    cro_target_FieldRo_motionset_001154(next,second);
    node=create_resource<Depth,Current,Manager>(field<void *>(object,232),next);
    field<void *>(object,300)=node;
    owner=*field<ResourceOwner **>(object,248);
    owner->methods[4](owner,node);
    cro_target_FieldRo_motionend_00115c(next);
}

template<int &Depth, void *&Current, void *&Manager, bool Motion>
static __forceinline void load_cached_resource(ResourceCache *cache,void *owner,unsigned index)
{
    if (cache->resource)
        return;
    cache->owner=owner;
    ResourceData data;
    if (Motion)
        cro_target_FieldRo_motioninit_00114c(&data);
    else
        cro_target_FieldRo_modelinit_001164(&data);
    unsigned linker;
    cro_target_FieldRo_initialize_0001d4(&linker);
    cro_target_FieldRo_copy_0001dc(&linker,field<void *>(cache->owner,16));
    char *bytes=cro_target_FieldRo_get_0001e4(&linker,index);
    cro_target_FieldRo_destroy_00025c(&linker);
    if (Motion)
        cro_target_FieldRo_motionset_001154(&data,bytes);
    else
        cro_target_FieldRo_modelset_00116c(&data,bytes);
    void *node=create_resource<Depth,Current,Manager>(field<void *>(cache->owner,40),&data);
    cache->resource=node;
    ResourceOwner *parent=*field<ResourceOwner **>(cache->owner,32);
    parent->methods[4](parent,node);
    if (Motion)
        cro_target_FieldRo_motionend_00115c(&data);
    else
        cro_target_FieldRo_modelend_001174(&data);
}

template<int &Depth, void *&Current, void *&Manager>
static __forceinline void load_linked_motion(LinkedActor *object,void *archive)
{
    unsigned linker;
    cro_target_FieldRo_initialize_0001d4(&linker);
    cro_target_FieldRo_copy_0001dc(&linker,archive);
    char *bytes=cro_target_FieldRo_get_0001e4(&linker,1);
    ResourceData data;
    cro_target_FieldRo_motioninit_00114c(&data);
    cro_target_FieldRo_motionset_001154(&data,bytes);
    void *node=create_resource<Depth,Current,Manager>(object->allocator,&data);
    object->motion=node;
    ResourceOwner *owner=*object->owner;
    owner->methods[4](owner,node);
    cro_target_FieldRo_motionend_00115c(&data);
    unsigned *temp=&linker;
    __schedule_barrier();
    __nop();
    cro_target_FieldRo_destroy_00025c(temp);
}

template<const void *&Type, Load Model, Load Motion>
static __forceinline void initialize_linked_actor(LinkedActor *object,const ActorParams *args)
{
    object->owner=args->owner;
    object->context=args->context;
    const void *type=Type;
    Node *node=field<FirstNode>(field<void *>(args->nodes,8),8)(static_cast<uint8_t *>(args->nodes)+8);
    while (node) {
        if (type==node->type)
            break;
        node=node->next;
    }
    object->source=field<void *>(node,248);
    void *allocator=cro_target_FieldRo_alloc_000194(8,args->heap);
    if (allocator)
        allocator=cro_target_FieldRo_construct_001884(allocator,args->heap);
    object->allocator=allocator;
    unsigned linker;
    cro_target_FieldRo_initialize_0001d4(&linker);
    cro_target_FieldRo_copy_0001dc(&linker,args->archive);
    void *animation=cro_target_FieldRo_alloc_000194(216,args->heap);
    bool allocated=animation!=0;
    __schedule_barrier();
    __nop();
    if (allocated)
        animation=cro_target_FieldRo_construct_001124(animation);
    object->animation=animation;
    Model(object,cro_target_FieldRo_get_0001e4(&linker,0));
    cro_target_FieldRo_animinit_0018b4(object->animation,object->allocator,args->heap,object->instance,0);
    Motion(object,args->archive);
    animation=object->animation;
    field<SetMotion>(field<void *>(animation,0),56)(animation,object->motion,0,31);
    void *owner=field<void *>(object->parent,16);
    field<void (*)(void *,void *)>(field<void *>(owner,0),16)(owner,object->instance);
    cro_target_FieldRo_destroy_00025c(&linker);
}
}

// File 0x046778, text +0x0465f8.
extern "C" void field_ro_load_extra_animations_046778(void *object,char *first,char *second)
{
    load_extra_animations<cro_address_FieldRo_046950,cro_address_FieldRo_046954,cro_address_FieldRo_046958>(object,first,second);
}

// File 0x046c48, text +0x046ac8.
extern "C" void field_ro_load_extra_animations_046c48(void *object,char *first,char *second)
{
    load_extra_animations<cro_address_FieldRo_046e20,cro_address_FieldRo_046e24,cro_address_FieldRo_046e28>(object,first,second);
}

// File 0x0475e4, text +0x047464.
extern "C" void field_ro_load_cached_resource_0475e4(ResourceCache *cache,void *owner,unsigned index)
{
    load_cached_resource<cro_address_FieldRo_047728,cro_address_FieldRo_04772c,cro_address_FieldRo_047730,false>(cache,owner,index);
}

// File 0x047734, text +0x0475b4.
extern "C" void field_ro_load_cached_resource_047734(ResourceCache *cache,void *owner,unsigned index)
{
    load_cached_resource<cro_address_FieldRo_047878,cro_address_FieldRo_04787c,cro_address_FieldRo_047880,true>(cache,owner,index);
}

// File 0x04315c, text +0x042fdc.
extern "C" void field_ro_load_linked_motion_04315c(LinkedActor *object,void *archive)
{
    load_linked_motion<cro_address_FieldRo_043288,cro_address_FieldRo_04328c,cro_address_FieldRo_043290>(object,archive);
}

// File 0x045d00, text +0x045b80.
extern "C" void field_ro_load_linked_motion_045d00(LinkedActor *object,void *archive)
{
    load_linked_motion<cro_address_FieldRo_045e2c,cro_address_FieldRo_045e30,cro_address_FieldRo_045e34>(object,archive);
}

// File 0x042f10, text +0x042d90.
extern "C" void field_ro_initialize_linked_actor_042f10(LinkedActor *object,const ActorParams *args)
{
    initialize_linked_actor<cro_address_FieldRo_043044,cro_target_FieldRo_loadmodel_043048,cro_target_FieldRo_loadmotion_04315c>(object,args);
}

// File 0x045ab4, text +0x045934.
extern "C" void field_ro_initialize_linked_actor_045ab4(LinkedActor *object,const ActorParams *args)
{
    initialize_linked_actor<cro_address_FieldRo_045be8,cro_target_FieldRo_loadmodel_045bec,cro_target_FieldRo_loadmotion_045d00>(object,args);
}
#endif
