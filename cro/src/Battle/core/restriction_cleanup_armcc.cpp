typedef unsigned char Byte;
typedef unsigned short Half;
struct RestrictionMessage {
    Half id;
    Byte selector;
    Byte packed;
    unsigned arguments[8];
};
extern "C" void cro_target_Battle_restrictionarguments_091288(RestrictionMessage *,unsigned,unsigned,unsigned,unsigned);
// CRO file offset 0x91284. Prepare the low category bits.
extern "C" void battle_mask_restriction_category(RestrictionMessage *message,unsigned category,unsigned id,unsigned old_flags)
{
    return cro_target_Battle_restrictionarguments_091288(message,category,id,old_flags,category&15u);
}
extern "C" unsigned battle_read_restriction_flags(const RestrictionMessage *);
extern "C" void battle_clear_restriction_arguments(RestrictionMessage *);
extern "C" void cro_target_Battle_restrictionmerge_091290(RestrictionMessage *,unsigned,unsigned);
// CRO file offset 0x9128c. Preserve the remaining flag word while replacing
// the packed selector and category fields.
extern "C" void battle_clear_restriction_flag_word(RestrictionMessage *message,unsigned category)
{
    unsigned old_flags=battle_read_restriction_flags(message);
    battle_clear_restriction_arguments(message);
    return cro_target_Battle_restrictionmerge_091290(message,old_flags&~255u,category);
}
extern "C" void cro_target_Battle_restrictionstore_091298(RestrictionMessage *,unsigned,unsigned,unsigned);
// CRO file offset 0x91294. Merge the masked category with the cleared flags.
extern "C" void battle_merge_restriction_category(RestrictionMessage *message,unsigned flags,unsigned argument,unsigned zero,unsigned category)
{
    return cro_target_Battle_restrictionstore_091298(message,flags|category,argument,zero);
}

struct ReleaseResource { void (**methods)(ReleaseResource *); };
struct ReleaseSlot { Byte padding[2928]; ReleaseResource *resource; };
struct ReleaseController {
    Byte padding[2616];
    void *first;
    void *second;
    Byte gap_2624[16];
    Byte teardown[288];
    ReleaseResource *resources[4];
    ReleaseResource *manager;
};
extern "C" void cro_target_Battle_destroy_0dba78(void *);
extern "C" void *cro_target_Battle_destroy_087cc4(void *);
extern "C" void cro_target_Battle_free_000208(void *);

// CRO file offset 0x126b4.
extern "C" ReleaseController *battle_release_controller_from_slot_ordered(ReleaseController *state,unsigned index,ReleaseResource *empty)
{
    unsigned i=index;
    __schedule_barrier();
    ReleaseResource *cleared=empty;
    __schedule_barrier();
    ReleaseController *owner=state;
    __schedule_barrier();
    cro_target_Battle_destroy_0dba78(owner->teardown);
    for(;i<4;++i) {
        ReleaseSlot *slot=reinterpret_cast<ReleaseSlot *>(reinterpret_cast<Byte *>(owner)+4*i);
        __schedule_barrier();
        ReleaseResource *resource=slot->resource;
        if(resource){resource->methods[1](resource);slot->resource=cleared;}
    }
    if(owner->manager){owner->manager->methods[1](owner->manager);owner->manager=cleared;}
    if(owner->second){cro_target_Battle_free_000208(cro_target_Battle_destroy_087cc4(owner->second));owner->second=cleared;}
    if(owner->first){cro_target_Battle_free_000208(cro_target_Battle_destroy_087cc4(owner->first));owner->first=cleared;}
    return owner;
}

// CRO file offset 0x12758.
extern "C" Byte *battle_release_controller_tail_cursor(ReleaseController *state,ReleaseResource *empty)
{
    ReleaseController *owner=state;
    __schedule_barrier();
    ReleaseResource *cleared=empty;
    cro_target_Battle_destroy_0dba78(owner->teardown);
    for(unsigned index=0;index<4;++index) {
        ReleaseSlot *slot=reinterpret_cast<ReleaseSlot *>(reinterpret_cast<Byte *>(owner)+4*index);
        ReleaseResource *resource=slot->resource;
        if(resource){resource->methods[1](resource);slot->resource=cleared;}
    }
    if(owner->manager){owner->manager->methods[1](owner->manager);owner->manager=cleared;}
    if(owner->second){cro_target_Battle_free_000208(cro_target_Battle_destroy_087cc4(owner->second));owner->second=cleared;}
    if(owner->first){cro_target_Battle_free_000208(cro_target_Battle_destroy_087cc4(owner->first));owner->first=cleared;}
    return reinterpret_cast<Byte *>(owner)+3276;
}

extern "C" Byte *cro_target_Battle_cleanupnext_012764(Byte *);
// CRO file offset 0x12760.
extern "C" Byte *battle_step_controller_cleanup_328(Byte *cursor)
{
    return cro_target_Battle_cleanupnext_012764(cursor-328);
}

extern "C" Byte *cro_target_Battle_cleanupnext_01277c(Byte *);
// CRO file offset 0x12778.
extern "C" Byte *battle_step_controller_cleanup_8(Byte *cursor)
{
    return cro_target_Battle_cleanupnext_01277c(cursor-8);
}


// CRO file offset 0x12784.
extern "C" ReleaseController *battle_finish_controller_cleanup(Byte *cursor)
{
    return reinterpret_cast<ReleaseController *>(cursor-2632);
}

