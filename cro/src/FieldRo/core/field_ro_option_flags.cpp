#ifdef NON_MATCHING
// File 0x01eaec, text +0x01e96c. The GameEvent constructor result
// stays live while the options record gets its default flags.
// Place the method pointer store, the flag writes and their shared value.
namespace {
struct Options {
    unsigned values[4];
    unsigned char enabled[8];
    unsigned char disabled[4];
    unsigned char active;
};
struct Event {
    const void *methods;
    unsigned base[5];
    Options options;
};
struct LiveOptions {
    unsigned char *enabled;
    void *event;
    unsigned zero;
    Options *options;
};
}

// File 0x01eaf0, text +0x01e970.
extern "C" Options *field_ro_assign_event_methods(Event *event, unsigned, const void *methods)
{
    event->methods = methods;
    return &event->options;
}

extern "C" __value_in_regs LiveOptions field_ro_enable_event_options(
    Options *record, void *event, unsigned zero, Options *options)
{
    unsigned char *enabled = record->enabled;
    enabled[0] = 1;
    enabled[1] = 1;
    enabled[2] = 1;
    enabled[3] = 1;
    enabled[4] = 1;
    enabled[5] = 1;
    enabled[6] = 1;
    enabled[7] = 1;
    options->active = 1;
    LiveOptions live = { enabled, event, zero, options };
    return live;
}
#endif
