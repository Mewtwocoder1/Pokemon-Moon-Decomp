// Battle presentation asynchronous shutdown and owned resource release.
#include "../../../leaf_fields.hpp"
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
    void *main_heap;
    void *keep_heap;
    void *temporary_heap;
    void *resident_heap;
    void *creature_heaps[4];
    void *trainer_heaps[4];
    void *common_heap;
    void *full_power_heap;
    void *background_heap;
    void *weather_heap_first;
    void *weather_heap_second;
    void *wait_heap;
    void *wait_allocator;
    void *effect_heap;
    void *base_allocator;
    void *resident_allocator;
    void *temporary_allocator;
    void *full_power_allocator;
    void *creature_allocators[4];
    void *trainer_allocators[4];
    void *pool_allocator;
    void *resource_pool;
    void *resource_queues[5];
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
    void *large_buffer;
    void *medium_buffer;
    void *small_buffer;
    void *cache;
    void *actors[4];
    void *view_actors[4];
    void *environment_actors[6];
    void *scene_resource_array;
    Byte padding300[40];
    void *actor_groups;
    void *secondary_groups;
    void *auxiliary_groups;
    void *actor_primary;
    void *actor_secondary;
    void *actor_tertiary;
    Byte padding364[76];
    void *effect_archive;
    Byte padding444[16];
    Byte actor_order_ready;
    Byte padding461[3];
    unsigned actor_order_count;
    Byte padding468[4];
    unsigned initialized;
    unsigned shutdown_phase;
    Byte padding480[192];
    void *primary_work;
    void *secondary_work;
    void *voice;
    Byte padding684[20];
    void *view_archive;
};
template<unsigned method_offset> __forceinline void releaseActorGroups(PresentationScene *scene)
{
#pragma unroll(0)
    for(int group=0;group<32;++group) {
        void *queue=scene->actor_groups;
        if(field<int>(queue,16)>group) {
            void **actors=field<void ***>(queue,4)[group];
            int count=field<int *>(queue,8)[group];
            if(actors && count>0) {
                int index=0;
                do {
                    void *actor=actors[index];
                    method<Action>(actor,method_offset)(actor);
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
    switch(scene->shutdown_phase) {
    case 0: {
        if(!cro_target_Battle_backgroundready_0008b0(scene->background))return 0;
        if(!cro_target_Battle_graphicsready_0008b8(scene->graphics))return 0;
        if(!cro_target_Battle_viewfinished_0af0ec(scene->view))return 0;
        cro_target_Battle_stopgraphics_000a38();
        cro_target_Battle_stagecamera_073490(scene->camera,0);
        scene->actor_order_ready=zero;
        void *actor=scene->actor_primary;
        method<Action>(actor,236)(actor);
        actor=scene->actor_secondary;
        method<Action>(actor,236)(actor);
        actor=scene->actor_tertiary;
        method<Action>(actor,236)(actor);
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            actor=scene->view_actors[i];
            method<Action>(actor,236)(actor);
        }
        releaseActorGroups<236>(scene);
        cro_target_Battle_stopactor_07893c(scene,0);
        cro_target_Battle_stopactor_07893c(scene,1);
        cro_target_Battle_beginbackgroundrelease_000a40(scene->background);
        ++scene->shutdown_phase;
        return 0;
    }
    case 1:
        cro_target_Battle_updateactororder_07734c(scene);
        if(!cro_target_Battle_backgroundreleased_000a48(scene->background))return 0;
        if(scene->actor_order_count!=0)return 0;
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
        ++scene->shutdown_phase;
        return 0;
    case 2: {
        if(!cro_target_Battle_graphicsreleased_000a68(scene->graphics))return 0;
        releaseActorGroups<228>(scene);
        cro_target_Battle_finishviewreset_0755c4(scene);
        cro_target_Battle_releaseactor_076210(scene,0);
        cro_target_Battle_releaseactor_076210(scene,1);
        if(scene->view_archive) {
            cro_target_Battle_releasearchive_000288(scene->view_archive);
            scene->view_archive=0;
        }
        if(scene->graphics) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroygraphics_000a70(scene->graphics));
            scene->graphics=0;
        }
        if(scene->background) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybackground_000a78(scene->background));
            scene->background=0;
        }
        if(scene->auxiliary_groups) {
            method<Action>(scene->auxiliary_groups,4)(scene->auxiliary_groups);
            scene->auxiliary_groups=0;
        }
        if(scene->secondary_groups) {
            method<Action>(scene->secondary_groups,4)(scene->secondary_groups);
            scene->secondary_groups=0;
        }
        if(scene->actor_groups) {
            method<Action>(scene->actor_groups,4)(scene->actor_groups);
            scene->actor_groups=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actor_secondary);
        method<Action>(scene->actor_secondary,228)(scene->actor_secondary);
        if(scene->actor_secondary) {
            method<Action>(scene->actor_secondary,4)(scene->actor_secondary);
            scene->actor_secondary=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actor_tertiary);
        method<Action>(scene->actor_tertiary,228)(scene->actor_tertiary);
        if(scene->actor_tertiary) {
            method<Action>(scene->actor_tertiary,4)(scene->actor_tertiary);
            scene->actor_tertiary=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actor_primary);
        method<Action>(scene->actor_primary,228)(scene->actor_primary);
        if(scene->actor_primary) {
            method<Action>(scene->actor_primary,4)(scene->actor_primary);
            scene->actor_primary=0;
        }
        if(scene->effect_archive) {
            cro_target_Battle_releasearchive_000288(scene->effect_archive);
            scene->effect_archive=0;
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {

            cro_target_Battle_detach_000a50(scene->registry,scene->environment_actors[i]);
            if(scene->environment_actors[i]) { method<Action>(scene->environment_actors[i],4)(scene->environment_actors[i]); scene->environment_actors[i]=0; }
        }
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            cro_target_Battle_detach_000a50(scene->registry,scene->view_actors[i]);
            cro_target_Battle_detach_000a50(scene->registry,static_cast<Byte *>(scene->view_actors[i])+832);
            void *actor=scene->view_actors[i];
            method<Action>(actor,228)(actor);
            if(scene->view_actors[i]) { method<Action>(scene->view_actors[i],4)(scene->view_actors[i]); scene->view_actors[i]=0; }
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
        if(scene->small_buffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->small_buffer));
            scene->small_buffer=0;
        }
        if(scene->medium_buffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->medium_buffer));
            scene->medium_buffer=0;
        }
        if(scene->large_buffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->large_buffer));
            scene->large_buffer=0;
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

            void *queue=scene->resource_queues[i];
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
                scene->resource_queues[i]=0;
            }
        }
        if(scene->resource_pool) {
            method<Action>(scene->resource_pool,4)(scene->resource_pool);
            scene->resource_pool=0;
        }
        if(scene->pool_allocator) {
            method<Action>(scene->pool_allocator,4)(scene->pool_allocator);
            scene->pool_allocator=0;
        }
        void *array=scene->scene_resource_array;
        if(array) {
            cro_target_Battle_deletearray_0008e8(field<void *>(array,4));
            cro_target_Battle_delete_000208(array);
            scene->scene_resource_array=0;
        }
        if(scene->voice) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroyvoice_000aa8(scene->voice));
            scene->voice=0;
        }
        if(scene->secondary_work) {
            method<Action>(scene->secondary_work,4)(scene->secondary_work);
            scene->secondary_work=0;
        }
        if(scene->primary_work) {
            method<Action>(scene->primary_work,4)(scene->primary_work);
            scene->primary_work=0;
        }
        cro_target_Battle_finishscene_0aba88();
        if(scene->manager) {
            method<Action>(scene->manager,4)(scene->manager);
            scene->manager=0;
        }
        if(scene->base_allocator) {
            method<Action>(scene->base_allocator,4)(scene->base_allocator);
            scene->base_allocator=0;
        }
        if(scene->wait_heap) {
            if(scene->wait_allocator) {
                method<Action>(scene->wait_allocator,4)(scene->wait_allocator);
                scene->wait_allocator=0;
            }
            cro_target_Battle_releaseheap_000268(scene->wait_heap);
            scene->wait_heap=0;
        }
        if(scene->effect_heap) {
            cro_target_Battle_releaseheap_000268(scene->effect_heap);
            scene->effect_heap=0;
        }
        if(method<Query>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {

                if(scene->trainer_allocators[i]) { method<Action>(scene->trainer_allocators[i],4)(scene->trainer_allocators[i]); scene->trainer_allocators[i]=0; }
                cro_target_Battle_releaseheap_000268(scene->trainer_heaps[i]);
            }
        } else {
#pragma unroll(0)
            for(int i=0;i<4;++i) {

                if(scene->trainer_allocators[i]) { method<Action>(scene->trainer_allocators[i],4)(scene->trainer_allocators[i]); scene->trainer_allocators[i]=0; }
                cro_target_Battle_releaseheap_000268(scene->trainer_heaps[i]);
            }
        }
        cro_target_Battle_releaseheap_000268(scene->common_heap);
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            if(scene->creature_allocators[i]) { method<Action>(scene->creature_allocators[i],4)(scene->creature_allocators[i]); scene->creature_allocators[i]=0; }
            cro_target_Battle_releaseheap_000268(scene->creature_heaps[i]);
        }
        if(scene->full_power_allocator) {
            method<Action>(scene->full_power_allocator,4)(scene->full_power_allocator);
            scene->full_power_allocator=0;
        }
        if(scene->temporary_allocator) {
            method<Action>(scene->temporary_allocator,4)(scene->temporary_allocator);
            scene->temporary_allocator=0;
        }
        if(scene->resident_allocator) {
            method<Action>(scene->resident_allocator,4)(scene->resident_allocator);
            scene->resident_allocator=0;
        }
        cro_target_Battle_releaseheap_000268(scene->weather_heap_second);
        cro_target_Battle_releaseheap_000268(scene->weather_heap_first);
        cro_target_Battle_releaseheap_000268(scene->temporary_heap);
        cro_target_Battle_releaseheap_000268(scene->full_power_heap);
        cro_target_Battle_releaseheap_000268(scene->background_heap);
        cro_target_Battle_releaseheap_000268(scene->resident_heap);
        if(scene->keep_heap) cro_target_Battle_releaseheap_000268(scene->keep_heap);
        cro_target_Battle_releaseheap_000268(scene->main_heap);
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
    switch(scene->shutdown_phase) {
    case 0: {
        if(!cro_target_Battle_backgroundready_0008b0(scene->background))return 0;
        if(!cro_target_Battle_graphicsready_0008b8(scene->graphics))return 0;
        if(!cro_target_Battle_viewfinished_0af0ec(scene->view))return 0;
        cro_target_Battle_stopgraphics_000a38();
        cro_target_Battle_stagecamera_073490(scene->camera,0);
        scene->actor_order_ready=zero;
        void *actor=scene->actor_primary;
        method<Action>(actor,236)(actor);
        actor=scene->actor_secondary;
        method<Action>(actor,236)(actor);
        actor=scene->actor_tertiary;
        method<Action>(actor,236)(actor);
#pragma unroll(0)
        for(int i=0;i<4;++i) {
            actor=scene->view_actors[i];
            method<Action>(actor,236)(actor);
        }
        releaseActorGroups<236>(scene);
        cro_target_Battle_stopactor_07893c(scene,0);
        cro_target_Battle_stopactor_07893c(scene,1);
        cro_target_Battle_beginbackgroundrelease_000a40(scene->background);
        ++scene->shutdown_phase;
        return 0;
    }
    case 1:
        cro_target_Battle_updateactororder_07734c(scene);
        if(!cro_target_Battle_backgroundreleased_000a48(scene->background))return 0;
        if(scene->actor_order_count!=0)return 0;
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
        ++scene->shutdown_phase;
        return 0;
    case 2: {
        if(!cro_target_Battle_graphicsreleased_000a68(scene->graphics))return 0;
        releaseActorGroups<228>(scene);
        cro_target_Battle_finishviewreset_0755c4(scene);
        cro_target_Battle_releaseactor_076210(scene,0);
        cro_target_Battle_releaseactor_076210(scene,1);
        if(scene->view_archive) {
            cro_target_Battle_releasearchive_000288(scene->view_archive);
            scene->view_archive=0;
        }
        if(scene->graphics) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroygraphics_000a70(scene->graphics));
            scene->graphics=0;
        }
        if(scene->background) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybackground_000a78(scene->background));
            scene->background=0;
        }
        if(scene->auxiliary_groups) {
            method<Action>(scene->auxiliary_groups,4)(scene->auxiliary_groups);
            scene->auxiliary_groups=0;
        }
        if(scene->secondary_groups) {
            method<Action>(scene->secondary_groups,4)(scene->secondary_groups);
            scene->secondary_groups=0;
        }
        if(scene->actor_groups) {
            method<Action>(scene->actor_groups,4)(scene->actor_groups);
            scene->actor_groups=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actor_secondary);
        method<Action>(scene->actor_secondary,228)(scene->actor_secondary);
        if(scene->actor_secondary) {
            method<Action>(scene->actor_secondary,4)(scene->actor_secondary);
            scene->actor_secondary=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actor_tertiary);
        method<Action>(scene->actor_tertiary,228)(scene->actor_tertiary);
        if(scene->actor_tertiary) {
            method<Action>(scene->actor_tertiary,4)(scene->actor_tertiary);
            scene->actor_tertiary=0;
        }
        cro_target_Battle_detach_000a50(scene->registry,scene->actor_primary);
        method<Action>(scene->actor_primary,228)(scene->actor_primary);
        if(scene->actor_primary) {
            method<Action>(scene->actor_primary,4)(scene->actor_primary);
            scene->actor_primary=0;
        }
        if(scene->effect_archive) {
            cro_target_Battle_releasearchive_000288(scene->effect_archive);
            scene->effect_archive=0;
        }
#pragma unroll(0)
        for(int i=0;i<6;++i) {

            cro_target_Battle_detach_000a50(scene->registry,scene->environment_actors[i]);
            if(scene->environment_actors[i]) { method<Action>(scene->environment_actors[i],4)(scene->environment_actors[i]); scene->environment_actors[i]=0; }
        }
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            cro_target_Battle_detach_000a50(scene->registry,scene->view_actors[i]);
            cro_target_Battle_detach_000a50(scene->registry,static_cast<Byte *>(scene->view_actors[i])+832);
            void *actor=scene->view_actors[i];
            method<Action>(actor,228)(actor);
            if(scene->view_actors[i]) { method<Action>(scene->view_actors[i],4)(scene->view_actors[i]); scene->view_actors[i]=0; }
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
        if(scene->small_buffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->small_buffer));
            scene->small_buffer=0;
        }
        if(scene->medium_buffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->medium_buffer));
            scene->medium_buffer=0;
        }
        if(scene->large_buffer) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroybuffer_000aa0(scene->large_buffer));
            scene->large_buffer=0;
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

            void *queue=scene->resource_queues[i];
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
                scene->resource_queues[i]=0;
            }
        }
        if(scene->resource_pool) {
            method<Action>(scene->resource_pool,4)(scene->resource_pool);
            scene->resource_pool=0;
        }
        if(scene->pool_allocator) {
            method<Action>(scene->pool_allocator,4)(scene->pool_allocator);
            scene->pool_allocator=0;
        }
        void *array=scene->scene_resource_array;
        if(array) {
            cro_target_Battle_deletearray_0008e8(field<void *>(array,4));
            cro_target_Battle_delete_000208(array);
            scene->scene_resource_array=0;
        }
        if(scene->voice) {
            cro_target_Battle_delete_000208(cro_target_Battle_destroyvoice_000aa8(scene->voice));
            scene->voice=0;
        }
        if(scene->secondary_work) {
            method<Action>(scene->secondary_work,4)(scene->secondary_work);
            scene->secondary_work=0;
        }
        if(scene->primary_work) {
            method<Action>(scene->primary_work,4)(scene->primary_work);
            scene->primary_work=0;
        }
        cro_target_Battle_finishscene_0aba88();
        if(scene->manager) {
            method<Action>(scene->manager,4)(scene->manager);
            scene->manager=0;
        }
        if(scene->base_allocator) {
            method<Action>(scene->base_allocator,4)(scene->base_allocator);
            scene->base_allocator=0;
        }
        if(scene->wait_heap) {
            if(scene->wait_allocator) {
                method<Action>(scene->wait_allocator,4)(scene->wait_allocator);
                scene->wait_allocator=0;
            }
            cro_target_Battle_releaseheap_000268(scene->wait_heap);
            scene->wait_heap=0;
        }
        if(scene->effect_heap) {
            cro_target_Battle_releaseheap_000268(scene->effect_heap);
            scene->effect_heap=0;
        }
        if(method<Query>(scene,28)(scene)==1) {
#pragma unroll(0)
            for(int i=0;i<2;++i) {

                if(scene->trainer_allocators[i]) { method<Action>(scene->trainer_allocators[i],4)(scene->trainer_allocators[i]); scene->trainer_allocators[i]=0; }
                cro_target_Battle_releaseheap_000268(scene->trainer_heaps[i]);
            }
        } else {
#pragma unroll(0)
            for(int i=0;i<4;++i) {

                if(scene->trainer_allocators[i]) { method<Action>(scene->trainer_allocators[i],4)(scene->trainer_allocators[i]); scene->trainer_allocators[i]=0; }
                cro_target_Battle_releaseheap_000268(scene->trainer_heaps[i]);
            }
        }
        cro_target_Battle_releaseheap_000268(scene->common_heap);
#pragma unroll(0)
        for(int i=0;i<4;++i) {

            if(scene->creature_allocators[i]) { method<Action>(scene->creature_allocators[i],4)(scene->creature_allocators[i]); scene->creature_allocators[i]=0; }
            cro_target_Battle_releaseheap_000268(scene->creature_heaps[i]);
        }
        if(scene->full_power_allocator) {
            method<Action>(scene->full_power_allocator,4)(scene->full_power_allocator);
            scene->full_power_allocator=0;
        }
        if(scene->temporary_allocator) {
            method<Action>(scene->temporary_allocator,4)(scene->temporary_allocator);
            scene->temporary_allocator=0;
        }
        if(scene->resident_allocator) {
            method<Action>(scene->resident_allocator,4)(scene->resident_allocator);
            scene->resident_allocator=0;
        }
        cro_target_Battle_releaseheap_000268(scene->weather_heap_second);
        cro_target_Battle_releaseheap_000268(scene->weather_heap_first);
        cro_target_Battle_releaseheap_000268(scene->temporary_heap);
        cro_target_Battle_releaseheap_000268(scene->full_power_heap);
        cro_target_Battle_releaseheap_000268(scene->background_heap);
        cro_target_Battle_releaseheap_000268(scene->resident_heap);
        if(scene->keep_heap) cro_target_Battle_releaseheap_000268(scene->keep_heap);
        cro_target_Battle_releaseheap_000268(scene->main_heap);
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
