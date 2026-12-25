struct StatusTail {
    unsigned index;
    void *entry;
    unsigned flags;
};

struct StatusTemplate {
    void *layout;
    StatusTail tail;
};

struct StatusRecord {
    void *layout;
    StatusTail tail;
};

struct StatusSetup {
    void *layout;
    void *archive;
    const StatusTemplate *source;
    StatusRecord *record;
};

struct StatusFrame {
    void *layout;
    void *archive;
    StatusRecord record;
};

extern "C" const StatusTemplate cro_address_Battle_0a6d48;
extern "C" void *cro_target_Battle_status_entry_000658(void *, unsigned);

static __declspec(noinline) __value_in_regs StatusSetup prepare_status(StatusFrame *frame)
{
    StatusSetup result = {frame->layout, frame->archive, &cro_address_Battle_0a6d48, &frame->record};
    return result;
}

// CRO file offset 0xa6c5c. Copy the three status defaults before overriding the layout and entry.
extern "C" void battle_copy_detail_status_setup_live(StatusFrame *frame)
{
    StatusSetup setup = prepare_status(frame);
    const StatusTemplate *source = setup.source;
    StatusRecord *record = setup.record;
    frame->layout = setup.layout;
    frame->archive = setup.archive;
    __schedule_barrier();
    void *entry = source->tail.entry;
    unsigned index = source->tail.index;
    unsigned flags = source->tail.flags;
    StatusTail values = {index, entry, flags};
    record->tail = values;
    record->layout = frame->layout;
    record->tail.entry = cro_target_Battle_status_entry_000658(frame->archive, 54);
}
