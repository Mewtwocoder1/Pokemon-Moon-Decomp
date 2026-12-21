struct BattlePositionDisplayRecord {
    const void *methods;
    void *owner;
    unsigned long long layout_handles;
    int layout_index;
    void *text_pane;
    void *slot_panes[2];
    unsigned char reserved_020[17];
    unsigned char entering[2];
    unsigned char position[2];
};

extern "C" const unsigned char cro_address_Battle_03ee7c[];

// CRO file offset 0x3ee34. Initialize the display's layout and mark both positions unset.
extern "C" BattlePositionDisplayRecord *battle_initialize_position_record(
    BattlePositionDisplayRecord *record, void *owner, unsigned long long handles)
{
    const void *methods = cro_address_Battle_03ee7c;
    volatile BattlePositionDisplayRecord *fields = record;
    __schedule_barrier();
    record->owner = owner;
    record->methods = methods;
    fields->layout_index = -1;
    fields->text_pane = 0;
    fields->slot_panes[0] = 0;
    record->layout_handles = handles;
    __schedule_barrier();
    fields->entering[0] = 0;
    fields->position[0] = 255;
    fields->slot_panes[1] = 0;
    fields->entering[1] = 0;
    fields->position[1] = 255;
    return record;
}

struct BattleAnimationResourceRecord {
    const void *methods;
    void *owner;
    unsigned long long layout_handles;
    unsigned reserved_010[5];
    int pending_animation;
    unsigned pending_frame;
    unsigned pending_flags;
};

extern "C" const unsigned char cro_address_Battle_03ebf4[];

// CRO file offset 0x3ebc4. Initialize the animation resource record.
extern "C" BattleAnimationResourceRecord *battle_initialize_animation_resource(
    BattleAnimationResourceRecord *record, void *owner, unsigned long long handles)
{
    const void *methods = cro_address_Battle_03ebf4;
    volatile BattleAnimationResourceRecord *fields = record;
    __schedule_barrier();
    fields->pending_animation = -1;
    fields->pending_frame = 0;
    fields->methods = methods;
    fields->owner = owner;
    fields->pending_flags = 0;
    record->layout_handles = handles;
    return record;
}
