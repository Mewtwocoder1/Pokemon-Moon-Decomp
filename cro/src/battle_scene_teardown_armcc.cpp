// Battle presentation asynchronous shutdown and owned resource release.
#include "leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned (*Query)(void *);
typedef void (*Action)(void *);
struct DisplaySetup { float color[4]; Byte options[8]; };
template<typename T> __forceinline T method(void *object,unsigned offset)
{
    return field<T>(field<void *>(object,0),offset);
}
extern "C" {
unsigned cro_target_Battle_backgroundready_0008b0(void *);
unsigned cro_target_Battle_graphicsready_0008b8(void *);
unsigned cro_target_Battle_viewfinished_0af0ec(void *);
void cro_target_Battle_stopgraphics_000a38();
void cro_target_Battle_stagecamera_073490(void *,unsigned);
void cro_target_Battle_stopactor_07893c(void *,unsigned);
void cro_target_Battle_beginbackgroundrelease_000a40(void *);
void cro_target_Battle_updateactororder_07734c(void *);
unsigned cro_target_Battle_backgroundreleased_000a48(void *);
void cro_target_Battle_detach_000a50(void *,void *);
void cro_target_Battle_releasegraphics_000a58(void *);
void cro_target_Battle_pollgraphics_000a60(void *);
unsigned cro_target_Battle_graphicsreleased_000a68(void *);
void cro_target_Battle_finishviewreset_0755c4(void *);
void cro_target_Battle_releaseactor_076210(void *,unsigned);
void cro_target_Battle_releasearchive_000288(void *);
void *cro_target_Battle_destroygraphics_000a70(void *);
void *cro_target_Battle_destroybackground_000a78(void *);
void cro_target_Battle_delete_000208(void *);
void cro_target_Battle_deletearray_0008e8(void *);
void cro_target_Battle_closearchive_000a80(void *);
void cro_target_Battle_finisharchive_000a88(void *);
void *cro_target_Battle_destroyarchive_000a90(void *);
void *cro_target_Battle_destroycache_000a98(void *);
void *cro_target_Battle_destroybuffer_000aa0(void *);
void cro_target_Battle_releaseview_0b2028(void *);
void *cro_target_Battle_destroyview_0b2960(void *);
void cro_target_Battle_releasecamera_03e3f0(void *);
void cro_target_Battle_releaseworld_040e00(void *);
void *cro_target_Battle_destroyvoice_000aa8(void *);
void cro_target_Battle_finishscene_0aba88();
void cro_target_Battle_releaseheap_000268(void *);
void *cro_target_Battle_context_000568();
void cro_target_Battle_displaysetup_000768(void *,unsigned,DisplaySetup *);
void cro_target_Battle_displayapply_000770(void *,unsigned,DisplaySetup *);
void cro_target_Battle_enableview_077dbc(void *,unsigned);
}
struct PresentationScene {
    void *methods;
    Byte padding4[12];
    void *mainHeap;
    void *keepHeap;
    void *temporaryHeap;
    void *residentHeap;
    void *creatureHeaps[4];
    void *trainerHeaps[4];
    void *commonHeap;
    void *fullPowerHeap;
    void *backgroundHeap;
    void *weatherHeapFirst;
    void *weatherHeapSecond;
    void *waitHeap;
    void *waitAllocator;
    void *effectHeap;
    void *baseAllocator;
    void *residentAllocator;
    void *temporaryAllocator;
    void *fullPowerAllocator;
    void *creatureAllocators[4];
    void *trainerAllocators[4];
    void *poolAllocator;
    void *resourcePool;
    void *resourceQueues[5];
    void *manager;
    void *world;
    void *camera;
    void *controller;
    void *background;
    void *graphics;
    void *archive;
    Byte padding200[16];
    void *view;
    void *registry;
    void *largeBuffer;
    void *mediumBuffer;
    void *smallBuffer;
    void *cache;
    void *actors[4];
    void *viewActors[4];
    void *environmentActors[6];
    void *resourceArray;
    Byte padding300[40];
    void *actorGroups;
    void *secondaryGroups;
    void *auxiliaryGroups;
    void *actorPrimary;
    void *actorSecondary;
    void *actorTertiary;
    Byte padding364[76];
    void *effectArchive;
    Byte padding444[16];
    Byte actorOrderReady;
    Byte padding461[3];
    unsigned actorOrderCount;
    Byte padding468[4];
    unsigned initialized;
    unsigned shutdownPhase;
    Byte padding480[192];
    void *primaryWork;
    void *secondaryWork;
    void *voice;
    Byte padding684[20];
    void *viewArchive;
};
template<unsigned methodOffset> __forceinline void releaseActorGroups(PresentationScene *scene)
{
#pragma unroll(0)
    for(int group=0;group<32;++group) {
        void *queue=scene->actorGroups;
        if(field<int>(queue,16)>group) {
            void **actors=field<void ***>(queue,4)[group];
            int count=field<int *>(queue,8)[group];
            if(actors && count>0) {
                int index=0;
                do {
                    void *actor=actors[index];
                    method<Action>(actor,methodOffset)(actor);
                } while(count>++index);
            }
        }
    }
}

// Shutdown state machine.
// CRO file offset 0x3b82c.
extern "C" unsigned battle_shutdown_presentation(PresentationScene *scene)
{
    if(scene->initialized==0)return 1;
    const unsigned zero=0;
    switch(scene->shutdownPhase) {
    case 0: {
        if(!cro_target_Battle_backgroundready_0008b0(scene->background))return 0;
        if(!cro_target_Battle_graphicsready_0008b8(scene->graphics))return 0;
        if(!cro_target_Battle_viewfinished_0af0ec(scene->view))return 0;
        cro_target_Battle_stopgraphics_000a38();
        cro_target_Battle_stagecamera_073490(scene->camera,0);
        scene->actorOrderReady=zero;
        void *actor=scene->actorPrimary;
        method<Action>(actor,236)(actor);
        actor=scene->actorSecondary;
        method<Action>(actor,236)(actor);
        actor=scene->actorTertiary;
        method<Action>(actor,236)(actor);
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            actor=scene->viewActors[i];
            method<Action>(actor,236)(actor);
        }
        releaseActorGroups<236>(scene);
        cro_target_Battle_stopactor_07893c(scene,0);
        cro_target_Battle_stopactor_07893c(scene,1);
        cro_target_Battle_beginbackgroundrelease_000a40(scene->background);
        ++scene->shutdownPhase;
        return 0;
    }
    case 1:
        cro_target_Battle_updateactororder_07734c(scene);
        if(!cro_target_Battle_backgroundreleased_000a48(scene->background))return 0;
        if(scene->actorOrderCount!=0)return 0;
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            void *actor=scene->actors[i];
            cro_target_Battle_detach_000a50(scene->registry,field<void *>(actor,200));
            cro_target_Battle_detach_000a50(scene->registry,scene->actors[i]);
            actor=scene->actors[i];
            method<Action>(actor,220)(actor);
            if(scene->actors[i]) { method<Action>(scene->actors[i],4)(scene->actors[i]); scene->actors[i]=0; }
        }
        cro_target_Battle_releasegraphics_000a58(scene->graphics);
        cro_target_Battle_pollgraphics_000a60(scene->graphics);
        ++scene->shutdownPhase;
        return 0;
    case 2: {
        if(!cro_target_Battle_graphicsreleased_000a68(scene->graphics))return 0;
        releaseActorGroups<228>(scene);
        cro_target_Battle_finishviewreset_0755c4(scene);
        cro_target_Battle_releaseactor_076210(scene,0);
        cro_target_Battle_releaseactor_076210(scene,1);
        if(scene->viewArchive) {
            cro_target_Battle_releasearchive_000288(scene->viewArchive);
            scene->viewArchive=0;
        }
        if(scene->graphics) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroygraphics_000a70(scene->graphics));
            scene->graphics=0;
        }
        if(scene->background) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybackground_000a78(scene->background));
            scene->background=0;
        }
        if(scene->auxiliaryGroups) {
            method<Action>(scene->auxiliaryGroups,4)(scene->auxiliaryGroups);
            scene->auxiliaryGroups=0;
        }
        if(scene->secondaryGroups) {
            method<Action>(scene->secondaryGroups,4)(scene->secondaryGroups);
            scene->secondaryGroups=0;
        }
        if(scene->actorGroups) {
            method<Action>(scene->actorGroups,4)(scene->actorGroups);
            scene->actorGroups=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actorSecondary);
        method<Action>(scene->actorSecondary,228)(scene->actorSecondary);
        if(scene->actorSecondary) {
            method<Action>(scene->actorSecondary,4)(scene->actorSecondary);
            scene->actorSecondary=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actorTertiary);
        method<Action>(scene->actorTertiary,228)(scene->actorTertiary);
        if(scene->actorTertiary) {
            method<Action>(scene->actorTertiary,4)(scene->actorTertiary);
            scene->actorTertiary=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actorPrimary);
        method<Action>(scene->actorPrimary,228)(scene->actorPrimary);
        if(scene->actorPrimary) {
            method<Action>(scene->actorPrimary,4)(scene->actorPrimary);
            scene->actorPrimary=0;
        }
        if(scene->effectArchive) {
            cro_target_Battle_releasearchive_000288(scene->effectArchive);
            scene->effectArchive=0;
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {

            cro_target_Battle_detach_000a50(scene->registry,scene->environmentActors[i]);
            if(scene->environmentActors[i]) { method<Action>(scene->environmentActors[i],4)(scene->environmentActors[i]); scene->environmentActors[i]=0; }
        }
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            cro_target_Battle_detach_000a50(scene->registry,scene->viewActors[i]);
            cro_target_Battle_detach_000a50(scene->registry,static_cast<Byte *>(scene->viewActors[i])+832);
            void *actor=scene->viewActors[i];
            method<Action>(actor,228)(actor);
            if(scene->viewActors[i]) { method<Action>(scene->viewActors[i],4)(scene->viewActors[i]); scene->viewActors[i]=0; }
        }
        cro_target_Battle_closearchive_000a80(scene->archive);
        cro_target_Battle_finisharchive_000a88(scene->archive);
        if(scene->archive) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroyarchive_000a90(scene->archive));
            scene->archive=0;
        }
        if(scene->cache) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroycache_000a98(scene->cache));
            scene->cache=0;
        }
        if(scene->smallBuffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->smallBuffer));
            scene->smallBuffer=0;
        }
        if(scene->mediumBuffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->mediumBuffer));
            scene->mediumBuffer=0;
        }
        if(scene->largeBuffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->largeBuffer));
            scene->largeBuffer=0;
        }
        if(scene->registry) {
            method<Action>(scene->registry,4)(scene->registry);
            scene->registry=0;
        }
        if(scene->controller) {
            method<Action>(scene->controller,4)(scene->controller);
            scene->controller=0;
        }
        cro_target_Battle_releaseview_0b2028(scene->view);
        if(scene->view) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroyview_0b2960(scene->view));
            scene->view=0;
        }
        cro_target_Battle_releasecamera_03e3f0(scene->camera);
        if(scene->camera) {
            cro_target_Battle_delete_000208(scene->camera);
            scene->camera=0;
        }
        cro_target_Battle_releaseworld_040e00(scene->world);
        if(scene->world) {
            cro_target_Battle_delete_000208(scene->world);
            scene->world=0;
        }
#pragma unroll(0)
        for(int i=0;i<5;++i) {

            void *queue=scene->resourceQueues[i];
            if(queue) {
                if(field<void *>(queue,4)) {
                    cro_target_Battle_deletearray_0008e8(field<void *>(queue,4));
                    field<void *>(queue,4)=0;
                }
                if(field<void *>(queue,0)) {
                    cro_target_Battle_delete_000208(field<void *>(queue,0));
                    field<void *>(queue,0)=0;
                }
                field<unsigned>(queue,8)=0;
                field<unsigned>(queue,12)=0;
                field<unsigned>(queue,16)=0;
                cro_target_Battle_delete_000208(queue);
                scene->resourceQueues[i]=0;
            }
        }
        if(scene->resourcePool) {
            method<Action>(scene->resourcePool,4)(scene->resourcePool);
            scene->resourcePool=0;
        }
        if(scene->poolAllocator) {
            method<Action>(scene->poolAllocator,4)(scene->poolAllocator);
            scene->poolAllocator=0;
        }
        void *array=scene->resourceArray;
        if(array) {
            cro_target_Battle_deletearray_0008e8(field<void *>(array,4));
            cro_target_Battle_delete_000208(array);
            scene->resourceArray=0;
        }
        if(scene->voice) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroyvoice_000aa8(scene->voice));
            scene->voice=0;
        }
        if(scene->secondaryWork) {
            method<Action>(scene->secondaryWork,4)(scene->secondaryWork);
            scene->secondaryWork=0;
        }
        if(scene->primaryWork) {
            method<Action>(scene->primaryWork,4)(scene->primaryWork);
            scene->primaryWork=0;
        }
        cro_target_Battle_finishscene_0aba88();
        if(scene->manager) {
            method<Action>(scene->manager,4)(scene->manager);
            scene->manager=0;
        }
        if(scene->baseAllocator) {
            method<Action>(scene->baseAllocator,4)(scene->baseAllocator);
            scene->baseAllocator=0;
        }
        if(scene->waitHeap) {
            if(scene->waitAllocator) {
                method<Action>(scene->waitAllocator,4)(scene->waitAllocator);
                scene->waitAllocator=0;
            }
            cro_target_Battle_releaseheap_000268(scene->waitHeap);
            scene->waitHeap=0;
        }
        if(scene->effectHeap) {
            cro_target_Battle_releaseheap_000268(scene->effectHeap);
            scene->effectHeap=0;
        }
        if(method<Query>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {

                if(scene->trainerAllocators[i]) { method<Action>(scene->trainerAllocators[i],4)(scene->trainerAllocators[i]); scene->trainerAllocators[i]=0; }
                cro_target_Battle_releaseheap_000268(scene->trainerHeaps[i]);
            }
        } else {
#pragma unroll(0)
            for(int i=0;i<4;++i) {

                if(scene->trainerAllocators[i]) { method<Action>(scene->trainerAllocators[i],4)(scene->trainerAllocators[i]); scene->trainerAllocators[i]=0; }
                cro_target_Battle_releaseheap_000268(scene->trainerHeaps[i]);
            }
        }
        cro_target_Battle_releaseheap_000268(scene->commonHeap);
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            if(scene->creatureAllocators[i]) { method<Action>(scene->creatureAllocators[i],4)(scene->creatureAllocators[i]); scene->creatureAllocators[i]=0; }
            cro_target_Battle_releaseheap_000268(scene->creatureHeaps[i]);
        }
        if(scene->fullPowerAllocator) {
            method<Action>(scene->fullPowerAllocator,4)(scene->fullPowerAllocator);
            scene->fullPowerAllocator=0;
        }
        if(scene->temporaryAllocator) {
            method<Action>(scene->temporaryAllocator,4)(scene->temporaryAllocator);
            scene->temporaryAllocator=0;
        }
        if(scene->residentAllocator) {
            method<Action>(scene->residentAllocator,4)(scene->residentAllocator);
            scene->residentAllocator=0;
        }
        cro_target_Battle_releaseheap_000268(scene->weatherHeapSecond);
        cro_target_Battle_releaseheap_000268(scene->weatherHeapFirst);
        cro_target_Battle_releaseheap_000268(scene->temporaryHeap);
        cro_target_Battle_releaseheap_000268(scene->fullPowerHeap);
        cro_target_Battle_releaseheap_000268(scene->backgroundHeap);
        cro_target_Battle_releaseheap_000268(scene->residentHeap);
        if(scene->keepHeap) cro_target_Battle_releaseheap_000268(scene->keepHeap);
        cro_target_Battle_releaseheap_000268(scene->mainHeap);
        DisplaySetup display;
        display.color[0]=0.0f;display.color[1]=0.0f;
        display.color[2]=0.0f;display.color[3]=1.0f;
        cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),0,&display);
        display.options[5]=3;
        cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),0,&display);
        cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),2,&display);
        display.options[5]=3;
        cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),2,&display);
        cro_target_Battle_enableview_077dbc(scene,0);
        return 1;
    }
    default:return 0;
    }
}


extern "C" unsigned battle_stage_shutdown_presentation(PresentationScene *incoming_scene)
{
    PresentationScene *scene = incoming_scene;
    __schedule_barrier();

    if(scene->initialized==0)return 1;
    const unsigned zero=0;
    switch(scene->shutdownPhase) {
    case 0: {
        if(!cro_target_Battle_backgroundready_0008b0(scene->background))return 0;
        if(!cro_target_Battle_graphicsready_0008b8(scene->graphics))return 0;
        if(!cro_target_Battle_viewfinished_0af0ec(scene->view))return 0;
        cro_target_Battle_stopgraphics_000a38();
        cro_target_Battle_stagecamera_073490(scene->camera,0);
        scene->actorOrderReady=zero;
        void *actor=scene->actorPrimary;
        method<Action>(actor,236)(actor);
        actor=scene->actorSecondary;
        method<Action>(actor,236)(actor);
        actor=scene->actorTertiary;
        method<Action>(actor,236)(actor);
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            actor=scene->viewActors[i];
            method<Action>(actor,236)(actor);
        }
        releaseActorGroups<236>(scene);
        cro_target_Battle_stopactor_07893c(scene,0);
        cro_target_Battle_stopactor_07893c(scene,1);
        cro_target_Battle_beginbackgroundrelease_000a40(scene->background);
        ++scene->shutdownPhase;
        return 0;
    }
    case 1:
        cro_target_Battle_updateactororder_07734c(scene);
        if(!cro_target_Battle_backgroundreleased_000a48(scene->background))return 0;
        if(scene->actorOrderCount!=0)return 0;
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            void *actor=scene->actors[i];
            cro_target_Battle_detach_000a50(scene->registry,field<void *>(actor,200));
            cro_target_Battle_detach_000a50(scene->registry,scene->actors[i]);
            actor=scene->actors[i];
            method<Action>(actor,220)(actor);
            if(scene->actors[i]) { method<Action>(scene->actors[i],4)(scene->actors[i]); scene->actors[i]=0; }
        }
        cro_target_Battle_releasegraphics_000a58(scene->graphics);
        cro_target_Battle_pollgraphics_000a60(scene->graphics);
        ++scene->shutdownPhase;
        return 0;
    case 2: {
        if(!cro_target_Battle_graphicsreleased_000a68(scene->graphics))return 0;
        releaseActorGroups<228>(scene);
        cro_target_Battle_finishviewreset_0755c4(scene);
        cro_target_Battle_releaseactor_076210(scene,0);
        cro_target_Battle_releaseactor_076210(scene,1);
        if(scene->viewArchive) {
            cro_target_Battle_releasearchive_000288(scene->viewArchive);
            scene->viewArchive=0;
        }
        if(scene->graphics) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroygraphics_000a70(scene->graphics));
            scene->graphics=0;
        }
        if(scene->background) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybackground_000a78(scene->background));
            scene->background=0;
        }
        if(scene->auxiliaryGroups) {
            method<Action>(scene->auxiliaryGroups,4)(scene->auxiliaryGroups);
            scene->auxiliaryGroups=0;
        }
        if(scene->secondaryGroups) {
            method<Action>(scene->secondaryGroups,4)(scene->secondaryGroups);
            scene->secondaryGroups=0;
        }
        if(scene->actorGroups) {
            method<Action>(scene->actorGroups,4)(scene->actorGroups);
            scene->actorGroups=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actorSecondary);
        method<Action>(scene->actorSecondary,228)(scene->actorSecondary);
        if(scene->actorSecondary) {
            method<Action>(scene->actorSecondary,4)(scene->actorSecondary);
            scene->actorSecondary=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actorTertiary);
        method<Action>(scene->actorTertiary,228)(scene->actorTertiary);
        if(scene->actorTertiary) {
            method<Action>(scene->actorTertiary,4)(scene->actorTertiary);
            scene->actorTertiary=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actorPrimary);
        method<Action>(scene->actorPrimary,228)(scene->actorPrimary);
        if(scene->actorPrimary) {
            method<Action>(scene->actorPrimary,4)(scene->actorPrimary);
            scene->actorPrimary=0;
        }
        if(scene->effectArchive) {
            cro_target_Battle_releasearchive_000288(scene->effectArchive);
            scene->effectArchive=0;
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {

            cro_target_Battle_detach_000a50(scene->registry,scene->environmentActors[i]);
            if(scene->environmentActors[i]) { method<Action>(scene->environmentActors[i],4)(scene->environmentActors[i]); scene->environmentActors[i]=0; }
        }
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            cro_target_Battle_detach_000a50(scene->registry,scene->viewActors[i]);
            cro_target_Battle_detach_000a50(scene->registry,static_cast<Byte *>(scene->viewActors[i])+832);
            void *actor=scene->viewActors[i];
            method<Action>(actor,228)(actor);
            if(scene->viewActors[i]) { method<Action>(scene->viewActors[i],4)(scene->viewActors[i]); scene->viewActors[i]=0; }
        }
        cro_target_Battle_closearchive_000a80(scene->archive);
        cro_target_Battle_finisharchive_000a88(scene->archive);
        if(scene->archive) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroyarchive_000a90(scene->archive));
            scene->archive=0;
        }
        if(scene->cache) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroycache_000a98(scene->cache));
            scene->cache=0;
        }
        if(scene->smallBuffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->smallBuffer));
            scene->smallBuffer=0;
        }
        if(scene->mediumBuffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->mediumBuffer));
            scene->mediumBuffer=0;
        }
        if(scene->largeBuffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->largeBuffer));
            scene->largeBuffer=0;
        }
        if(scene->registry) {
            method<Action>(scene->registry,4)(scene->registry);
            scene->registry=0;
        }
        if(scene->controller) {
            method<Action>(scene->controller,4)(scene->controller);
            scene->controller=0;
        }
        cro_target_Battle_releaseview_0b2028(scene->view);
        if(scene->view) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroyview_0b2960(scene->view));
            scene->view=0;
        }
        cro_target_Battle_releasecamera_03e3f0(scene->camera);
        if(scene->camera) {
            cro_target_Battle_delete_000208(scene->camera);
            scene->camera=0;
        }
        cro_target_Battle_releaseworld_040e00(scene->world);
        if(scene->world) {
            cro_target_Battle_delete_000208(scene->world);
            scene->world=0;
        }
#pragma unroll(0)
        for(int i=0;i<5;++i) {

            void *queue=scene->resourceQueues[i];
            if(queue) {
                if(field<void *>(queue,4)) {
                    cro_target_Battle_deletearray_0008e8(field<void *>(queue,4));
                    field<void *>(queue,4)=0;
                }
                if(field<void *>(queue,0)) {
                    cro_target_Battle_delete_000208(field<void *>(queue,0));
                    field<void *>(queue,0)=0;
                }
                field<unsigned>(queue,8)=0;
                field<unsigned>(queue,12)=0;
                field<unsigned>(queue,16)=0;
                cro_target_Battle_delete_000208(queue);
                scene->resourceQueues[i]=0;
            }
        }
        if(scene->resourcePool) {
            method<Action>(scene->resourcePool,4)(scene->resourcePool);
            scene->resourcePool=0;
        }
        if(scene->poolAllocator) {
            method<Action>(scene->poolAllocator,4)(scene->poolAllocator);
            scene->poolAllocator=0;
        }
        void *array=scene->resourceArray;
        if(array) {
            cro_target_Battle_deletearray_0008e8(field<void *>(array,4));
            cro_target_Battle_delete_000208(array);
            scene->resourceArray=0;
        }
        if(scene->voice) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroyvoice_000aa8(scene->voice));
            scene->voice=0;
        }
        if(scene->secondaryWork) {
            method<Action>(scene->secondaryWork,4)(scene->secondaryWork);
            scene->secondaryWork=0;
        }
        if(scene->primaryWork) {
            method<Action>(scene->primaryWork,4)(scene->primaryWork);
            scene->primaryWork=0;
        }
        cro_target_Battle_finishscene_0aba88();
        if(scene->manager) {
            method<Action>(scene->manager,4)(scene->manager);
            scene->manager=0;
        }
        if(scene->baseAllocator) {
            method<Action>(scene->baseAllocator,4)(scene->baseAllocator);
            scene->baseAllocator=0;
        }
        if(scene->waitHeap) {
            if(scene->waitAllocator) {
                method<Action>(scene->waitAllocator,4)(scene->waitAllocator);
                scene->waitAllocator=0;
            }
            cro_target_Battle_releaseheap_000268(scene->waitHeap);
            scene->waitHeap=0;
        }
        if(scene->effectHeap) {
            cro_target_Battle_releaseheap_000268(scene->effectHeap);
            scene->effectHeap=0;
        }
        if(method<Query>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {

                if(scene->trainerAllocators[i]) { method<Action>(scene->trainerAllocators[i],4)(scene->trainerAllocators[i]); scene->trainerAllocators[i]=0; }
                cro_target_Battle_releaseheap_000268(scene->trainerHeaps[i]);
            }
        } else {
#pragma unroll(0)
            for(int i=0;i<4;++i) {

                if(scene->trainerAllocators[i]) { method<Action>(scene->trainerAllocators[i],4)(scene->trainerAllocators[i]); scene->trainerAllocators[i]=0; }
                cro_target_Battle_releaseheap_000268(scene->trainerHeaps[i]);
            }
        }
        cro_target_Battle_releaseheap_000268(scene->commonHeap);
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            if(scene->creatureAllocators[i]) { method<Action>(scene->creatureAllocators[i],4)(scene->creatureAllocators[i]); scene->creatureAllocators[i]=0; }
            cro_target_Battle_releaseheap_000268(scene->creatureHeaps[i]);
        }
        if(scene->fullPowerAllocator) {
            method<Action>(scene->fullPowerAllocator,4)(scene->fullPowerAllocator);
            scene->fullPowerAllocator=0;
        }
        if(scene->temporaryAllocator) {
            method<Action>(scene->temporaryAllocator,4)(scene->temporaryAllocator);
            scene->temporaryAllocator=0;
        }
        if(scene->residentAllocator) {
            method<Action>(scene->residentAllocator,4)(scene->residentAllocator);
            scene->residentAllocator=0;
        }
        cro_target_Battle_releaseheap_000268(scene->weatherHeapSecond);
        cro_target_Battle_releaseheap_000268(scene->weatherHeapFirst);
        cro_target_Battle_releaseheap_000268(scene->temporaryHeap);
        cro_target_Battle_releaseheap_000268(scene->fullPowerHeap);
        cro_target_Battle_releaseheap_000268(scene->backgroundHeap);
        cro_target_Battle_releaseheap_000268(scene->residentHeap);
        if(scene->keepHeap) cro_target_Battle_releaseheap_000268(scene->keepHeap);
        cro_target_Battle_releaseheap_000268(scene->mainHeap);
        DisplaySetup display;
        display.color[0]=0.0f;display.color[1]=0.0f;
        display.color[2]=0.0f;display.color[3]=1.0f;
        cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),0,&display);
        display.options[5]=3;
        cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),0,&display);
        cro_target_Battle_displaysetup_000768(cro_target_Battle_context_000568(),2,&display);
        display.options[5]=3;
        cro_target_Battle_displayapply_000770(cro_target_Battle_context_000568(),2,&display);
        cro_target_Battle_enableview_077dbc(scene,0);
        return 1;
    }
    default:return 0;
    }
}
