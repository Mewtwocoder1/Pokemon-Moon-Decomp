typedef unsigned char Byte;
struct Resource { void (**methods)(Resource *); };
struct ResourceSlot { Byte padding[2928]; Resource *resource; };
struct Controller {
    Byte padding[2616];
    void *first;
    void *second;
    Byte gap_2624[16];
    Byte teardown[288];
    Resource *resources[4];
    Resource *manager;
};

// CRO file offset 0x126c4. Release and clear each indexed controller resource.
extern "C" void battle_release_controller_slots_null(Controller *owner)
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
}
