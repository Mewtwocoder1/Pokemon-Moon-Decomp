typedef unsigned char Byte;
struct Resource { void (**methods)(Resource *); };
struct ResourceSlot { Byte padding[2928]; Resource *resource; };
struct Controller { Byte padding[2616]; void *first; void *second; Byte gap_2624[16]; Byte teardown[288]; Resource *resources[4]; Resource *manager; };
extern "C" void *battle_release_controller_slots_cursor(Controller *owner)
{
    unsigned index=0;
    __schedule_barrier();
    Controller *state=owner;
    __schedule_barrier();
    Resource *cleared=0;
    __schedule_barrier();
    for(;index<4;++index) {
        ResourceSlot *slot=reinterpret_cast<ResourceSlot *>(reinterpret_cast<Byte *>(state)+4*index);
        Resource *resource=slot->resource;
        if(resource){resource->methods[1](resource);slot->resource=cleared;}
    }
    return reinterpret_cast<Byte *>(state)+3276;
}

extern "C" void battle_release_controller_slots_reuse(Controller *owner)
{
    unsigned index=0;
    Controller *state=owner;
    ResourceSlot *slot=reinterpret_cast<ResourceSlot *>(state);
    Resource *cleared=reinterpret_cast<Resource *>(index);
    __schedule_barrier();
    for(;index<4;++index) {
        Resource *resource=slot->resource;
        if(resource){resource->methods[1](resource);slot->resource=cleared;}
        slot=reinterpret_cast<ResourceSlot *>(reinterpret_cast<Byte *>(state)+4*(index+1));
    }
}
