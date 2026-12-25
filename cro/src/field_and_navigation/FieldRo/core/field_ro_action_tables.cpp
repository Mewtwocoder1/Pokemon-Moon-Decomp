#include <stdint.h>

struct ActionCommand;

namespace {

struct Dispatcher {
    typedef uint32_t (Dispatcher::*Method)(ActionCommand *);
    void *vtable;
    unsigned count;
    Method methods[];
};

#ifdef NON_MATCHING
// This dispatcher copies each eight-byte method descriptor as a unit.
struct WideDispatcher {
    void *vtable;
    unsigned count;
    uint64_t methods[13];
};
#endif

} // namespace

extern "C" Dispatcher::Method cro_address_FieldRo_07f294[];
extern "C" uint8_t cro_address_FieldRo_07f298[];
extern "C" Dispatcher::Method cro_address_FieldRo_07feb0[];
extern "C" uint8_t cro_address_FieldRo_07feb4[];
extern "C" Dispatcher::Method cro_address_FieldRo_0807f0[];
extern "C" uint8_t cro_address_FieldRo_0807f4[];
extern "C" Dispatcher::Method cro_address_FieldRo_080e2c[];
extern "C" uint8_t cro_address_FieldRo_080e30[];
extern "C" Dispatcher::Method cro_address_FieldRo_082518[];
extern "C" uint8_t cro_address_FieldRo_08251c[];
extern "C" Dispatcher::Method cro_address_FieldRo_082d88[];
extern "C" uint8_t cro_address_FieldRo_082d8c[];
extern "C" Dispatcher::Method cro_address_FieldRo_08310c[];
extern "C" uint8_t cro_address_FieldRo_083110[];

// File 0x07f250, text +0x07f0d0.
extern "C" Dispatcher* field_ro_initialize_actions_07f250(Dispatcher *object)
{
    unsigned count = 3;
    Dispatcher::Method *methods = cro_address_FieldRo_07f294;
    object->vtable = cro_address_FieldRo_07f298;
    object->methods[0] = methods[0];
    object->methods[1] = methods[1];
    object->methods[2] = methods[2];
    object->count = count;
    return object;
}

// File 0x07fe4c, text +0x07fccc.
extern "C" Dispatcher* field_ro_initialize_actions_07fe4c(Dispatcher *object)
{
    unsigned count = 5;
    Dispatcher::Method *methods = cro_address_FieldRo_07feb0;
    object->vtable = cro_address_FieldRo_07feb4;
    object->methods[0] = methods[0];
    object->methods[1] = methods[1];
    object->methods[2] = methods[2];
    object->methods[3] = methods[3];
    object->methods[4] = methods[4];
    object->count = count;
    return object;
}

// File 0x08078c, text +0x08060c.
extern "C" Dispatcher* field_ro_initialize_actions_08078c(Dispatcher *object)
{
    unsigned count = 5;
    Dispatcher::Method *methods = cro_address_FieldRo_0807f0;
    object->vtable = cro_address_FieldRo_0807f4;
    object->methods[0] = methods[0];
    object->methods[1] = methods[1];
    object->methods[2] = methods[2];
    object->methods[3] = methods[3];
    object->methods[4] = methods[4];
    object->count = count;
    return object;
}

// File 0x080d88, text +0x080c08.
extern "C" Dispatcher* field_ro_initialize_actions_080d88(Dispatcher *object)
{
    unsigned count = 9;
    Dispatcher::Method *methods = cro_address_FieldRo_080e2c;
    object->vtable = cro_address_FieldRo_080e30;
    object->methods[0] = methods[0];
    object->methods[1] = methods[1];
    object->methods[2] = methods[2];
    // The second method recurs between actions in this sequence.
    object->methods[3] = methods[1];
    object->methods[4] = methods[3];
    object->methods[5] = methods[1];
    object->methods[6] = methods[4];
    object->methods[7] = methods[1];
    object->methods[8] = methods[5];
    object->count = count;
    return object;
}

// File 0x0824d4, text +0x082354.
extern "C" Dispatcher* field_ro_initialize_actions_0824d4(Dispatcher *object)
{
    unsigned count = 3;
    Dispatcher::Method *methods = cro_address_FieldRo_082518;
    object->vtable = cro_address_FieldRo_08251c;
    object->methods[0] = methods[0];
    object->methods[1] = methods[1];
    object->methods[2] = methods[2];
    object->count = count;
    return object;
}

// File 0x082d44, text +0x082bc4.
extern "C" Dispatcher* field_ro_initialize_actions_082d44(Dispatcher *object)
{
    unsigned count = 3;
    Dispatcher::Method *methods = cro_address_FieldRo_082d88;
    object->vtable = cro_address_FieldRo_082d8c;
    object->methods[0] = methods[0];
    object->methods[1] = methods[1];
    object->methods[2] = methods[2];
    object->count = count;
    return object;
}

// File 0x0830c8, text +0x082f48.
extern "C" Dispatcher* field_ro_initialize_actions_0830c8(Dispatcher *object)
{
    unsigned count = 3;
    Dispatcher::Method *methods = cro_address_FieldRo_08310c;
    object->vtable = cro_address_FieldRo_083110;
    object->methods[0] = methods[0];
    object->methods[1] = methods[1];
    object->methods[2] = methods[2];
    object->count = count;
    return object;
}

#ifdef NON_MATCHING
extern "C" uint8_t cro_address_FieldRo_082048[];
extern "C" uint64_t cro_address_FieldRo_08204c[];

// File 0x081fc8, text +0x081e48.
extern "C" WideDispatcher* field_ro_initialize_actions_081fc8(WideDispatcher *object)
{
    object->vtable = cro_address_FieldRo_082048;
    object->methods[0] = cro_address_FieldRo_08204c[0];
    object->methods[1] = cro_address_FieldRo_08204c[1];
    object->methods[2] = cro_address_FieldRo_08204c[2];
    object->methods[3] = cro_address_FieldRo_08204c[3];
    object->methods[4] = cro_address_FieldRo_08204c[4];
    object->methods[5] = cro_address_FieldRo_08204c[5];
    object->methods[6] = cro_address_FieldRo_08204c[6];
    object->methods[7] = cro_address_FieldRo_08204c[3];
    object->methods[8] = cro_address_FieldRo_08204c[7];
    object->methods[9] = cro_address_FieldRo_08204c[3];
    object->methods[10] = cro_address_FieldRo_08204c[8];
    object->methods[11] = cro_address_FieldRo_08204c[1];
    uint64_t last = static_cast<const volatile uint64_t *>(cro_address_FieldRo_08204c)[9];
    object->count = 13;
    object->methods[12] = last;
    return object;
}
#endif
