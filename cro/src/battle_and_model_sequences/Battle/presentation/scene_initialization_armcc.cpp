// Battle presentation setup and asynchronous initialization.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
struct Vector3 { float x,y,z; };
struct DisplaySetup {
    float red,green,blue,alpha;
    Byte options[8];
};
struct ResourcePoolArguments {
    const void *methods;
    void *allocator;
    unsigned capacity,chunk_size,element_size,buffer_size,alignment;
    Byte flags[4];
    unsigned reserved;
};
struct ResourceNode {
    ResourceNode *previous,*next;
    unsigned value;
    Byte in_use;
};
struct ResourceQueue {
    ResourceNode *sentinel;
    ResourceNode *nodes;
    unsigned capacity,cursor,size;
};
struct BufferArray {
    const void *methods;
    void *first,*second,*third;
    unsigned count;
};
struct RenderSettings {
    Byte first,second,third,fourth;
    unsigned capacity;
    Byte last;
};
struct BackgroundArguments { void *heap,*context,*archive; };
typedef void *(*PointerQuery)(void *);
typedef unsigned (*ValueQuery)(void *);
typedef unsigned (*IndexedQuery)(void *,unsigned);
typedef void *(*IndexedPointerQuery)(void *,unsigned);
typedef void (*TripleQuery)(void *,unsigned *,unsigned *,unsigned *);
template<typename T> __forceinline T method(void *owner,unsigned offset)
{
    return field<T>(field<void *>(owner,0),offset);
}
__forceinline void *heap(void *scene)
{
    return method<PointerQuery>(scene,308)(scene);
}
__forceinline void *nestedContext(void *scene)
{
    Byte *parent=field<Byte *>(field<void *>(scene,176),1212);
    return parent?parent+128:0;
}
extern "C" {
void *cro_target_Battle_context_000568();
void cro_target_Battle_displaysetup_000768(void *,unsigned,DisplaySetup *);
void cro_target_Battle_displayapply_000770(void *,unsigned,DisplaySetup *);
void *cro_target_Battle_createheap_000270(void *,int,unsigned,unsigned,unsigned,const char *);
void *cro_target_Battle_allocate_000210(unsigned,void *);
void *cro_target_Battle_allocatearray_000798(unsigned,void *);
void *cro_target_Battle_constructarray_000238(void *,const void *,unsigned,unsigned);
void *cro_target_Battle_constructbase_000778(void *,void *);
void *cro_target_Battle_constructallocator_000780(void *,void *);
void *cro_target_Battle_constructmanager_0006f0(void *);
void cro_target_Battle_initializemanager_000788(void *,void *,void *,void *,void *,unsigned,unsigned);
void cro_target_Battle_prepareheap_000790(void *);
void cro_target_Battle_setupscene_0ab944(void *,void *,void *,void *,unsigned);
void *cro_target_Battle_constructpool_0007a0(void *,const ResourcePoolArguments *);
void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
void *cro_target_Battle_constructworld_040ea8(void *,void *);
void cro_target_Battle_initializeworld_04040c(void *);
void *cro_target_Battle_constructcamera_03e46c(void *,void *);
void cro_target_Battle_initializecamera_03c484(void *);
void cro_target_Battle_setcamera_07930c(void *,const Vector3 *,const Vector3 *);
void cro_target_Battle_registerqueue_0007a8(void *,void *const *);
void *cro_target_Battle_constructview_0b2308(void *,void *);
void *cro_target_Battle_constructcontroller_02a8d4(void *,void *);
void *cro_target_Battle_constructgraphics_0007b0(void *);
void *cro_target_Battle_graphicscontext_0007b8(void *);
void cro_target_Battle_initializegraphics_0007c0(void *,void *,void *,void *,unsigned);
unsigned cro_target_Battle_graphicssize_0007c8(void *,RenderSettings *);
void cro_target_Battle_configuregraphics_0007d0(void *,void *,RenderSettings *);
void *cro_target_Battle_constructarchive_0007d8(void *);
void cro_target_Battle_initializearchive_0007e0(void *,void *,void *,unsigned);
void *cro_target_Battle_constructregistry_0007e8(void *,void *,unsigned);
void *cro_target_Battle_constructbuffer_0007f0(void *,void *,void *,unsigned,unsigned);
void *cro_target_Battle_constructcache_0007f8(void *,void *,void *,unsigned);
void *cro_target_Battle_constructactor_047300(void *,void *,void *,unsigned,unsigned);
void cro_target_Battle_attach_000800(void *,void *,unsigned);
void *cro_target_Battle_constructactorbase_000808(void *);
void *cro_target_Battle_constructauxiliary_0792c4(void *,void *,void *);
void *cro_target_Battle_constructwork_000260(void *,unsigned,void *);
void *cro_target_Battle_constructvoice_000810(void *,void *);
void cro_target_Battle_backgroundfirst_000818(const Vector3 *);
void cro_target_Battle_backgroundsecond_000820(const Vector3 *);
void cro_target_Battle_soundorigin_000828(unsigned,const Vector3 *);
void cro_target_Battle_soundupdate_000830(const Vector3 *);
void *cro_target_Battle_constructbackground_000838(void *);
void cro_target_Battle_initializebackground_000840(void *,const BackgroundArguments *,unsigned,unsigned,unsigned);
void cro_target_Battle_beginpoll_000848();
unsigned cro_target_Battle_pollview_0aee4c(void *,unsigned);
unsigned cro_target_Battle_pollarchive_000850(void *);
unsigned cro_target_Battle_pollgraphics_000858();
void *cro_target_Battle_constructresource_000860(void *,void *,void *,unsigned);
extern const Byte cro_address_Battle_0324e8[],cro_address_Battle_0324ec[],cro_address_Battle_0324f0[];
extern const Byte cro_address_Battle_032e18[],cro_address_Battle_032e1c[],cro_address_Battle_032e20[],cro_address_Battle_032e24[],cro_address_Battle_032e28[],cro_address_Battle_032e30[];
}

__forceinline void *newHeap(void *scene,unsigned size,const char *name)
{
    return cro_target_Battle_createheap_000270(field<void *>(scene,16),-2,size,0,0,name);
}
__forceinline void *newSceneAllocator(void *scene,unsigned constructor_heap)
{
    void *object=cro_target_Battle_allocate_000210(44,heap(scene));
    if(object) object=cro_target_Battle_constructallocator_000780(object,method<PointerQuery>(scene,constructor_heap)(scene));
    return object;
}
__forceinline void *newBuffer(void *scene,unsigned count,unsigned size)
{
    void *object=cro_target_Battle_allocate_000210(68,heap(scene));
    if(object) {
        void *second=heap(scene);
        void *first=heap(scene);
        object=cro_target_Battle_constructbuffer_0007f0(object,first,second,count,size);
    }
    return object;
}
__forceinline void *newAuxiliary(void *scene)
{
    void *object=cro_target_Battle_allocate_000210(708,heap(scene));
    if(object) object=cro_target_Battle_constructauxiliary_0792c4(object,scene,nestedContext(scene));
    return object;
}
__forceinline BufferArray *newBufferArray(void *scene,const void *methods,unsigned count)
{
    BufferArray *array=static_cast<BufferArray *>(cro_target_Battle_allocate_000210(20,heap(scene)));
    if(array) {
        void *allocator=heap(scene);
        array->count=count;
        array->methods=methods;
        array->first=cro_target_Battle_allocatearray_000798(count*4,allocator);
        array->second=cro_target_Battle_allocatearray_000798(array->count*4,allocator);
        array->third=cro_target_Battle_allocatearray_000798(array->count*4,allocator);
    }
    return array;
}
__forceinline void *newWork(void *scene)
{
    void *object=cro_target_Battle_allocate_000210(16,heap(scene));
    if(object) object=cro_target_Battle_constructwork_000260(object,1600,heap(scene));
    return object;
}

// Shared initialization state machine.
// CRO file offset 0x31534.
extern "C" unsigned battle_initialize_presentation(void *scene,void *parent_heap)
{
    const float origin=0.0f;
    switch(field<unsigned>(scene,472)) {
    case 0: {
        {
            DisplaySetup display;
            display.red=origin;
            display.green=origin;
            display.blue=origin;
            display.alpha=1.0f;
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),0,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),0,&display);
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),2,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),2,&display);
        }
        if(method<ValueQuery>(scene,28)(scene)==1)
            field<void *>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,34078720,0,0,0);
        else
            field<void *>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,0x23fd000,0,0,0);
        field<void *>(scene,28)=newHeap(scene,8323072,"BtlvResi");
        void *object=cro_target_Battle_allocate_000210(12,heap(scene));
        if(object) object=cro_target_Battle_constructbase_000778(object,heap(scene));
        field<void *>(scene,96)=object;
        field<void *>(scene,100)=newSceneAllocator(scene,308);
        field<void *>(scene,24)=newHeap(scene,0x555000,"BtlvTemp");
        object=cro_target_Battle_allocate_000210(44,field<void *>(scene,28));
        if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,24));
        field<void *>(scene,104)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            void *allocator=newHeap(scene,20480,"BtlvPoke");
            field<void *>(scene,32+i*4)=allocator;
            object=cro_target_Battle_allocate_000210(44,allocator);
            if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,32+i*4));
            field<void *>(scene,112+i*4)=object;
        }
        unsigned common=294912,background=491520;
        int keep=241664;
        unsigned full_power=0;
        if(method<ValueQuery>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {
                common+=1638400;
                background+=131072;
                void *allocator=newHeap(scene,262144,"BtlvTr");
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
            void *first=field<void *>(scene,48);
            void *first_allocator=field<void *>(scene,128);
            field<void *>(scene,56)=first;
            field<void *>(scene,136)=first_allocator;
            field<void *>(scene,60)=first;
            field<void *>(scene,140)=first_allocator;
        } else if(method<IndexedQuery>(scene,196)(scene,1)==82) {
            keep=0x11b000;
            common=3964928;
            background=1540096;
            field<void *>(scene,48)=newHeap(scene,2097152,"BtlvTr");
            field<void *>(scene,52)=newHeap(scene,524288,"BtlvTrBeast");
            field<void *>(scene,56)=newHeap(scene,65536,"BtlvTr");
            field<void *>(scene,60)=newHeap(scene,65536,"BtlvTr");
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                object=cro_target_Battle_allocate_000210(44,field<void *>(scene,48+i*4));
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        } else {
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                void *allocator;
                if(method<IndexedQuery>(scene,92)(scene,Byte(i))) {
                    common+=196608;
                    allocator=newHeap(scene,1900544,"BtlvTrPc");
                } else if(method<IndexedQuery>(scene,152)(scene,Byte(i))) {
                    common+=1245184;
                    background+=196608;
                    keep+=393216;
                    allocator=newHeap(scene,262144,"BtlvTrNpc");
                } else {
                    keep+=1835008;
                    background+=196608;
                    allocator=newHeap(scene,65536,"BtlvTrNpc");
                }
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        }
        field<void *>(scene,64)=newHeap(scene,common,"BtlvTrCommon");
        if(method<IndexedQuery>(scene,244)(scene,16384) ||
           method<IndexedQuery>(scene,244)(scene,131072) ||
           method<ValueQuery>(scene,284)(scene)) {
            full_power=458752;
            keep-=458752;
        }
        field<void *>(scene,68)=newHeap(scene,full_power+720896,"BtlvFullPower");
        field<void *>(scene,108)=newSceneAllocator(scene,332);
        field<void *>(scene,72)=newHeap(scene,background,"BtlvBg");
        field<void *>(scene,76)=newHeap(scene,106496,"BtlvWeater1");
        field<void *>(scene,80)=newHeap(scene,106496,"BtlvWeater2");
        field<void *>(scene,20)=0;
        if(keep>0) field<void *>(scene,20)=newHeap(scene,keep,"BtlvKeep");

        object=cro_target_Battle_allocate_000210(36,heap(scene));
        if(object) object=cro_target_Battle_constructmanager_0006f0(object);
        field<void *>(scene,172)=object;
        void *secondary_heap=heap(scene);
        void *primary_heap=heap(scene);
        cro_target_Battle_initializemanager_000788(field<void *>(scene,172),primary_heap,secondary_heap,
                                                field<void *>(scene,96),field<void *>(scene,96),0,0);
        cro_target_Battle_prepareheap_000790(field<void *>(scene,24));
        if(field<void *>(scene,4)) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(field<void *>(scene,4),descriptor,field<void *>(scene,208),scene_heap,1);
        } else if(method<ValueQuery>(scene,28)(scene)==1) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(0,descriptor,0,scene_heap,0);
        }
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            void *scene_heap=heap(scene);
            field<unsigned>(object,0)=64;
            field<void *>(object,4)=cro_target_Battle_allocatearray_000798(256,scene_heap);
            unsigned count=field<unsigned>(object,0);
            unsigned index=0;
            if(count&1) {
                field<unsigned *>(object,4)[0]=0;
                index=1;
            }
#pragma unroll(2)
            for(;index<field<unsigned>(object,0);++index)
                field<unsigned *>(object,4)[index]=0;
        }
        field<void *>(scene,296)=object;
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            field<void *>(object,4)=heap(scene);
            field<const void *>(object,0)=cro_address_Battle_0324e8;
        }
        field<void *>(scene,144)=object;

        {
            ResourcePoolArguments pool;
            pool.allocator=0;
            pool.element_size=32;
            pool.buffer_size=8;
            pool.alignment=32;
            pool.capacity=64;
            pool.chunk_size=1024;
            pool.flags[0]=0;
            pool.flags[1]=0;
            pool.flags[2]=1;
            pool.methods=cro_address_Battle_0324ec;
            pool.reserved=0;
            pool.allocator=field<void *>(scene,144);
            pool.flags[2]=0;
            pool.capacity=512;
            pool.buffer_size=field<unsigned>(field<void *>(scene,296),0)*32;
            object=cro_target_Battle_allocate_000210(272,heap(scene));
            if(object) object=cro_target_Battle_constructpool_0007a0(object,&pool);
            field<void *>(scene,148)=object;
        }
#pragma unroll(0)
        for(int i=0;i<5;++i) {
            ResourceQueue *queue=static_cast<ResourceQueue *>(cro_target_Battle_allocate_000210(20,heap(scene)));
            if(queue) {
                void *allocator=heap(scene);
                queue->sentinel=0;
                queue->nodes=0;
                queue->capacity=0;
                queue->cursor=0;
                queue->size=0;
                ResourceNode *sentinel=static_cast<ResourceNode *>(cro_target_Battle_allocate_000210(16,allocator));
                if(sentinel) {
                    sentinel->previous=0;
                    sentinel->next=0;
                    sentinel->value=0;
                    sentinel->in_use=0;
                }
                queue->sentinel=sentinel;
                ResourceNode *nodes=static_cast<ResourceNode *>(cro_target_Battle_allocatearray_000798(16,allocator));
                if(nodes) nodes=static_cast<ResourceNode *>(cro_target_Battle_constructarray_000238(nodes,cro_address_Battle_0324f0,16,1));
                queue->nodes=nodes;
                queue->capacity=1;
                queue->sentinel->previous=queue->sentinel;
                queue->sentinel->next=queue->sentinel;
            }
            field<ResourceQueue *>(scene,152+4*i)=queue;
            ResourceNode *next=queue->sentinel->next;
            ResourceNode *node=0;
            unsigned cursor=queue->cursor;
            for(unsigned visited=0;visited<queue->capacity;++visited) {
                if(!queue->nodes[cursor].in_use) {
                    queue->cursor=cursor+1;
                    if(queue->cursor>=queue->capacity) queue->cursor=0;
                    node=queue->nodes+cursor;
                    break;
                }
                ++cursor;
                if(cursor>=queue->capacity) cursor=0;
            }
            if(!node) cro_target_Battle_assert_000188(0,0,0,0);
            node->in_use=1;
            node->value=i;
            node->next=next;
            node->previous=next->previous;
            next->previous->next=node;
            next->previous=node;
            ++queue->size;
        }
        object=cro_target_Battle_allocate_000210(1232,heap(scene));
        if(object) object=cro_target_Battle_constructworld_040ea8(object,scene);
        field<void *>(scene,176)=object;
        cro_target_Battle_initializeworld_04040c(object);
        object=cro_target_Battle_allocate_000210(264,heap(scene));
        if(object) object=cro_target_Battle_constructcamera_03e46c(object,scene);
        field<void *>(scene,180)=object;
        cro_target_Battle_initializecamera_03c484(object);
        {
            Vector3 camera_position={256,106,465};
            Vector3 camera_rotation={-45,70,-20};
            cro_target_Battle_setcamera_07930c(field<void *>(scene,180),&camera_position,&camera_rotation);
        }
        field<float>(field<void *>(scene,180),96)=30.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        field<float>(field<void *>(scene,180),100)=16.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        field<float>(field<void *>(scene,180),104)=6000.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        {
            void *queue_arguments[2];
            queue_arguments[1]=0;
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,152);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),604),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,156);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),616),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,160);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),612),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,164);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),600),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,168);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),608),queue_arguments);
        }
        object=cro_target_Battle_allocate_000210(1436,heap(scene));
        if(object) object=cro_target_Battle_constructview_0b2308(object,scene);
        field<void *>(scene,216)=object;
        object=cro_target_Battle_allocate_000210(20,heap(scene));
        if(object) object=cro_target_Battle_constructcontroller_02a8d4(object,scene);
        field<void *>(scene,184)=object;
        object=cro_target_Battle_allocate_000210(116,heap(scene));
        if(object) object=cro_target_Battle_constructgraphics_0007b0(object);
        field<void *>(scene,192)=object;
        void *graphics=cro_target_Battle_graphicscontext_0007b8(cro_target_Battle_context_000568());
        secondary_heap=heap(scene);
        primary_heap=heap(scene);
        cro_target_Battle_initializegraphics_0007c0(field<void *>(scene,192),primary_heap,secondary_heap,graphics,4);
        {
            RenderSettings settings;
            settings.first=0;
            settings.second=0;
            settings.third=1;
            settings.capacity=0;
            settings.last=0;
            settings.fourth=1;
            settings.capacity=cro_target_Battle_graphicssize_0007c8(field<void *>(scene,192),&settings)-65536;
            void *graphics_setup=method<PointerQuery>(scene,304)(scene);
            cro_target_Battle_configuregraphics_0007d0(field<void *>(scene,192),graphics_setup,&settings);
        }
        object=cro_target_Battle_allocate_000210(28,heap(scene));
        if(object) object=cro_target_Battle_constructarchive_0007d8(object);
        field<void *>(scene,196)=object;
        void *archive_context=method<PointerQuery>(scene,320)(scene);
        cro_target_Battle_initializearchive_0007e0(field<void *>(scene,196),field<void *>(scene,12),archive_context,170);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) object=cro_target_Battle_constructregistry_0007e8(object,heap(scene),512);
        field<void *>(scene,220)=object;
        field<void *>(scene,224)=newBuffer(scene,64,4096);
        field<void *>(scene,228)=newBuffer(scene,8,4096);
        field<void *>(scene,232)=newBuffer(scene,4,256);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) {
            void *allocator=heap(scene);
            object=cro_target_Battle_constructcache_0007f8(object,field<void *>(scene,12),allocator,128);
        }
        field<void *>(scene,236)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            object=cro_target_Battle_allocate_000210(264,method<IndexedPointerQuery>(scene,312)(scene,i));
            if(object) object=cro_target_Battle_constructactor_047300(object,scene,nestedContext(scene),Byte(i),i);
            field<void *>(scene,240+4*i)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void *>(scene,220),field<void *>(field<void *>(scene,240+4*i),200),65);
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {
            object=cro_target_Battle_allocate_000210(188,heap(scene));
            if(object) {
                object=cro_target_Battle_constructactorbase_000808(object);
                field<const void *>(object,0)=cro_address_Battle_032e18;
                field<void *>(object,148)=scene;
                field<unsigned>(object,152)=i;
                field<Byte>(object,156)=0;
                field<float>(object,160)=origin;
                field<float>(object,164)=origin;
                field<float>(object,168)=origin;
                field<Byte>(object,172)=0;
            }
            field<void *>(scene,272+i*4)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        }
        object=newAuxiliary(scene);
        field<void *>(scene,352)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,356)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,360)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        field<BufferArray *>(scene,340)=newBufferArray(scene,cro_address_Battle_032e1c,32);
        field<BufferArray *>(scene,344)=newBufferArray(scene,cro_address_Battle_032e20,32);
        field<BufferArray *>(scene,348)=newBufferArray(scene,cro_address_Battle_032e24,5);
        field<void *>(scene,672)=newWork(scene);
        field<void *>(scene,676)=newWork(scene);
        object=cro_target_Battle_allocate_000210(40,heap(scene));
        if(object) object=cro_target_Battle_constructvoice_000810(object,heap(scene));
        field<void *>(scene,680)=object;
        field<Byte>(scene,688)=0;
        field<Byte>(scene,689)=0;
        field<Byte>(scene,696)=0;
        field<Byte>(scene,690)=0;
        field<Byte>(scene,697)=0;
        field<Byte>(scene,691)=0;
        field<Byte>(scene,698)=0;
        {
            Vector3 background_first=field<Vector3>(cro_address_Battle_032e28,144);
            cro_target_Battle_backgroundfirst_000818(&background_first);
            Vector3 background_second=field<Vector3>(cro_address_Battle_032e28,156);
            cro_target_Battle_backgroundsecond_000820(&background_second);
            Vector3 sound_origin={origin,origin,origin};
#pragma unroll(0)
            for(int i=0;i<5;++i) cro_target_Battle_soundorigin_000828(Byte(i),&sound_origin);
            cro_target_Battle_soundupdate_000830(&sound_origin);
        }
        object=cro_target_Battle_allocate_000210(824,heap(scene));
        if(object) object=cro_target_Battle_constructbackground_000838(object);
        field<void *>(scene,188)=object;
        {
            BackgroundArguments background_arguments;
            background_arguments.context=0;
            background_arguments.archive=0;
            background_arguments.heap=field<void *>(scene,72);
            background_arguments.context=method<PointerQuery>(scene,324)(scene);
            background_arguments.archive=field<void *>(scene,12);
            unsigned first,second,third;
            method<TripleQuery>(scene,268)(scene,&first,&second,&third);
            cro_target_Battle_initializebackground_000840(field<void *>(scene,188),&background_arguments,first,second,third);
        }
        field<unsigned>(scene,480)=0;
        field<unsigned>(scene,484)=0;
        field<unsigned>(scene,488)=0;
        field<unsigned>(scene,476)=0;
        field<unsigned>(scene,492)=0;
        field<Byte>(scene,368)=0;
        field<float>(scene,428)=origin;
        field<float>(scene,432)=0.5f;
        field<float>(scene,436)=0.5f;
        field<Byte>(scene,460)=0;
        field<Byte>(scene,511)=0;
        field<unsigned>(scene,512)=0;
        field<Byte>(scene,788)=0;
        field<Byte>(scene,789)=0;
        field<Byte>(scene,700)=method<ValueQuery>(scene,256)(scene)!=0;
        ++field<unsigned>(scene,472);
        // Fall through to the view poll.
    }
    case 1:
        cro_target_Battle_beginpoll_000848();
        if(!cro_target_Battle_pollview_0aee4c(field<void *>(scene,216),field<Byte>(scene,213))) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the archive poll.
    case 2:
        if(!cro_target_Battle_pollarchive_000850(field<void *>(scene,196))) return 0;
        if(!cro_target_Battle_pollgraphics_000858()) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the paired actor resource construction.
    case 3: {
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            Byte *object=static_cast<Byte *>(cro_target_Battle_allocate_000210(1664,method<IndexedPointerQuery>(scene,316)(scene,i)));
            if(object) {
                void *archive=field<void *>(scene,196);
                void *context=nestedContext(scene);
                object=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object,context,archive,0));
                field<const void *>(object,0)=cro_address_Battle_032e30;
                field<void *>(object,776)=scene;
                field<unsigned>(object,780)=i;
                field<Byte>(object,800)=0;
                field<Byte>(object,802)=0;
                field<Byte>(object,803)=0;
                field<unsigned>(object,812)=0;
                field<float>(object,820)=origin;
                field<float>(object,824)=origin;
                field<float>(object,828)=origin;
                Byte *second=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object+832,context,archive,0));
                Half *indices=reinterpret_cast<Half *>(second+784);
                indices[0]=0xffff;
                indices[1]=0xffff;
                indices[2]=0xffff;
                indices[3]=0xffff;
                indices[4]=0xffff;
#pragma unroll(2)
                for(unsigned j=0;j<14;++j) indices[j+5]=0xffff;
                field<Byte>(second,822)=0;
                field<Byte>(second,823)=0;
                object=second-832;
            }
            field<void *>(scene,256+4*i)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void *>(scene,220),field<Byte *>(scene,256+4*i)+832,65);
        }
        field<Byte>(scene,510)=1;
        ++field<unsigned>(scene,472);
        // Fall through to the last phase update.
    }
    case 4:
        ++field<unsigned>(scene,472);
        field<unsigned>(scene,772)=0;
        // Fall through to the success return.
    case 5:
        return 1;
    default:
        return 0;
    }
}


extern "C" unsigned battle_ordered_initialize_presentation(void *incoming_scene, void *incoming_parentHeap)
{
    void *parent_heap = incoming_parentHeap;
    __schedule_barrier();
    void *scene = incoming_scene;
    __schedule_barrier();

    const float origin=0.0f;
    switch(field<unsigned>(scene,472)) {
    case 0: {
        {
            DisplaySetup display;
            display.red=origin;
            display.green=origin;
            display.blue=origin;
            display.alpha=1.0f;
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),0,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),0,&display);
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),2,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),2,&display);
        }
        if(method<ValueQuery>(scene,28)(scene)==1)
            field<void *>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,34078720,0,0,0);
        else
            field<void *>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,0x23fd000,0,0,0);
        field<void *>(scene,28)=newHeap(scene,8323072,"BtlvResi");
        void *object=cro_target_Battle_allocate_000210(12,heap(scene));
        if(object) object=cro_target_Battle_constructbase_000778(object,heap(scene));
        field<void *>(scene,96)=object;
        field<void *>(scene,100)=newSceneAllocator(scene,308);
        field<void *>(scene,24)=newHeap(scene,0x555000,"BtlvTemp");
        object=cro_target_Battle_allocate_000210(44,field<void *>(scene,28));
        if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,24));
        field<void *>(scene,104)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            void *allocator=newHeap(scene,20480,"BtlvPoke");
            field<void *>(scene,32+i*4)=allocator;
            object=cro_target_Battle_allocate_000210(44,allocator);
            if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,32+i*4));
            field<void *>(scene,112+i*4)=object;
        }
        unsigned common=294912,background=491520;
        int keep=241664;
        unsigned full_power=0;
        if(method<ValueQuery>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {
                common+=1638400;
                background+=131072;
                void *allocator=newHeap(scene,262144,"BtlvTr");
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
            void *first=field<void *>(scene,48);
            void *first_allocator=field<void *>(scene,128);
            field<void *>(scene,56)=first;
            field<void *>(scene,136)=first_allocator;
            field<void *>(scene,60)=first;
            field<void *>(scene,140)=first_allocator;
        } else if(method<IndexedQuery>(scene,196)(scene,1)==82) {
            keep=0x11b000;
            common=3964928;
            background=1540096;
            field<void *>(scene,48)=newHeap(scene,2097152,"BtlvTr");
            field<void *>(scene,52)=newHeap(scene,524288,"BtlvTrBeast");
            field<void *>(scene,56)=newHeap(scene,65536,"BtlvTr");
            field<void *>(scene,60)=newHeap(scene,65536,"BtlvTr");
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                object=cro_target_Battle_allocate_000210(44,field<void *>(scene,48+i*4));
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        } else {
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                void *allocator;
                if(method<IndexedQuery>(scene,92)(scene,Byte(i))) {
                    common+=196608;
                    allocator=newHeap(scene,1900544,"BtlvTrPc");
                } else if(method<IndexedQuery>(scene,152)(scene,Byte(i))) {
                    common+=1245184;
                    background+=196608;
                    keep+=393216;
                    allocator=newHeap(scene,262144,"BtlvTrNpc");
                } else {
                    keep+=1835008;
                    background+=196608;
                    allocator=newHeap(scene,65536,"BtlvTrNpc");
                }
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        }
        field<void *>(scene,64)=newHeap(scene,common,"BtlvTrCommon");
        if(method<IndexedQuery>(scene,244)(scene,16384) ||
           method<IndexedQuery>(scene,244)(scene,131072) ||
           method<ValueQuery>(scene,284)(scene)) {
            full_power=458752;
            keep-=458752;
        }
        field<void *>(scene,68)=newHeap(scene,full_power+720896,"BtlvFullPower");
        field<void *>(scene,108)=newSceneAllocator(scene,332);
        field<void *>(scene,72)=newHeap(scene,background,"BtlvBg");
        field<void *>(scene,76)=newHeap(scene,106496,"BtlvWeater1");
        field<void *>(scene,80)=newHeap(scene,106496,"BtlvWeater2");
        field<void *>(scene,20)=0;
        if(keep>0) field<void *>(scene,20)=newHeap(scene,keep,"BtlvKeep");

        object=cro_target_Battle_allocate_000210(36,heap(scene));
        if(object) object=cro_target_Battle_constructmanager_0006f0(object);
        field<void *>(scene,172)=object;
        void *secondary_heap=heap(scene);
        void *primary_heap=heap(scene);
        cro_target_Battle_initializemanager_000788(field<void *>(scene,172),primary_heap,secondary_heap,
                                                field<void *>(scene,96),field<void *>(scene,96),0,0);
        cro_target_Battle_prepareheap_000790(field<void *>(scene,24));
        if(field<void *>(scene,4)) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(field<void *>(scene,4),descriptor,field<void *>(scene,208),scene_heap,1);
        } else if(method<ValueQuery>(scene,28)(scene)==1) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(0,descriptor,0,scene_heap,0);
        }
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            void *scene_heap=heap(scene);
            field<unsigned>(object,0)=64;
            field<void *>(object,4)=cro_target_Battle_allocatearray_000798(256,scene_heap);
            unsigned count=field<unsigned>(object,0);
            unsigned index=0;
            if(count&1) {
                field<unsigned *>(object,4)[0]=0;
                index=1;
            }
#pragma unroll(2)
            for(;index<field<unsigned>(object,0);++index)
                field<unsigned *>(object,4)[index]=0;
        }
        field<void *>(scene,296)=object;
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            field<void *>(object,4)=heap(scene);
            field<const void *>(object,0)=cro_address_Battle_0324e8;
        }
        field<void *>(scene,144)=object;

        {
            ResourcePoolArguments pool;
            pool.allocator=0;
            pool.element_size=32;
            pool.buffer_size=8;
            pool.alignment=32;
            pool.capacity=64;
            pool.chunk_size=1024;
            pool.flags[0]=0;
            pool.flags[1]=0;
            pool.flags[2]=1;
            pool.methods=cro_address_Battle_0324ec;
            pool.reserved=0;
            pool.allocator=field<void *>(scene,144);
            pool.flags[2]=0;
            pool.capacity=512;
            pool.buffer_size=field<unsigned>(field<void *>(scene,296),0)*32;
            object=cro_target_Battle_allocate_000210(272,heap(scene));
            if(object) object=cro_target_Battle_constructpool_0007a0(object,&pool);
            field<void *>(scene,148)=object;
        }
#pragma unroll(0)
        for(int i=0;i<5;++i) {
            ResourceQueue *queue=static_cast<ResourceQueue *>(cro_target_Battle_allocate_000210(20,heap(scene)));
            if(queue) {
                void *allocator=heap(scene);
                queue->sentinel=0;
                queue->nodes=0;
                queue->capacity=0;
                queue->cursor=0;
                queue->size=0;
                ResourceNode *sentinel=static_cast<ResourceNode *>(cro_target_Battle_allocate_000210(16,allocator));
                if(sentinel) {
                    sentinel->previous=0;
                    sentinel->next=0;
                    sentinel->value=0;
                    sentinel->in_use=0;
                }
                queue->sentinel=sentinel;
                ResourceNode *nodes=static_cast<ResourceNode *>(cro_target_Battle_allocatearray_000798(16,allocator));
                if(nodes) nodes=static_cast<ResourceNode *>(cro_target_Battle_constructarray_000238(nodes,cro_address_Battle_0324f0,16,1));
                queue->nodes=nodes;
                queue->capacity=1;
                queue->sentinel->previous=queue->sentinel;
                queue->sentinel->next=queue->sentinel;
            }
            field<ResourceQueue *>(scene,152+4*i)=queue;
            ResourceNode *next=queue->sentinel->next;
            ResourceNode *node=0;
            unsigned cursor=queue->cursor;
            for(unsigned visited=0;visited<queue->capacity;++visited) {
                if(!queue->nodes[cursor].in_use) {
                    queue->cursor=cursor+1;
                    if(queue->cursor>=queue->capacity) queue->cursor=0;
                    node=queue->nodes+cursor;
                    break;
                }
                ++cursor;
                if(cursor>=queue->capacity) cursor=0;
            }
            if(!node) cro_target_Battle_assert_000188(0,0,0,0);
            node->in_use=1;
            node->value=i;
            node->next=next;
            node->previous=next->previous;
            next->previous->next=node;
            next->previous=node;
            ++queue->size;
        }
        object=cro_target_Battle_allocate_000210(1232,heap(scene));
        if(object) object=cro_target_Battle_constructworld_040ea8(object,scene);
        field<void *>(scene,176)=object;
        cro_target_Battle_initializeworld_04040c(object);
        object=cro_target_Battle_allocate_000210(264,heap(scene));
        if(object) object=cro_target_Battle_constructcamera_03e46c(object,scene);
        field<void *>(scene,180)=object;
        cro_target_Battle_initializecamera_03c484(object);
        {
            Vector3 camera_position={256,106,465};
            Vector3 camera_rotation={-45,70,-20};
            cro_target_Battle_setcamera_07930c(field<void *>(scene,180),&camera_position,&camera_rotation);
        }
        field<float>(field<void *>(scene,180),96)=30.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        field<float>(field<void *>(scene,180),100)=16.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        field<float>(field<void *>(scene,180),104)=6000.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        {
            void *queue_arguments[2];
            queue_arguments[1]=0;
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,152);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),604),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,156);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),616),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,160);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),612),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,164);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),600),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,168);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),608),queue_arguments);
        }
        object=cro_target_Battle_allocate_000210(1436,heap(scene));
        if(object) object=cro_target_Battle_constructview_0b2308(object,scene);
        field<void *>(scene,216)=object;
        object=cro_target_Battle_allocate_000210(20,heap(scene));
        if(object) object=cro_target_Battle_constructcontroller_02a8d4(object,scene);
        field<void *>(scene,184)=object;
        object=cro_target_Battle_allocate_000210(116,heap(scene));
        if(object) object=cro_target_Battle_constructgraphics_0007b0(object);
        field<void *>(scene,192)=object;
        void *graphics=cro_target_Battle_graphicscontext_0007b8(cro_target_Battle_context_000568());
        secondary_heap=heap(scene);
        primary_heap=heap(scene);
        cro_target_Battle_initializegraphics_0007c0(field<void *>(scene,192),primary_heap,secondary_heap,graphics,4);
        {
            RenderSettings settings;
            settings.first=0;
            settings.second=0;
            settings.third=1;
            settings.capacity=0;
            settings.last=0;
            settings.fourth=1;
            settings.capacity=cro_target_Battle_graphicssize_0007c8(field<void *>(scene,192),&settings)-65536;
            void *graphics_setup=method<PointerQuery>(scene,304)(scene);
            cro_target_Battle_configuregraphics_0007d0(field<void *>(scene,192),graphics_setup,&settings);
        }
        object=cro_target_Battle_allocate_000210(28,heap(scene));
        if(object) object=cro_target_Battle_constructarchive_0007d8(object);
        field<void *>(scene,196)=object;
        void *archive_context=method<PointerQuery>(scene,320)(scene);
        cro_target_Battle_initializearchive_0007e0(field<void *>(scene,196),field<void *>(scene,12),archive_context,170);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) object=cro_target_Battle_constructregistry_0007e8(object,heap(scene),512);
        field<void *>(scene,220)=object;
        field<void *>(scene,224)=newBuffer(scene,64,4096);
        field<void *>(scene,228)=newBuffer(scene,8,4096);
        field<void *>(scene,232)=newBuffer(scene,4,256);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) {
            void *allocator=heap(scene);
            object=cro_target_Battle_constructcache_0007f8(object,field<void *>(scene,12),allocator,128);
        }
        field<void *>(scene,236)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            object=cro_target_Battle_allocate_000210(264,method<IndexedPointerQuery>(scene,312)(scene,i));
            if(object) object=cro_target_Battle_constructactor_047300(object,scene,nestedContext(scene),Byte(i),i);
            field<void *>(scene,240+4*i)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void *>(scene,220),field<void *>(field<void *>(scene,240+4*i),200),65);
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {
            object=cro_target_Battle_allocate_000210(188,heap(scene));
            if(object) {
                object=cro_target_Battle_constructactorbase_000808(object);
                field<const void *>(object,0)=cro_address_Battle_032e18;
                field<void *>(object,148)=scene;
                field<unsigned>(object,152)=i;
                field<Byte>(object,156)=0;
                field<float>(object,160)=origin;
                field<float>(object,164)=origin;
                field<float>(object,168)=origin;
                field<Byte>(object,172)=0;
            }
            field<void *>(scene,272+i*4)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        }
        object=newAuxiliary(scene);
        field<void *>(scene,352)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,356)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,360)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        field<BufferArray *>(scene,340)=newBufferArray(scene,cro_address_Battle_032e1c,32);
        field<BufferArray *>(scene,344)=newBufferArray(scene,cro_address_Battle_032e20,32);
        field<BufferArray *>(scene,348)=newBufferArray(scene,cro_address_Battle_032e24,5);
        field<void *>(scene,672)=newWork(scene);
        field<void *>(scene,676)=newWork(scene);
        object=cro_target_Battle_allocate_000210(40,heap(scene));
        if(object) object=cro_target_Battle_constructvoice_000810(object,heap(scene));
        field<void *>(scene,680)=object;
        field<Byte>(scene,688)=0;
        field<Byte>(scene,689)=0;
        field<Byte>(scene,696)=0;
        field<Byte>(scene,690)=0;
        field<Byte>(scene,697)=0;
        field<Byte>(scene,691)=0;
        field<Byte>(scene,698)=0;
        {
            Vector3 background_first=field<Vector3>(cro_address_Battle_032e28,144);
            cro_target_Battle_backgroundfirst_000818(&background_first);
            Vector3 background_second=field<Vector3>(cro_address_Battle_032e28,156);
            cro_target_Battle_backgroundsecond_000820(&background_second);
            Vector3 sound_origin={origin,origin,origin};
#pragma unroll(0)
            for(int i=0;i<5;++i) cro_target_Battle_soundorigin_000828(Byte(i),&sound_origin);
            cro_target_Battle_soundupdate_000830(&sound_origin);
        }
        object=cro_target_Battle_allocate_000210(824,heap(scene));
        if(object) object=cro_target_Battle_constructbackground_000838(object);
        field<void *>(scene,188)=object;
        {
            BackgroundArguments background_arguments;
            background_arguments.context=0;
            background_arguments.archive=0;
            background_arguments.heap=field<void *>(scene,72);
            background_arguments.context=method<PointerQuery>(scene,324)(scene);
            background_arguments.archive=field<void *>(scene,12);
            unsigned first,second,third;
            method<TripleQuery>(scene,268)(scene,&first,&second,&third);
            cro_target_Battle_initializebackground_000840(field<void *>(scene,188),&background_arguments,first,second,third);
        }
        field<unsigned>(scene,480)=0;
        field<unsigned>(scene,484)=0;
        field<unsigned>(scene,488)=0;
        field<unsigned>(scene,476)=0;
        field<unsigned>(scene,492)=0;
        field<Byte>(scene,368)=0;
        field<float>(scene,428)=origin;
        field<float>(scene,432)=0.5f;
        field<float>(scene,436)=0.5f;
        field<Byte>(scene,460)=0;
        field<Byte>(scene,511)=0;
        field<unsigned>(scene,512)=0;
        field<Byte>(scene,788)=0;
        field<Byte>(scene,789)=0;
        field<Byte>(scene,700)=method<ValueQuery>(scene,256)(scene)!=0;
        ++field<unsigned>(scene,472);
        // Fall through to the view poll.
    }
    case 1:
        cro_target_Battle_beginpoll_000848();
        if(!cro_target_Battle_pollview_0aee4c(field<void *>(scene,216),field<Byte>(scene,213))) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the archive poll.
    case 2:
        if(!cro_target_Battle_pollarchive_000850(field<void *>(scene,196))) return 0;
        if(!cro_target_Battle_pollgraphics_000858()) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the paired actor resource construction.
    case 3: {
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            Byte *object=static_cast<Byte *>(cro_target_Battle_allocate_000210(1664,method<IndexedPointerQuery>(scene,316)(scene,i)));
            if(object) {
                void *archive=field<void *>(scene,196);
                void *context=nestedContext(scene);
                object=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object,context,archive,0));
                field<const void *>(object,0)=cro_address_Battle_032e30;
                field<void *>(object,776)=scene;
                field<unsigned>(object,780)=i;
                field<Byte>(object,800)=0;
                field<Byte>(object,802)=0;
                field<Byte>(object,803)=0;
                field<unsigned>(object,812)=0;
                field<float>(object,820)=origin;
                field<float>(object,824)=origin;
                field<float>(object,828)=origin;
                Byte *second=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object+832,context,archive,0));
                Half *indices=reinterpret_cast<Half *>(second+784);
                indices[0]=0xffff;
                indices[1]=0xffff;
                indices[2]=0xffff;
                indices[3]=0xffff;
                indices[4]=0xffff;
#pragma unroll(2)
                for(unsigned j=0;j<14;++j) indices[j+5]=0xffff;
                field<Byte>(second,822)=0;
                field<Byte>(second,823)=0;
                object=second-832;
            }
            field<void *>(scene,256+4*i)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void *>(scene,220),field<Byte *>(scene,256+4*i)+832,65);
        }
        field<Byte>(scene,510)=1;
        ++field<unsigned>(scene,472);
        // Fall through to the last phase update.
    }
    case 4:
        ++field<unsigned>(scene,472);
        field<unsigned>(scene,772)=0;
        // Fall through to the success return.
    case 5:
        return 1;
    default:
        return 0;
    }
}


extern "C" unsigned battle_capture_initialize_presentation(void *incoming_scene, void *incoming_parentHeap)
{
    void *scene = incoming_scene;
    __schedule_barrier();
    void *parent_heap = incoming_parentHeap;
    __schedule_barrier();

    const float origin=0.0f;
    switch(field<unsigned>(scene,472)) {
    case 0: {
        {
            DisplaySetup display;
            display.red=origin;
            display.green=origin;
            display.blue=origin;
            display.alpha=1.0f;
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),0,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),0,&display);
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),2,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),2,&display);
        }
        if(method<ValueQuery>(scene,28)(scene)==1)
            field<void *>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,34078720,0,0,0);
        else
            field<void *>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,0x23fd000,0,0,0);
        field<void *>(scene,28)=newHeap(scene,8323072,"BtlvResi");
        void *object=cro_target_Battle_allocate_000210(12,heap(scene));
        if(object) object=cro_target_Battle_constructbase_000778(object,heap(scene));
        field<void *>(scene,96)=object;
        field<void *>(scene,100)=newSceneAllocator(scene,308);
        field<void *>(scene,24)=newHeap(scene,0x555000,"BtlvTemp");
        object=cro_target_Battle_allocate_000210(44,field<void *>(scene,28));
        if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,24));
        field<void *>(scene,104)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            void *allocator=newHeap(scene,20480,"BtlvPoke");
            field<void *>(scene,32+i*4)=allocator;
            object=cro_target_Battle_allocate_000210(44,allocator);
            if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,32+i*4));
            field<void *>(scene,112+i*4)=object;
        }
        unsigned common=294912,background=491520;
        int keep=241664;
        unsigned full_power=0;
        if(method<ValueQuery>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {
                common+=1638400;
                background+=131072;
                void *allocator=newHeap(scene,262144,"BtlvTr");
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
            void *first=field<void *>(scene,48);
            void *first_allocator=field<void *>(scene,128);
            field<void *>(scene,56)=first;
            field<void *>(scene,136)=first_allocator;
            field<void *>(scene,60)=first;
            field<void *>(scene,140)=first_allocator;
        } else if(method<IndexedQuery>(scene,196)(scene,1)==82) {
            keep=0x11b000;
            common=3964928;
            background=1540096;
            field<void *>(scene,48)=newHeap(scene,2097152,"BtlvTr");
            field<void *>(scene,52)=newHeap(scene,524288,"BtlvTrBeast");
            field<void *>(scene,56)=newHeap(scene,65536,"BtlvTr");
            field<void *>(scene,60)=newHeap(scene,65536,"BtlvTr");
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                object=cro_target_Battle_allocate_000210(44,field<void *>(scene,48+i*4));
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        } else {
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                void *allocator;
                if(method<IndexedQuery>(scene,92)(scene,Byte(i))) {
                    common+=196608;
                    allocator=newHeap(scene,1900544,"BtlvTrPc");
                } else if(method<IndexedQuery>(scene,152)(scene,Byte(i))) {
                    common+=1245184;
                    background+=196608;
                    keep+=393216;
                    allocator=newHeap(scene,262144,"BtlvTrNpc");
                } else {
                    keep+=1835008;
                    background+=196608;
                    allocator=newHeap(scene,65536,"BtlvTrNpc");
                }
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        }
        field<void *>(scene,64)=newHeap(scene,common,"BtlvTrCommon");
        if(method<IndexedQuery>(scene,244)(scene,16384) ||
           method<IndexedQuery>(scene,244)(scene,131072) ||
           method<ValueQuery>(scene,284)(scene)) {
            full_power=458752;
            keep-=458752;
        }
        field<void *>(scene,68)=newHeap(scene,full_power+720896,"BtlvFullPower");
        field<void *>(scene,108)=newSceneAllocator(scene,332);
        field<void *>(scene,72)=newHeap(scene,background,"BtlvBg");
        field<void *>(scene,76)=newHeap(scene,106496,"BtlvWeater1");
        field<void *>(scene,80)=newHeap(scene,106496,"BtlvWeater2");
        field<void *>(scene,20)=0;
        if(keep>0) field<void *>(scene,20)=newHeap(scene,keep,"BtlvKeep");

        object=cro_target_Battle_allocate_000210(36,heap(scene));
        if(object) object=cro_target_Battle_constructmanager_0006f0(object);
        field<void *>(scene,172)=object;
        void *secondary_heap=heap(scene);
        void *primary_heap=heap(scene);
        cro_target_Battle_initializemanager_000788(field<void *>(scene,172),primary_heap,secondary_heap,
                                                field<void *>(scene,96),field<void *>(scene,96),0,0);
        cro_target_Battle_prepareheap_000790(field<void *>(scene,24));
        if(field<void *>(scene,4)) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(field<void *>(scene,4),descriptor,field<void *>(scene,208),scene_heap,1);
        } else if(method<ValueQuery>(scene,28)(scene)==1) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(0,descriptor,0,scene_heap,0);
        }
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            void *scene_heap=heap(scene);
            field<unsigned>(object,0)=64;
            field<void *>(object,4)=cro_target_Battle_allocatearray_000798(256,scene_heap);
            unsigned count=field<unsigned>(object,0);
            unsigned index=0;
            if(count&1) {
                field<unsigned *>(object,4)[0]=0;
                index=1;
            }
#pragma unroll(2)
            for(;index<field<unsigned>(object,0);++index)
                field<unsigned *>(object,4)[index]=0;
        }
        field<void *>(scene,296)=object;
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            field<void *>(object,4)=heap(scene);
            field<const void *>(object,0)=cro_address_Battle_0324e8;
        }
        field<void *>(scene,144)=object;

        {
            ResourcePoolArguments pool;
            pool.allocator=0;
            pool.element_size=32;
            pool.buffer_size=8;
            pool.alignment=32;
            pool.capacity=64;
            pool.chunk_size=1024;
            pool.flags[0]=0;
            pool.flags[1]=0;
            pool.flags[2]=1;
            pool.methods=cro_address_Battle_0324ec;
            pool.reserved=0;
            pool.allocator=field<void *>(scene,144);
            pool.flags[2]=0;
            pool.capacity=512;
            pool.buffer_size=field<unsigned>(field<void *>(scene,296),0)*32;
            object=cro_target_Battle_allocate_000210(272,heap(scene));
            if(object) object=cro_target_Battle_constructpool_0007a0(object,&pool);
            field<void *>(scene,148)=object;
        }
#pragma unroll(0)
        for(int i=0;i<5;++i) {
            ResourceQueue *queue=static_cast<ResourceQueue *>(cro_target_Battle_allocate_000210(20,heap(scene)));
            if(queue) {
                void *allocator=heap(scene);
                queue->sentinel=0;
                queue->nodes=0;
                queue->capacity=0;
                queue->cursor=0;
                queue->size=0;
                ResourceNode *sentinel=static_cast<ResourceNode *>(cro_target_Battle_allocate_000210(16,allocator));
                if(sentinel) {
                    sentinel->previous=0;
                    sentinel->next=0;
                    sentinel->value=0;
                    sentinel->in_use=0;
                }
                queue->sentinel=sentinel;
                ResourceNode *nodes=static_cast<ResourceNode *>(cro_target_Battle_allocatearray_000798(16,allocator));
                if(nodes) nodes=static_cast<ResourceNode *>(cro_target_Battle_constructarray_000238(nodes,cro_address_Battle_0324f0,16,1));
                queue->nodes=nodes;
                queue->capacity=1;
                queue->sentinel->previous=queue->sentinel;
                queue->sentinel->next=queue->sentinel;
            }
            field<ResourceQueue *>(scene,152+4*i)=queue;
            ResourceNode *next=queue->sentinel->next;
            ResourceNode *node=0;
            unsigned cursor=queue->cursor;
            for(unsigned visited=0;visited<queue->capacity;++visited) {
                if(!queue->nodes[cursor].in_use) {
                    queue->cursor=cursor+1;
                    if(queue->cursor>=queue->capacity) queue->cursor=0;
                    node=queue->nodes+cursor;
                    break;
                }
                ++cursor;
                if(cursor>=queue->capacity) cursor=0;
            }
            if(!node) cro_target_Battle_assert_000188(0,0,0,0);
            node->in_use=1;
            node->value=i;
            node->next=next;
            node->previous=next->previous;
            next->previous->next=node;
            next->previous=node;
            ++queue->size;
        }
        object=cro_target_Battle_allocate_000210(1232,heap(scene));
        if(object) object=cro_target_Battle_constructworld_040ea8(object,scene);
        field<void *>(scene,176)=object;
        cro_target_Battle_initializeworld_04040c(object);
        object=cro_target_Battle_allocate_000210(264,heap(scene));
        if(object) object=cro_target_Battle_constructcamera_03e46c(object,scene);
        field<void *>(scene,180)=object;
        cro_target_Battle_initializecamera_03c484(object);
        {
            Vector3 camera_position={256,106,465};
            Vector3 camera_rotation={-45,70,-20};
            cro_target_Battle_setcamera_07930c(field<void *>(scene,180),&camera_position,&camera_rotation);
        }
        field<float>(field<void *>(scene,180),96)=30.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        field<float>(field<void *>(scene,180),100)=16.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        field<float>(field<void *>(scene,180),104)=6000.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        {
            void *queue_arguments[2];
            queue_arguments[1]=0;
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,152);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),604),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,156);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),616),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,160);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),612),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,164);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),600),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,168);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),608),queue_arguments);
        }
        object=cro_target_Battle_allocate_000210(1436,heap(scene));
        if(object) object=cro_target_Battle_constructview_0b2308(object,scene);
        field<void *>(scene,216)=object;
        object=cro_target_Battle_allocate_000210(20,heap(scene));
        if(object) object=cro_target_Battle_constructcontroller_02a8d4(object,scene);
        field<void *>(scene,184)=object;
        object=cro_target_Battle_allocate_000210(116,heap(scene));
        if(object) object=cro_target_Battle_constructgraphics_0007b0(object);
        field<void *>(scene,192)=object;
        void *graphics=cro_target_Battle_graphicscontext_0007b8(cro_target_Battle_context_000568());
        secondary_heap=heap(scene);
        primary_heap=heap(scene);
        cro_target_Battle_initializegraphics_0007c0(field<void *>(scene,192),primary_heap,secondary_heap,graphics,4);
        {
            RenderSettings settings;
            settings.first=0;
            settings.second=0;
            settings.third=1;
            settings.capacity=0;
            settings.last=0;
            settings.fourth=1;
            settings.capacity=cro_target_Battle_graphicssize_0007c8(field<void *>(scene,192),&settings)-65536;
            void *graphics_setup=method<PointerQuery>(scene,304)(scene);
            cro_target_Battle_configuregraphics_0007d0(field<void *>(scene,192),graphics_setup,&settings);
        }
        object=cro_target_Battle_allocate_000210(28,heap(scene));
        if(object) object=cro_target_Battle_constructarchive_0007d8(object);
        field<void *>(scene,196)=object;
        void *archive_context=method<PointerQuery>(scene,320)(scene);
        cro_target_Battle_initializearchive_0007e0(field<void *>(scene,196),field<void *>(scene,12),archive_context,170);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) object=cro_target_Battle_constructregistry_0007e8(object,heap(scene),512);
        field<void *>(scene,220)=object;
        field<void *>(scene,224)=newBuffer(scene,64,4096);
        field<void *>(scene,228)=newBuffer(scene,8,4096);
        field<void *>(scene,232)=newBuffer(scene,4,256);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) {
            void *allocator=heap(scene);
            object=cro_target_Battle_constructcache_0007f8(object,field<void *>(scene,12),allocator,128);
        }
        field<void *>(scene,236)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            object=cro_target_Battle_allocate_000210(264,method<IndexedPointerQuery>(scene,312)(scene,i));
            if(object) object=cro_target_Battle_constructactor_047300(object,scene,nestedContext(scene),Byte(i),i);
            field<void *>(scene,240+4*i)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void *>(scene,220),field<void *>(field<void *>(scene,240+4*i),200),65);
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {
            object=cro_target_Battle_allocate_000210(188,heap(scene));
            if(object) {
                object=cro_target_Battle_constructactorbase_000808(object);
                field<const void *>(object,0)=cro_address_Battle_032e18;
                field<void *>(object,148)=scene;
                field<unsigned>(object,152)=i;
                field<Byte>(object,156)=0;
                field<float>(object,160)=origin;
                field<float>(object,164)=origin;
                field<float>(object,168)=origin;
                field<Byte>(object,172)=0;
            }
            field<void *>(scene,272+i*4)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        }
        object=newAuxiliary(scene);
        field<void *>(scene,352)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,356)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,360)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        field<BufferArray *>(scene,340)=newBufferArray(scene,cro_address_Battle_032e1c,32);
        field<BufferArray *>(scene,344)=newBufferArray(scene,cro_address_Battle_032e20,32);
        field<BufferArray *>(scene,348)=newBufferArray(scene,cro_address_Battle_032e24,5);
        field<void *>(scene,672)=newWork(scene);
        field<void *>(scene,676)=newWork(scene);
        object=cro_target_Battle_allocate_000210(40,heap(scene));
        if(object) object=cro_target_Battle_constructvoice_000810(object,heap(scene));
        field<void *>(scene,680)=object;
        field<Byte>(scene,688)=0;
        field<Byte>(scene,689)=0;
        field<Byte>(scene,696)=0;
        field<Byte>(scene,690)=0;
        field<Byte>(scene,697)=0;
        field<Byte>(scene,691)=0;
        field<Byte>(scene,698)=0;
        {
            Vector3 background_first=field<Vector3>(cro_address_Battle_032e28,144);
            cro_target_Battle_backgroundfirst_000818(&background_first);
            Vector3 background_second=field<Vector3>(cro_address_Battle_032e28,156);
            cro_target_Battle_backgroundsecond_000820(&background_second);
            Vector3 sound_origin={origin,origin,origin};
#pragma unroll(0)
            for(int i=0;i<5;++i) cro_target_Battle_soundorigin_000828(Byte(i),&sound_origin);
            cro_target_Battle_soundupdate_000830(&sound_origin);
        }
        object=cro_target_Battle_allocate_000210(824,heap(scene));
        if(object) object=cro_target_Battle_constructbackground_000838(object);
        field<void *>(scene,188)=object;
        {
            BackgroundArguments background_arguments;
            background_arguments.context=0;
            background_arguments.archive=0;
            background_arguments.heap=field<void *>(scene,72);
            background_arguments.context=method<PointerQuery>(scene,324)(scene);
            background_arguments.archive=field<void *>(scene,12);
            unsigned first,second,third;
            method<TripleQuery>(scene,268)(scene,&first,&second,&third);
            cro_target_Battle_initializebackground_000840(field<void *>(scene,188),&background_arguments,first,second,third);
        }
        field<unsigned>(scene,480)=0;
        field<unsigned>(scene,484)=0;
        field<unsigned>(scene,488)=0;
        field<unsigned>(scene,476)=0;
        field<unsigned>(scene,492)=0;
        field<Byte>(scene,368)=0;
        field<float>(scene,428)=origin;
        field<float>(scene,432)=0.5f;
        field<float>(scene,436)=0.5f;
        field<Byte>(scene,460)=0;
        field<Byte>(scene,511)=0;
        field<unsigned>(scene,512)=0;
        field<Byte>(scene,788)=0;
        field<Byte>(scene,789)=0;
        field<Byte>(scene,700)=method<ValueQuery>(scene,256)(scene)!=0;
        ++field<unsigned>(scene,472);
        // Fall through to the view poll.
    }
    case 1:
        cro_target_Battle_beginpoll_000848();
        if(!cro_target_Battle_pollview_0aee4c(field<void *>(scene,216),field<Byte>(scene,213))) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the archive poll.
    case 2:
        if(!cro_target_Battle_pollarchive_000850(field<void *>(scene,196))) return 0;
        if(!cro_target_Battle_pollgraphics_000858()) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the paired actor resource construction.
    case 3: {
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            Byte *object=static_cast<Byte *>(cro_target_Battle_allocate_000210(1664,method<IndexedPointerQuery>(scene,316)(scene,i)));
            if(object) {
                void *archive=field<void *>(scene,196);
                void *context=nestedContext(scene);
                object=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object,context,archive,0));
                field<const void *>(object,0)=cro_address_Battle_032e30;
                field<void *>(object,776)=scene;
                field<unsigned>(object,780)=i;
                field<Byte>(object,800)=0;
                field<Byte>(object,802)=0;
                field<Byte>(object,803)=0;
                field<unsigned>(object,812)=0;
                field<float>(object,820)=origin;
                field<float>(object,824)=origin;
                field<float>(object,828)=origin;
                Byte *second=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object+832,context,archive,0));
                Half *indices=reinterpret_cast<Half *>(second+784);
                indices[0]=0xffff;
                indices[1]=0xffff;
                indices[2]=0xffff;
                indices[3]=0xffff;
                indices[4]=0xffff;
#pragma unroll(2)
                for(unsigned j=0;j<14;++j) indices[j+5]=0xffff;
                field<Byte>(second,822)=0;
                field<Byte>(second,823)=0;
                object=second-832;
            }
            field<void *>(scene,256+4*i)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void *>(scene,220),field<Byte *>(scene,256+4*i)+832,65);
        }
        field<Byte>(scene,510)=1;
        ++field<unsigned>(scene,472);
        // Fall through to the last phase update.
    }
    case 4:
        ++field<unsigned>(scene,472);
        field<unsigned>(scene,772)=0;
        // Fall through to the success return.
    case 5:
        return 1;
    default:
        return 0;
    }
}


extern "C" unsigned battle_branch_order_initialize_presentation(void *scene,void *parent_heap)
{
    const float origin=0.0f;
    switch(field<unsigned>(scene,472)) {
    case 0: {
        {
            DisplaySetup display;
            display.red=origin;
            display.green=origin;
            display.blue=origin;
            display.alpha=1.0f;
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),0,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),0,&display);
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),2,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),2,&display);
        }
        if(method<ValueQuery>(scene,28)(scene)==1)
            field<void *>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,34078720,0,0,0);
        else
            field<void *>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,0x23fd000,0,0,0);
        field<void *>(scene,28)=newHeap(scene,8323072,"BtlvResi");
        void *object=cro_target_Battle_allocate_000210(12,heap(scene));
        if(object) object=cro_target_Battle_constructbase_000778(object,heap(scene));
        field<void *>(scene,96)=object;
        field<void *>(scene,100)=newSceneAllocator(scene,308);
        field<void *>(scene,24)=newHeap(scene,0x555000,"BtlvTemp");
        object=cro_target_Battle_allocate_000210(44,field<void *>(scene,28));
        if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,24));
        field<void *>(scene,104)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            void *allocator=newHeap(scene,20480,"BtlvPoke");
            field<void *>(scene,32+i*4)=allocator;
            object=cro_target_Battle_allocate_000210(44,allocator);
            if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,32+i*4));
            field<void *>(scene,112+i*4)=object;
        }
        unsigned common=294912,background=491520;
        int keep=241664;
        unsigned full_power=0;
        if(method<ValueQuery>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {
                common+=1638400;
                background+=131072;
                void *allocator=newHeap(scene,262144,"BtlvTr");
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
            void *first=field<void *>(scene,48);
            void *first_allocator=field<void *>(scene,128);
            field<void *>(scene,56)=first;
            field<void *>(scene,136)=first_allocator;
            field<void *>(scene,60)=first;
            field<void *>(scene,140)=first_allocator;
        } else if (!(method<IndexedQuery>(scene,196)(scene,1)==82)) {
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                void *allocator;
                if(method<IndexedQuery>(scene,92)(scene,Byte(i))) {
                    common+=196608;
                    allocator=newHeap(scene,1900544,"BtlvTrPc");
                } else if(method<IndexedQuery>(scene,152)(scene,Byte(i))) {
                    common+=1245184;
                    background+=196608;
                    keep+=393216;
                    allocator=newHeap(scene,262144,"BtlvTrNpc");
                } else {
                    keep+=1835008;
                    background+=196608;
                    allocator=newHeap(scene,65536,"BtlvTrNpc");
                }
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        } else {
            keep=0x11b000;
            common=3964928;
            background=1540096;
            field<void *>(scene,48)=newHeap(scene,2097152,"BtlvTr");
            field<void *>(scene,52)=newHeap(scene,524288,"BtlvTrBeast");
            field<void *>(scene,56)=newHeap(scene,65536,"BtlvTr");
            field<void *>(scene,60)=newHeap(scene,65536,"BtlvTr");
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                object=cro_target_Battle_allocate_000210(44,field<void *>(scene,48+i*4));
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        }
        field<void *>(scene,64)=newHeap(scene,common,"BtlvTrCommon");
        if(method<IndexedQuery>(scene,244)(scene,16384) ||
           method<IndexedQuery>(scene,244)(scene,131072) ||
           method<ValueQuery>(scene,284)(scene)) {
            full_power=458752;
            keep-=458752;
        }
        field<void *>(scene,68)=newHeap(scene,full_power+720896,"BtlvFullPower");
        field<void *>(scene,108)=newSceneAllocator(scene,332);
        field<void *>(scene,72)=newHeap(scene,background,"BtlvBg");
        field<void *>(scene,76)=newHeap(scene,106496,"BtlvWeater1");
        field<void *>(scene,80)=newHeap(scene,106496,"BtlvWeater2");
        field<void *>(scene,20)=0;
        if(keep>0) field<void *>(scene,20)=newHeap(scene,keep,"BtlvKeep");

        object=cro_target_Battle_allocate_000210(36,heap(scene));
        if(object) object=cro_target_Battle_constructmanager_0006f0(object);
        field<void *>(scene,172)=object;
        void *secondary_heap=heap(scene);
        void *primary_heap=heap(scene);
        cro_target_Battle_initializemanager_000788(field<void *>(scene,172),primary_heap,secondary_heap,
                                                field<void *>(scene,96),field<void *>(scene,96),0,0);
        cro_target_Battle_prepareheap_000790(field<void *>(scene,24));
        if(field<void *>(scene,4)) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(field<void *>(scene,4),descriptor,field<void *>(scene,208),scene_heap,1);
        } else if(method<ValueQuery>(scene,28)(scene)==1) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(0,descriptor,0,scene_heap,0);
        }
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            void *scene_heap=heap(scene);
            field<unsigned>(object,0)=64;
            field<void *>(object,4)=cro_target_Battle_allocatearray_000798(256,scene_heap);
            unsigned count=field<unsigned>(object,0);
            unsigned index=0;
            if(count&1) {
                field<unsigned *>(object,4)[0]=0;
                index=1;
            }
#pragma unroll(2)
            for(;index<field<unsigned>(object,0);++index)
                field<unsigned *>(object,4)[index]=0;
        }
        field<void *>(scene,296)=object;
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            field<void *>(object,4)=heap(scene);
            field<const void *>(object,0)=cro_address_Battle_0324e8;
        }
        field<void *>(scene,144)=object;

        {
            ResourcePoolArguments pool;
            pool.allocator=0;
            pool.element_size=32;
            pool.buffer_size=8;
            pool.alignment=32;
            pool.capacity=64;
            pool.chunk_size=1024;
            pool.flags[0]=0;
            pool.flags[1]=0;
            pool.flags[2]=1;
            pool.methods=cro_address_Battle_0324ec;
            pool.reserved=0;
            pool.allocator=field<void *>(scene,144);
            pool.flags[2]=0;
            pool.capacity=512;
            pool.buffer_size=field<unsigned>(field<void *>(scene,296),0)*32;
            object=cro_target_Battle_allocate_000210(272,heap(scene));
            if(object) object=cro_target_Battle_constructpool_0007a0(object,&pool);
            field<void *>(scene,148)=object;
        }
#pragma unroll(0)
        for(int i=0;i<5;++i) {
            ResourceQueue *queue=static_cast<ResourceQueue *>(cro_target_Battle_allocate_000210(20,heap(scene)));
            if(queue) {
                void *allocator=heap(scene);
                queue->sentinel=0;
                queue->nodes=0;
                queue->capacity=0;
                queue->cursor=0;
                queue->size=0;
                ResourceNode *sentinel=static_cast<ResourceNode *>(cro_target_Battle_allocate_000210(16,allocator));
                if(sentinel) {
                    sentinel->previous=0;
                    sentinel->next=0;
                    sentinel->value=0;
                    sentinel->in_use=0;
                }
                queue->sentinel=sentinel;
                ResourceNode *nodes=static_cast<ResourceNode *>(cro_target_Battle_allocatearray_000798(16,allocator));
                if(nodes) nodes=static_cast<ResourceNode *>(cro_target_Battle_constructarray_000238(nodes,cro_address_Battle_0324f0,16,1));
                queue->nodes=nodes;
                queue->capacity=1;
                queue->sentinel->previous=queue->sentinel;
                queue->sentinel->next=queue->sentinel;
            }
            field<ResourceQueue *>(scene,152+4*i)=queue;
            ResourceNode *next=queue->sentinel->next;
            ResourceNode *node=0;
            unsigned cursor=queue->cursor;
            for(unsigned visited=0;visited<queue->capacity;++visited) {
                if(!queue->nodes[cursor].in_use) {
                    queue->cursor=cursor+1;
                    if(queue->cursor>=queue->capacity) queue->cursor=0;
                    node=queue->nodes+cursor;
                    break;
                }
                ++cursor;
                if(cursor>=queue->capacity) cursor=0;
            }
            if(!node) cro_target_Battle_assert_000188(0,0,0,0);
            node->in_use=1;
            node->value=i;
            node->next=next;
            node->previous=next->previous;
            next->previous->next=node;
            next->previous=node;
            ++queue->size;
        }
        object=cro_target_Battle_allocate_000210(1232,heap(scene));
        if(object) object=cro_target_Battle_constructworld_040ea8(object,scene);
        field<void *>(scene,176)=object;
        cro_target_Battle_initializeworld_04040c(object);
        object=cro_target_Battle_allocate_000210(264,heap(scene));
        if(object) object=cro_target_Battle_constructcamera_03e46c(object,scene);
        field<void *>(scene,180)=object;
        cro_target_Battle_initializecamera_03c484(object);
        {
            Vector3 camera_position={256,106,465};
            Vector3 camera_rotation={-45,70,-20};
            cro_target_Battle_setcamera_07930c(field<void *>(scene,180),&camera_position,&camera_rotation);
        }
        field<float>(field<void *>(scene,180),96)=30.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        field<float>(field<void *>(scene,180),100)=16.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        field<float>(field<void *>(scene,180),104)=6000.0f;
        field<Byte>(field<void *>(scene,180),56)=1;
        {
            void *queue_arguments[2];
            queue_arguments[1]=0;
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,152);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),604),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,156);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),616),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,160);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),612),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,164);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),600),queue_arguments);
            queue_arguments[0]=field<void *>(scene,148);
            queue_arguments[1]=field<void *>(scene,168);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void *>(scene,176),1212),608),queue_arguments);
        }
        object=cro_target_Battle_allocate_000210(1436,heap(scene));
        if(object) object=cro_target_Battle_constructview_0b2308(object,scene);
        field<void *>(scene,216)=object;
        object=cro_target_Battle_allocate_000210(20,heap(scene));
        if(object) object=cro_target_Battle_constructcontroller_02a8d4(object,scene);
        field<void *>(scene,184)=object;
        object=cro_target_Battle_allocate_000210(116,heap(scene));
        if(object) object=cro_target_Battle_constructgraphics_0007b0(object);
        field<void *>(scene,192)=object;
        void *graphics=cro_target_Battle_graphicscontext_0007b8(cro_target_Battle_context_000568());
        secondary_heap=heap(scene);
        primary_heap=heap(scene);
        cro_target_Battle_initializegraphics_0007c0(field<void *>(scene,192),primary_heap,secondary_heap,graphics,4);
        {
            RenderSettings settings;
            settings.first=0;
            settings.second=0;
            settings.third=1;
            settings.capacity=0;
            settings.last=0;
            settings.fourth=1;
            settings.capacity=cro_target_Battle_graphicssize_0007c8(field<void *>(scene,192),&settings)-65536;
            void *graphics_setup=method<PointerQuery>(scene,304)(scene);
            cro_target_Battle_configuregraphics_0007d0(field<void *>(scene,192),graphics_setup,&settings);
        }
        object=cro_target_Battle_allocate_000210(28,heap(scene));
        if(object) object=cro_target_Battle_constructarchive_0007d8(object);
        field<void *>(scene,196)=object;
        void *archive_context=method<PointerQuery>(scene,320)(scene);
        cro_target_Battle_initializearchive_0007e0(field<void *>(scene,196),field<void *>(scene,12),archive_context,170);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) object=cro_target_Battle_constructregistry_0007e8(object,heap(scene),512);
        field<void *>(scene,220)=object;
        field<void *>(scene,224)=newBuffer(scene,64,4096);
        field<void *>(scene,228)=newBuffer(scene,8,4096);
        field<void *>(scene,232)=newBuffer(scene,4,256);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) {
            void *allocator=heap(scene);
            object=cro_target_Battle_constructcache_0007f8(object,field<void *>(scene,12),allocator,128);
        }
        field<void *>(scene,236)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            object=cro_target_Battle_allocate_000210(264,method<IndexedPointerQuery>(scene,312)(scene,i));
            if(object) object=cro_target_Battle_constructactor_047300(object,scene,nestedContext(scene),Byte(i),i);
            field<void *>(scene,240+4*i)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void *>(scene,220),field<void *>(field<void *>(scene,240+4*i),200),65);
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {
            object=cro_target_Battle_allocate_000210(188,heap(scene));
            if(object) {
                object=cro_target_Battle_constructactorbase_000808(object);
                field<const void *>(object,0)=cro_address_Battle_032e18;
                field<void *>(object,148)=scene;
                field<unsigned>(object,152)=i;
                field<Byte>(object,156)=0;
                field<float>(object,160)=origin;
                field<float>(object,164)=origin;
                field<float>(object,168)=origin;
                field<Byte>(object,172)=0;
            }
            field<void *>(scene,272+i*4)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        }
        object=newAuxiliary(scene);
        field<void *>(scene,352)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,356)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,360)=object;
        cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
        field<BufferArray *>(scene,340)=newBufferArray(scene,cro_address_Battle_032e1c,32);
        field<BufferArray *>(scene,344)=newBufferArray(scene,cro_address_Battle_032e20,32);
        field<BufferArray *>(scene,348)=newBufferArray(scene,cro_address_Battle_032e24,5);
        field<void *>(scene,672)=newWork(scene);
        field<void *>(scene,676)=newWork(scene);
        object=cro_target_Battle_allocate_000210(40,heap(scene));
        if(object) object=cro_target_Battle_constructvoice_000810(object,heap(scene));
        field<void *>(scene,680)=object;
        field<Byte>(scene,688)=0;
        field<Byte>(scene,689)=0;
        field<Byte>(scene,696)=0;
        field<Byte>(scene,690)=0;
        field<Byte>(scene,697)=0;
        field<Byte>(scene,691)=0;
        field<Byte>(scene,698)=0;
        {
            Vector3 background_first=field<Vector3>(cro_address_Battle_032e28,144);
            cro_target_Battle_backgroundfirst_000818(&background_first);
            Vector3 background_second=field<Vector3>(cro_address_Battle_032e28,156);
            cro_target_Battle_backgroundsecond_000820(&background_second);
            Vector3 sound_origin={origin,origin,origin};
#pragma unroll(0)
            for(int i=0;i<5;++i) cro_target_Battle_soundorigin_000828(Byte(i),&sound_origin);
            cro_target_Battle_soundupdate_000830(&sound_origin);
        }
        object=cro_target_Battle_allocate_000210(824,heap(scene));
        if(object) object=cro_target_Battle_constructbackground_000838(object);
        field<void *>(scene,188)=object;
        {
            BackgroundArguments background_arguments;
            background_arguments.context=0;
            background_arguments.archive=0;
            background_arguments.heap=field<void *>(scene,72);
            background_arguments.context=method<PointerQuery>(scene,324)(scene);
            background_arguments.archive=field<void *>(scene,12);
            unsigned first,second,third;
            method<TripleQuery>(scene,268)(scene,&first,&second,&third);
            cro_target_Battle_initializebackground_000840(field<void *>(scene,188),&background_arguments,first,second,third);
        }
        field<unsigned>(scene,480)=0;
        field<unsigned>(scene,484)=0;
        field<unsigned>(scene,488)=0;
        field<unsigned>(scene,476)=0;
        field<unsigned>(scene,492)=0;
        field<Byte>(scene,368)=0;
        field<float>(scene,428)=origin;
        field<float>(scene,432)=0.5f;
        field<float>(scene,436)=0.5f;
        field<Byte>(scene,460)=0;
        field<Byte>(scene,511)=0;
        field<unsigned>(scene,512)=0;
        field<Byte>(scene,788)=0;
        field<Byte>(scene,789)=0;
        field<Byte>(scene,700)=method<ValueQuery>(scene,256)(scene)!=0;
        ++field<unsigned>(scene,472);
        // Fall through to the view poll.
    }
    case 1:
        cro_target_Battle_beginpoll_000848();
        if(!cro_target_Battle_pollview_0aee4c(field<void *>(scene,216),field<Byte>(scene,213))) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the archive poll.
    case 2:
        if(!cro_target_Battle_pollarchive_000850(field<void *>(scene,196))) return 0;
        if(!cro_target_Battle_pollgraphics_000858()) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the paired actor resource construction.
    case 3: {
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            Byte *object=static_cast<Byte *>(cro_target_Battle_allocate_000210(1664,method<IndexedPointerQuery>(scene,316)(scene,i)));
            if(object) {
                void *archive=field<void *>(scene,196);
                void *context=nestedContext(scene);
                object=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object,context,archive,0));
                field<const void *>(object,0)=cro_address_Battle_032e30;
                field<void *>(object,776)=scene;
                field<unsigned>(object,780)=i;
                field<Byte>(object,800)=0;
                field<Byte>(object,802)=0;
                field<Byte>(object,803)=0;
                field<unsigned>(object,812)=0;
                field<float>(object,820)=origin;
                field<float>(object,824)=origin;
                field<float>(object,828)=origin;
                Byte *second=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object+832,context,archive,0));
                Half *indices=reinterpret_cast<Half *>(second+784);
                indices[0]=0xffff;
                indices[1]=0xffff;
                indices[2]=0xffff;
                indices[3]=0xffff;
                indices[4]=0xffff;
#pragma unroll(2)
                for(unsigned j=0;j<14;++j) indices[j+5]=0xffff;
                field<Byte>(second,822)=0;
                field<Byte>(second,823)=0;
                object=second-832;
            }
            field<void *>(scene,256+4*i)=object;
            cro_target_Battle_attach_000800(field<void *>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void *>(scene,220),field<Byte *>(scene,256+4*i)+832,65);
        }
        field<Byte>(scene,510)=1;
        ++field<unsigned>(scene,472);
        // Fall through to the last phase update.
    }
    case 4:
        ++field<unsigned>(scene,472);
        field<unsigned>(scene,772)=0;
        // Fall through to the success return.
    case 5:
        return 1;
    default:
        return 0;
    }
}


extern "C" unsigned battle_volatile_fields_initialize_presentation(void *scene,void *parent_heap)
{
    const float origin=0.0f;
    switch(field<unsigned>(scene,472)) {
    case 0: {
        {
            DisplaySetup display;
            display.red=origin;
            display.green=origin;
            display.blue=origin;
            display.alpha=1.0f;
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),0,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),0,&display);
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),2,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),2,&display);
        }
        if(method<ValueQuery>(scene,28)(scene)==1)
            field<void * volatile>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,34078720,0,0,0);
        else
            field<void * volatile>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,0x23fd000,0,0,0);
        field<void * volatile>(scene,28)=newHeap(scene,8323072,"BtlvResi");
        void *object=cro_target_Battle_allocate_000210(12,heap(scene));
        if(object) object=cro_target_Battle_constructbase_000778(object,heap(scene));
        field<void * volatile>(scene,96)=object;
        field<void * volatile>(scene,100)=newSceneAllocator(scene,308);
        field<void * volatile>(scene,24)=newHeap(scene,0x555000,"BtlvTemp");
        object=cro_target_Battle_allocate_000210(44,field<void * volatile>(scene,28));
        if(object) object=cro_target_Battle_constructallocator_000780(object,field<void * volatile>(scene,24));
        field<void * volatile>(scene,104)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            void *allocator=newHeap(scene,20480,"BtlvPoke");
            field<void *>(scene,32+i*4)=allocator;
            object=cro_target_Battle_allocate_000210(44,allocator);
            if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,32+i*4));
            field<void *>(scene,112+i*4)=object;
        }
        unsigned common=294912,background=491520;
        int keep=241664;
        unsigned full_power=0;
        if(method<ValueQuery>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {
                common+=1638400;
                background+=131072;
                void *allocator=newHeap(scene,262144,"BtlvTr");
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
            void *first=field<void * volatile>(scene,48);
            void *first_allocator=field<void * volatile>(scene,128);
            field<void * volatile>(scene,56)=first;
            field<void * volatile>(scene,136)=first_allocator;
            field<void * volatile>(scene,60)=first;
            field<void * volatile>(scene,140)=first_allocator;
        } else if(method<IndexedQuery>(scene,196)(scene,1)==82) {
            keep=0x11b000;
            common=3964928;
            background=1540096;
            field<void * volatile>(scene,48)=newHeap(scene,2097152,"BtlvTr");
            field<void * volatile>(scene,52)=newHeap(scene,524288,"BtlvTrBeast");
            field<void * volatile>(scene,56)=newHeap(scene,65536,"BtlvTr");
            field<void * volatile>(scene,60)=newHeap(scene,65536,"BtlvTr");
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                object=cro_target_Battle_allocate_000210(44,field<void *>(scene,48+i*4));
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        } else {
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                void *allocator;
                if(method<IndexedQuery>(scene,92)(scene,Byte(i))) {
                    common+=196608;
                    allocator=newHeap(scene,1900544,"BtlvTrPc");
                } else if(method<IndexedQuery>(scene,152)(scene,Byte(i))) {
                    common+=1245184;
                    background+=196608;
                    keep+=393216;
                    allocator=newHeap(scene,262144,"BtlvTrNpc");
                } else {
                    keep+=1835008;
                    background+=196608;
                    allocator=newHeap(scene,65536,"BtlvTrNpc");
                }
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        }
        field<void * volatile>(scene,64)=newHeap(scene,common,"BtlvTrCommon");
        if(method<IndexedQuery>(scene,244)(scene,16384) ||
           method<IndexedQuery>(scene,244)(scene,131072) ||
           method<ValueQuery>(scene,284)(scene)) {
            full_power=458752;
            keep-=458752;
        }
        field<void * volatile>(scene,68)=newHeap(scene,full_power+720896,"BtlvFullPower");
        field<void * volatile>(scene,108)=newSceneAllocator(scene,332);
        field<void * volatile>(scene,72)=newHeap(scene,background,"BtlvBg");
        field<void * volatile>(scene,76)=newHeap(scene,106496,"BtlvWeater1");
        field<void * volatile>(scene,80)=newHeap(scene,106496,"BtlvWeater2");
        field<void * volatile>(scene,20)=0;
        if(keep>0) field<void * volatile>(scene,20)=newHeap(scene,keep,"BtlvKeep");

        object=cro_target_Battle_allocate_000210(36,heap(scene));
        if(object) object=cro_target_Battle_constructmanager_0006f0(object);
        field<void * volatile>(scene,172)=object;
        void *secondary_heap=heap(scene);
        void *primary_heap=heap(scene);
        cro_target_Battle_initializemanager_000788(field<void * volatile>(scene,172),primary_heap,secondary_heap,
                                                field<void * volatile>(scene,96),field<void * volatile>(scene,96),0,0);
        cro_target_Battle_prepareheap_000790(field<void * volatile>(scene,24));
        if(field<void * volatile>(scene,4)) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(field<void * volatile>(scene,4),descriptor,field<void * volatile>(scene,208),scene_heap,1);
        } else if(method<ValueQuery>(scene,28)(scene)==1) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(0,descriptor,0,scene_heap,0);
        }
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            void *scene_heap=heap(scene);
            field<unsigned>(object,0)=64;
            field<void * volatile>(object,4)=cro_target_Battle_allocatearray_000798(256,scene_heap);
            unsigned count=field<unsigned>(object,0);
            unsigned index=0;
            if(count&1) {
                field<unsigned * volatile>(object,4)[0]=0;
                index=1;
            }
#pragma unroll(2)
            for(;index<field<unsigned>(object,0);++index)
                field<unsigned * volatile>(object,4)[index]=0;
        }
        field<void * volatile>(scene,296)=object;
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            field<void * volatile>(object,4)=heap(scene);
            field<const void * volatile>(object,0)=cro_address_Battle_0324e8;
        }
        field<void * volatile>(scene,144)=object;

        {
            ResourcePoolArguments pool;
            pool.allocator=0;
            pool.element_size=32;
            pool.buffer_size=8;
            pool.alignment=32;
            pool.capacity=64;
            pool.chunk_size=1024;
            pool.flags[0]=0;
            pool.flags[1]=0;
            pool.flags[2]=1;
            pool.methods=cro_address_Battle_0324ec;
            pool.reserved=0;
            pool.allocator=field<void * volatile>(scene,144);
            pool.flags[2]=0;
            pool.capacity=512;
            pool.buffer_size=field<unsigned>(field<void * volatile>(scene,296),0)*32;
            object=cro_target_Battle_allocate_000210(272,heap(scene));
            if(object) object=cro_target_Battle_constructpool_0007a0(object,&pool);
            field<void * volatile>(scene,148)=object;
        }
#pragma unroll(0)
        for(int i=0;i<5;++i) {
            ResourceQueue *queue=static_cast<ResourceQueue *>(cro_target_Battle_allocate_000210(20,heap(scene)));
            if(queue) {
                void *allocator=heap(scene);
                queue->sentinel=0;
                queue->nodes=0;
                queue->capacity=0;
                queue->cursor=0;
                queue->size=0;
                ResourceNode *sentinel=static_cast<ResourceNode *>(cro_target_Battle_allocate_000210(16,allocator));
                if(sentinel) {
                    sentinel->previous=0;
                    sentinel->next=0;
                    sentinel->value=0;
                    sentinel->in_use=0;
                }
                queue->sentinel=sentinel;
                ResourceNode *nodes=static_cast<ResourceNode *>(cro_target_Battle_allocatearray_000798(16,allocator));
                if(nodes) nodes=static_cast<ResourceNode *>(cro_target_Battle_constructarray_000238(nodes,cro_address_Battle_0324f0,16,1));
                queue->nodes=nodes;
                queue->capacity=1;
                queue->sentinel->previous=queue->sentinel;
                queue->sentinel->next=queue->sentinel;
            }
            field<ResourceQueue *>(scene,152+4*i)=queue;
            ResourceNode *next=queue->sentinel->next;
            ResourceNode *node=0;
            unsigned cursor=queue->cursor;
            for(unsigned visited=0;visited<queue->capacity;++visited) {
                if(!queue->nodes[cursor].in_use) {
                    queue->cursor=cursor+1;
                    if(queue->cursor>=queue->capacity) queue->cursor=0;
                    node=queue->nodes+cursor;
                    break;
                }
                ++cursor;
                if(cursor>=queue->capacity) cursor=0;
            }
            if(!node) cro_target_Battle_assert_000188(0,0,0,0);
            node->in_use=1;
            node->value=i;
            node->next=next;
            node->previous=next->previous;
            next->previous->next=node;
            next->previous=node;
            ++queue->size;
        }
        object=cro_target_Battle_allocate_000210(1232,heap(scene));
        if(object) object=cro_target_Battle_constructworld_040ea8(object,scene);
        field<void * volatile>(scene,176)=object;
        cro_target_Battle_initializeworld_04040c(object);
        object=cro_target_Battle_allocate_000210(264,heap(scene));
        if(object) object=cro_target_Battle_constructcamera_03e46c(object,scene);
        field<void * volatile>(scene,180)=object;
        cro_target_Battle_initializecamera_03c484(object);
        {
            Vector3 camera_position={256,106,465};
            Vector3 camera_rotation={-45,70,-20};
            cro_target_Battle_setcamera_07930c(field<void * volatile>(scene,180),&camera_position,&camera_rotation);
        }
        field<float>(field<void * volatile>(scene,180),96)=30.0f;
        field<Byte>(field<void * volatile>(scene,180),56)=1;
        field<float>(field<void * volatile>(scene,180),100)=16.0f;
        field<Byte>(field<void * volatile>(scene,180),56)=1;
        field<float>(field<void * volatile>(scene,180),104)=6000.0f;
        field<Byte>(field<void * volatile>(scene,180),56)=1;
        {
            void *queue_arguments[2];
            queue_arguments[1]=0;
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void * volatile>(scene,152);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),604),queue_arguments);
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void * volatile>(scene,156);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),616),queue_arguments);
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void * volatile>(scene,160);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),612),queue_arguments);
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void * volatile>(scene,164);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),600),queue_arguments);
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void * volatile>(scene,168);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),608),queue_arguments);
        }
        object=cro_target_Battle_allocate_000210(1436,heap(scene));
        if(object) object=cro_target_Battle_constructview_0b2308(object,scene);
        field<void * volatile>(scene,216)=object;
        object=cro_target_Battle_allocate_000210(20,heap(scene));
        if(object) object=cro_target_Battle_constructcontroller_02a8d4(object,scene);
        field<void * volatile>(scene,184)=object;
        object=cro_target_Battle_allocate_000210(116,heap(scene));
        if(object) object=cro_target_Battle_constructgraphics_0007b0(object);
        field<void * volatile>(scene,192)=object;
        void *graphics=cro_target_Battle_graphicscontext_0007b8(cro_target_Battle_context_000568());
        secondary_heap=heap(scene);
        primary_heap=heap(scene);
        cro_target_Battle_initializegraphics_0007c0(field<void * volatile>(scene,192),primary_heap,secondary_heap,graphics,4);
        {
            RenderSettings settings;
            settings.first=0;
            settings.second=0;
            settings.third=1;
            settings.capacity=0;
            settings.last=0;
            settings.fourth=1;
            settings.capacity=cro_target_Battle_graphicssize_0007c8(field<void * volatile>(scene,192),&settings)-65536;
            void *graphics_setup=method<PointerQuery>(scene,304)(scene);
            cro_target_Battle_configuregraphics_0007d0(field<void * volatile>(scene,192),graphics_setup,&settings);
        }
        object=cro_target_Battle_allocate_000210(28,heap(scene));
        if(object) object=cro_target_Battle_constructarchive_0007d8(object);
        field<void * volatile>(scene,196)=object;
        void *archive_context=method<PointerQuery>(scene,320)(scene);
        cro_target_Battle_initializearchive_0007e0(field<void * volatile>(scene,196),field<void * volatile>(scene,12),archive_context,170);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) object=cro_target_Battle_constructregistry_0007e8(object,heap(scene),512);
        field<void * volatile>(scene,220)=object;
        field<void * volatile>(scene,224)=newBuffer(scene,64,4096);
        field<void * volatile>(scene,228)=newBuffer(scene,8,4096);
        field<void * volatile>(scene,232)=newBuffer(scene,4,256);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) {
            void *allocator=heap(scene);
            object=cro_target_Battle_constructcache_0007f8(object,field<void * volatile>(scene,12),allocator,128);
        }
        field<void * volatile>(scene,236)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            object=cro_target_Battle_allocate_000210(264,method<IndexedPointerQuery>(scene,312)(scene,i));
            if(object) object=cro_target_Battle_constructactor_047300(object,scene,nestedContext(scene),Byte(i),i);
            field<void *>(scene,240+4*i)=object;
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),field<void *>(field<void *>(scene,240+4*i),200),65);
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {
            object=cro_target_Battle_allocate_000210(188,heap(scene));
            if(object) {
                object=cro_target_Battle_constructactorbase_000808(object);
                field<const void * volatile>(object,0)=cro_address_Battle_032e18;
                field<void * volatile>(object,148)=scene;
                field<unsigned>(object,152)=i;
                field<Byte volatile>(object,156)=0;
                field<float volatile>(object,160)=origin;
                field<float volatile>(object,164)=origin;
                field<float volatile>(object,168)=origin;
                field<Byte volatile>(object,172)=0;
            }
            field<void *>(scene,272+i*4)=object;
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
        }
        object=newAuxiliary(scene);
        field<void * volatile>(scene,352)=object;
        cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void * volatile>(scene,356)=object;
        cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void * volatile>(scene,360)=object;
        cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
        field<BufferArray * volatile>(scene,340)=newBufferArray(scene,cro_address_Battle_032e1c,32);
        field<BufferArray * volatile>(scene,344)=newBufferArray(scene,cro_address_Battle_032e20,32);
        field<BufferArray * volatile>(scene,348)=newBufferArray(scene,cro_address_Battle_032e24,5);
        field<void * volatile>(scene,672)=newWork(scene);
        field<void * volatile>(scene,676)=newWork(scene);
        object=cro_target_Battle_allocate_000210(40,heap(scene));
        if(object) object=cro_target_Battle_constructvoice_000810(object,heap(scene));
        field<void * volatile>(scene,680)=object;
        field<Byte volatile>(scene,688)=0;
        field<Byte volatile>(scene,689)=0;
        field<Byte volatile>(scene,696)=0;
        field<Byte volatile>(scene,690)=0;
        field<Byte volatile>(scene,697)=0;
        field<Byte volatile>(scene,691)=0;
        field<Byte volatile>(scene,698)=0;
        {
            Vector3 background_first=field<Vector3>(cro_address_Battle_032e28,144);
            cro_target_Battle_backgroundfirst_000818(&background_first);
            Vector3 background_second=field<Vector3>(cro_address_Battle_032e28,156);
            cro_target_Battle_backgroundsecond_000820(&background_second);
            Vector3 sound_origin={origin,origin,origin};
#pragma unroll(0)
            for(int i=0;i<5;++i) cro_target_Battle_soundorigin_000828(Byte(i),&sound_origin);
            cro_target_Battle_soundupdate_000830(&sound_origin);
        }
        object=cro_target_Battle_allocate_000210(824,heap(scene));
        if(object) object=cro_target_Battle_constructbackground_000838(object);
        field<void * volatile>(scene,188)=object;
        {
            BackgroundArguments background_arguments;
            background_arguments.context=0;
            background_arguments.archive=0;
            background_arguments.heap=field<void * volatile>(scene,72);
            background_arguments.context=method<PointerQuery>(scene,324)(scene);
            background_arguments.archive=field<void * volatile>(scene,12);
            unsigned first,second,third;
            method<TripleQuery>(scene,268)(scene,&first,&second,&third);
            cro_target_Battle_initializebackground_000840(field<void * volatile>(scene,188),&background_arguments,first,second,third);
        }
        field<unsigned>(scene,480)=0;
        field<unsigned>(scene,484)=0;
        field<unsigned>(scene,488)=0;
        field<unsigned>(scene,476)=0;
        field<unsigned>(scene,492)=0;
        field<Byte volatile>(scene,368)=0;
        field<float volatile>(scene,428)=origin;
        field<float volatile>(scene,432)=0.5f;
        field<float volatile>(scene,436)=0.5f;
        field<Byte volatile>(scene,460)=0;
        field<Byte volatile>(scene,511)=0;
        field<unsigned>(scene,512)=0;
        field<Byte volatile>(scene,788)=0;
        field<Byte volatile>(scene,789)=0;
        field<Byte volatile>(scene,700)=method<ValueQuery>(scene,256)(scene)!=0;
        ++field<unsigned>(scene,472);
        // Fall through to the view poll.
    }
    case 1:
        cro_target_Battle_beginpoll_000848();
        if(!cro_target_Battle_pollview_0aee4c(field<void * volatile>(scene,216),field<Byte volatile>(scene,213))) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the archive poll.
    case 2:
        if(!cro_target_Battle_pollarchive_000850(field<void * volatile>(scene,196))) return 0;
        if(!cro_target_Battle_pollgraphics_000858()) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the paired actor resource construction.
    case 3: {
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            Byte *object=static_cast<Byte *>(cro_target_Battle_allocate_000210(1664,method<IndexedPointerQuery>(scene,316)(scene,i)));
            if(object) {
                void *archive=field<void * volatile>(scene,196);
                void *context=nestedContext(scene);
                object=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object,context,archive,0));
                field<const void * volatile>(object,0)=cro_address_Battle_032e30;
                field<void * volatile>(object,776)=scene;
                field<unsigned>(object,780)=i;
                field<Byte volatile>(object,800)=0;
                field<Byte volatile>(object,802)=0;
                field<Byte volatile>(object,803)=0;
                field<unsigned>(object,812)=0;
                field<float volatile>(object,820)=origin;
                field<float volatile>(object,824)=origin;
                field<float volatile>(object,828)=origin;
                Byte *second=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object+832,context,archive,0));
                Half *indices=reinterpret_cast<Half *>(second+784);
                indices[0]=0xffff;
                indices[1]=0xffff;
                indices[2]=0xffff;
                indices[3]=0xffff;
                indices[4]=0xffff;
#pragma unroll(2)
                for(unsigned j=0;j<14;++j) indices[j+5]=0xffff;
                field<Byte volatile>(second,822)=0;
                field<Byte volatile>(second,823)=0;
                object=second-832;
            }
            field<void *>(scene,256+4*i)=object;
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),field<Byte *>(scene,256+4*i)+832,65);
        }
        field<Byte volatile>(scene,510)=1;
        ++field<unsigned>(scene,472);
        // Fall through to the last phase update.
    }
    case 4:
        ++field<unsigned>(scene,472);
        field<unsigned>(scene,772)=0;
        // Fall through to the success return.
    case 5:
        return 1;
    default:
        return 0;
    }
}

extern "C" unsigned battle_volatile_repeated_initialize_presentation(void *scene,void *parent_heap)
{
    const float origin=0.0f;
    switch(field<unsigned>(scene,472)) {
    case 0: {
        {
            DisplaySetup display;
            display.red=origin;
            display.green=origin;
            display.blue=origin;
            display.alpha=1.0f;
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),0,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),0,&display);
            cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),2,&display);
            display.options[5]=2;
            cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),2,&display);
        }
        if(method<ValueQuery>(scene,28)(scene)==1)
            field<void * volatile>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,34078720,0,0,0);
        else
            field<void * volatile>(scene,16)=cro_target_Battle_createheap_000270(parent_heap,-2,0x23fd000,0,0,0);
        field<void * volatile>(scene,28)=newHeap(scene,8323072,"BtlvResi");
        void *object=cro_target_Battle_allocate_000210(12,heap(scene));
        if(object) object=cro_target_Battle_constructbase_000778(object,heap(scene));
        field<void * volatile>(scene,96)=object;
        field<void *>(scene,100)=newSceneAllocator(scene,308);
        field<void * volatile>(scene,24)=newHeap(scene,0x555000,"BtlvTemp");
        object=cro_target_Battle_allocate_000210(44,field<void * volatile>(scene,28));
        if(object) object=cro_target_Battle_constructallocator_000780(object,field<void * volatile>(scene,24));
        field<void *>(scene,104)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            void *allocator=newHeap(scene,20480,"BtlvPoke");
            field<void *>(scene,32+i*4)=allocator;
            object=cro_target_Battle_allocate_000210(44,allocator);
            if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,32+i*4));
            field<void *>(scene,112+i*4)=object;
        }
        unsigned common=294912,background=491520;
        int keep=241664;
        unsigned full_power=0;
        if(method<ValueQuery>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {
                common+=1638400;
                background+=131072;
                void *allocator=newHeap(scene,262144,"BtlvTr");
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
            void *first=field<void * volatile>(scene,48);
            void *first_allocator=field<void *>(scene,128);
            field<void * volatile>(scene,56)=first;
            field<void *>(scene,136)=first_allocator;
            field<void * volatile>(scene,60)=first;
            field<void *>(scene,140)=first_allocator;
        } else if(method<IndexedQuery>(scene,196)(scene,1)==82) {
            keep=0x11b000;
            common=3964928;
            background=1540096;
            field<void * volatile>(scene,48)=newHeap(scene,2097152,"BtlvTr");
            field<void *>(scene,52)=newHeap(scene,524288,"BtlvTrBeast");
            field<void * volatile>(scene,56)=newHeap(scene,65536,"BtlvTr");
            field<void * volatile>(scene,60)=newHeap(scene,65536,"BtlvTr");
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                object=cro_target_Battle_allocate_000210(44,field<void *>(scene,48+i*4));
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        } else {
#pragma unroll(0)
            for(int i=0;i<4;++i) {
                void *allocator;
                if(method<IndexedQuery>(scene,92)(scene,Byte(i))) {
                    common+=196608;
                    allocator=newHeap(scene,1900544,"BtlvTrPc");
                } else if(method<IndexedQuery>(scene,152)(scene,Byte(i))) {
                    common+=1245184;
                    background+=196608;
                    keep+=393216;
                    allocator=newHeap(scene,262144,"BtlvTrNpc");
                } else {
                    keep+=1835008;
                    background+=196608;
                    allocator=newHeap(scene,65536,"BtlvTrNpc");
                }
                field<void *>(scene,48+i*4)=allocator;
                object=cro_target_Battle_allocate_000210(44,allocator);
                if(object) object=cro_target_Battle_constructallocator_000780(object,field<void *>(scene,48+i*4));
                field<void *>(scene,128+i*4)=object;
            }
        }
        field<void *>(scene,64)=newHeap(scene,common,"BtlvTrCommon");
        if(method<IndexedQuery>(scene,244)(scene,16384) ||
           method<IndexedQuery>(scene,244)(scene,131072) ||
           method<ValueQuery>(scene,284)(scene)) {
            full_power=458752;
            keep-=458752;
        }
        field<void *>(scene,68)=newHeap(scene,full_power+720896,"BtlvFullPower");
        field<void *>(scene,108)=newSceneAllocator(scene,332);
        field<void * volatile>(scene,72)=newHeap(scene,background,"BtlvBg");
        field<void *>(scene,76)=newHeap(scene,106496,"BtlvWeater1");
        field<void *>(scene,80)=newHeap(scene,106496,"BtlvWeater2");
        field<void * volatile>(scene,20)=0;
        if(keep>0) field<void * volatile>(scene,20)=newHeap(scene,keep,"BtlvKeep");

        object=cro_target_Battle_allocate_000210(36,heap(scene));
        if(object) object=cro_target_Battle_constructmanager_0006f0(object);
        field<void * volatile>(scene,172)=object;
        void *secondary_heap=heap(scene);
        void *primary_heap=heap(scene);
        cro_target_Battle_initializemanager_000788(field<void * volatile>(scene,172),primary_heap,secondary_heap,
                                                field<void * volatile>(scene,96),field<void * volatile>(scene,96),0,0);
        cro_target_Battle_prepareheap_000790(field<void * volatile>(scene,24));
        if(field<void * volatile>(scene,4)) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(field<void * volatile>(scene,4),descriptor,field<void *>(scene,208),scene_heap,1);
        } else if(method<ValueQuery>(scene,28)(scene)==1) {
            void *scene_heap=heap(scene);
            void *descriptor=method<PointerQuery>(scene,156)(scene);
            cro_target_Battle_setupscene_0ab944(0,descriptor,0,scene_heap,0);
        }
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            void *scene_heap=heap(scene);
            field<unsigned>(object,0)=64;
            field<void * volatile>(object,4)=cro_target_Battle_allocatearray_000798(256,scene_heap);
            unsigned count=field<unsigned>(object,0);
            unsigned index=0;
            if(count&1) {
                field<unsigned * volatile>(object,4)[0]=0;
                index=1;
            }
#pragma unroll(2)
            for(;index<field<unsigned>(object,0);++index)
                field<unsigned * volatile>(object,4)[index]=0;
        }
        field<void * volatile>(scene,296)=object;
        object=cro_target_Battle_allocate_000210(8,heap(scene));
        if(object) {
            field<void * volatile>(object,4)=heap(scene);
            field<const void * volatile>(object,0)=cro_address_Battle_0324e8;
        }
        field<void * volatile>(scene,144)=object;

        {
            ResourcePoolArguments pool;
            pool.allocator=0;
            pool.element_size=32;
            pool.buffer_size=8;
            pool.alignment=32;
            pool.capacity=64;
            pool.chunk_size=1024;
            pool.flags[0]=0;
            pool.flags[1]=0;
            pool.flags[2]=1;
            pool.methods=cro_address_Battle_0324ec;
            pool.reserved=0;
            pool.allocator=field<void * volatile>(scene,144);
            pool.flags[2]=0;
            pool.capacity=512;
            pool.buffer_size=field<unsigned>(field<void * volatile>(scene,296),0)*32;
            object=cro_target_Battle_allocate_000210(272,heap(scene));
            if(object) object=cro_target_Battle_constructpool_0007a0(object,&pool);
            field<void * volatile>(scene,148)=object;
        }
#pragma unroll(0)
        for(int i=0;i<5;++i) {
            ResourceQueue *queue=static_cast<ResourceQueue *>(cro_target_Battle_allocate_000210(20,heap(scene)));
            if(queue) {
                void *allocator=heap(scene);
                queue->sentinel=0;
                queue->nodes=0;
                queue->capacity=0;
                queue->cursor=0;
                queue->size=0;
                ResourceNode *sentinel=static_cast<ResourceNode *>(cro_target_Battle_allocate_000210(16,allocator));
                if(sentinel) {
                    sentinel->previous=0;
                    sentinel->next=0;
                    sentinel->value=0;
                    sentinel->in_use=0;
                }
                queue->sentinel=sentinel;
                ResourceNode *nodes=static_cast<ResourceNode *>(cro_target_Battle_allocatearray_000798(16,allocator));
                if(nodes) nodes=static_cast<ResourceNode *>(cro_target_Battle_constructarray_000238(nodes,cro_address_Battle_0324f0,16,1));
                queue->nodes=nodes;
                queue->capacity=1;
                queue->sentinel->previous=queue->sentinel;
                queue->sentinel->next=queue->sentinel;
            }
            field<ResourceQueue *>(scene,152+4*i)=queue;
            ResourceNode *next=queue->sentinel->next;
            ResourceNode *node=0;
            unsigned cursor=queue->cursor;
            for(unsigned visited=0;visited<queue->capacity;++visited) {
                if(!queue->nodes[cursor].in_use) {
                    queue->cursor=cursor+1;
                    if(queue->cursor>=queue->capacity) queue->cursor=0;
                    node=queue->nodes+cursor;
                    break;
                }
                ++cursor;
                if(cursor>=queue->capacity) cursor=0;
            }
            if(!node) cro_target_Battle_assert_000188(0,0,0,0);
            node->in_use=1;
            node->value=i;
            node->next=next;
            node->previous=next->previous;
            next->previous->next=node;
            next->previous=node;
            ++queue->size;
        }
        object=cro_target_Battle_allocate_000210(1232,heap(scene));
        if(object) object=cro_target_Battle_constructworld_040ea8(object,scene);
        field<void * volatile>(scene,176)=object;
        cro_target_Battle_initializeworld_04040c(object);
        object=cro_target_Battle_allocate_000210(264,heap(scene));
        if(object) object=cro_target_Battle_constructcamera_03e46c(object,scene);
        field<void * volatile>(scene,180)=object;
        cro_target_Battle_initializecamera_03c484(object);
        {
            Vector3 camera_position={256,106,465};
            Vector3 camera_rotation={-45,70,-20};
            cro_target_Battle_setcamera_07930c(field<void * volatile>(scene,180),&camera_position,&camera_rotation);
        }
        field<float>(field<void * volatile>(scene,180),96)=30.0f;
        field<Byte>(field<void * volatile>(scene,180),56)=1;
        field<float>(field<void * volatile>(scene,180),100)=16.0f;
        field<Byte>(field<void * volatile>(scene,180),56)=1;
        field<float>(field<void * volatile>(scene,180),104)=6000.0f;
        field<Byte>(field<void * volatile>(scene,180),56)=1;
        {
            void *queue_arguments[2];
            queue_arguments[1]=0;
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void *>(scene,152);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),604),queue_arguments);
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void *>(scene,156);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),616),queue_arguments);
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void *>(scene,160);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),612),queue_arguments);
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void *>(scene,164);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),600),queue_arguments);
            queue_arguments[0]=field<void * volatile>(scene,148);
            queue_arguments[1]=field<void *>(scene,168);
            cro_target_Battle_registerqueue_0007a8(field<void *>(field<void *>(field<void * volatile>(scene,176),1212),608),queue_arguments);
        }
        object=cro_target_Battle_allocate_000210(1436,heap(scene));
        if(object) object=cro_target_Battle_constructview_0b2308(object,scene);
        field<void * volatile>(scene,216)=object;
        object=cro_target_Battle_allocate_000210(20,heap(scene));
        if(object) object=cro_target_Battle_constructcontroller_02a8d4(object,scene);
        field<void *>(scene,184)=object;
        object=cro_target_Battle_allocate_000210(116,heap(scene));
        if(object) object=cro_target_Battle_constructgraphics_0007b0(object);
        field<void * volatile>(scene,192)=object;
        void *graphics=cro_target_Battle_graphicscontext_0007b8(cro_target_Battle_context_000568());
        secondary_heap=heap(scene);
        primary_heap=heap(scene);
        cro_target_Battle_initializegraphics_0007c0(field<void * volatile>(scene,192),primary_heap,secondary_heap,graphics,4);
        {
            RenderSettings settings;
            settings.first=0;
            settings.second=0;
            settings.third=1;
            settings.capacity=0;
            settings.last=0;
            settings.fourth=1;
            settings.capacity=cro_target_Battle_graphicssize_0007c8(field<void * volatile>(scene,192),&settings)-65536;
            void *graphics_setup=method<PointerQuery>(scene,304)(scene);
            cro_target_Battle_configuregraphics_0007d0(field<void * volatile>(scene,192),graphics_setup,&settings);
        }
        object=cro_target_Battle_allocate_000210(28,heap(scene));
        if(object) object=cro_target_Battle_constructarchive_0007d8(object);
        field<void * volatile>(scene,196)=object;
        void *archive_context=method<PointerQuery>(scene,320)(scene);
        cro_target_Battle_initializearchive_0007e0(field<void * volatile>(scene,196),field<void * volatile>(scene,12),archive_context,170);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) object=cro_target_Battle_constructregistry_0007e8(object,heap(scene),512);
        field<void * volatile>(scene,220)=object;
        field<void *>(scene,224)=newBuffer(scene,64,4096);
        field<void *>(scene,228)=newBuffer(scene,8,4096);
        field<void *>(scene,232)=newBuffer(scene,4,256);
        object=cro_target_Battle_allocate_000210(24,heap(scene));
        if(object) {
            void *allocator=heap(scene);
            object=cro_target_Battle_constructcache_0007f8(object,field<void * volatile>(scene,12),allocator,128);
        }
        field<void *>(scene,236)=object;
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            object=cro_target_Battle_allocate_000210(264,method<IndexedPointerQuery>(scene,312)(scene,i));
            if(object) object=cro_target_Battle_constructactor_047300(object,scene,nestedContext(scene),Byte(i),i);
            field<void *>(scene,240+4*i)=object;
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),field<void *>(field<void *>(scene,240+4*i),200),65);
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {
            object=cro_target_Battle_allocate_000210(188,heap(scene));
            if(object) {
                object=cro_target_Battle_constructactorbase_000808(object);
                field<const void * volatile>(object,0)=cro_address_Battle_032e18;
                field<void *>(object,148)=scene;
                field<unsigned>(object,152)=i;
                field<Byte>(object,156)=0;
                field<float>(object,160)=origin;
                field<float>(object,164)=origin;
                field<float>(object,168)=origin;
                field<Byte>(object,172)=0;
            }
            field<void *>(scene,272+i*4)=object;
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
        }
        object=newAuxiliary(scene);
        field<void *>(scene,352)=object;
        cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,356)=object;
        cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
        object=newAuxiliary(scene);
        field<void *>(scene,360)=object;
        cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
        field<BufferArray *>(scene,340)=newBufferArray(scene,cro_address_Battle_032e1c,32);
        field<BufferArray *>(scene,344)=newBufferArray(scene,cro_address_Battle_032e20,32);
        field<BufferArray *>(scene,348)=newBufferArray(scene,cro_address_Battle_032e24,5);
        field<void *>(scene,672)=newWork(scene);
        field<void *>(scene,676)=newWork(scene);
        object=cro_target_Battle_allocate_000210(40,heap(scene));
        if(object) object=cro_target_Battle_constructvoice_000810(object,heap(scene));
        field<void *>(scene,680)=object;
        field<Byte>(scene,688)=0;
        field<Byte>(scene,689)=0;
        field<Byte>(scene,696)=0;
        field<Byte>(scene,690)=0;
        field<Byte>(scene,697)=0;
        field<Byte>(scene,691)=0;
        field<Byte>(scene,698)=0;
        {
            Vector3 background_first=field<Vector3>(cro_address_Battle_032e28,144);
            cro_target_Battle_backgroundfirst_000818(&background_first);
            Vector3 background_second=field<Vector3>(cro_address_Battle_032e28,156);
            cro_target_Battle_backgroundsecond_000820(&background_second);
            Vector3 sound_origin={origin,origin,origin};
#pragma unroll(0)
            for(int i=0;i<5;++i) cro_target_Battle_soundorigin_000828(Byte(i),&sound_origin);
            cro_target_Battle_soundupdate_000830(&sound_origin);
        }
        object=cro_target_Battle_allocate_000210(824,heap(scene));
        if(object) object=cro_target_Battle_constructbackground_000838(object);
        field<void * volatile>(scene,188)=object;
        {
            BackgroundArguments background_arguments;
            background_arguments.context=0;
            background_arguments.archive=0;
            background_arguments.heap=field<void * volatile>(scene,72);
            background_arguments.context=method<PointerQuery>(scene,324)(scene);
            background_arguments.archive=field<void * volatile>(scene,12);
            unsigned first,second,third;
            method<TripleQuery>(scene,268)(scene,&first,&second,&third);
            cro_target_Battle_initializebackground_000840(field<void * volatile>(scene,188),&background_arguments,first,second,third);
        }
        field<unsigned>(scene,480)=0;
        field<unsigned>(scene,484)=0;
        field<unsigned>(scene,488)=0;
        field<unsigned>(scene,476)=0;
        field<unsigned>(scene,492)=0;
        field<Byte>(scene,368)=0;
        field<float>(scene,428)=origin;
        field<float>(scene,432)=0.5f;
        field<float>(scene,436)=0.5f;
        field<Byte>(scene,460)=0;
        field<Byte>(scene,511)=0;
        field<unsigned>(scene,512)=0;
        field<Byte>(scene,788)=0;
        field<Byte>(scene,789)=0;
        field<Byte>(scene,700)=method<ValueQuery>(scene,256)(scene)!=0;
        ++field<unsigned>(scene,472);
        // Fall through to the view poll.
    }
    case 1:
        cro_target_Battle_beginpoll_000848();
        if(!cro_target_Battle_pollview_0aee4c(field<void * volatile>(scene,216),field<Byte>(scene,213))) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the archive poll.
    case 2:
        if(!cro_target_Battle_pollarchive_000850(field<void * volatile>(scene,196))) return 0;
        if(!cro_target_Battle_pollgraphics_000858()) return 0;
        ++field<unsigned>(scene,472);
        // Fall through to the paired actor resource construction.
    case 3: {
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            Byte *object=static_cast<Byte *>(cro_target_Battle_allocate_000210(1664,method<IndexedPointerQuery>(scene,316)(scene,i)));
            if(object) {
                void *archive=field<void * volatile>(scene,196);
                void *context=nestedContext(scene);
                object=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object,context,archive,0));
                field<const void * volatile>(object,0)=cro_address_Battle_032e30;
                field<void *>(object,776)=scene;
                field<unsigned>(object,780)=i;
                field<Byte>(object,800)=0;
                field<Byte>(object,802)=0;
                field<Byte>(object,803)=0;
                field<unsigned>(object,812)=0;
                field<float>(object,820)=origin;
                field<float>(object,824)=origin;
                field<float>(object,828)=origin;
                Byte *second=static_cast<Byte *>(cro_target_Battle_constructresource_000860(object+832,context,archive,0));
                Half *indices=reinterpret_cast<Half *>(second+784);
                indices[0]=0xffff;
                indices[1]=0xffff;
                indices[2]=0xffff;
                indices[3]=0xffff;
                indices[4]=0xffff;
#pragma unroll(2)
                for(unsigned j=0;j<14;++j) indices[j+5]=0xffff;
                field<Byte>(second,822)=0;
                field<Byte>(second,823)=0;
                object=second-832;
            }
            field<void *>(scene,256+4*i)=object;
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),object,64);
            cro_target_Battle_attach_000800(field<void * volatile>(scene,220),field<Byte *>(scene,256+4*i)+832,65);
        }
        field<Byte>(scene,510)=1;
        ++field<unsigned>(scene,472);
        // Fall through to the last phase update.
    }
    case 4:
        ++field<unsigned>(scene,472);
        field<unsigned>(scene,772)=0;
        // Fall through to the success return.
    case 5:
        return 1;
    default:
        return 0;
    }
}
