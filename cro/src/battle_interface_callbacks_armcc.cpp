#include "leaf_fields.hpp"

typedef unsigned char Byte;
struct Callback;
struct CallbackMethods {
    void (*unused[2])();
    unsigned (*dispatch)(Callback *, void *, unsigned);
};
struct Callback {
    const CallbackMethods *methods;
};

struct ObjectInput {
    Byte reserved[804];
    Byte input_flag;
};

struct SceneLayout {
    void *graphics;
    void *layout;
};

struct SceneView {
    const void *methods;
    void *context;
    SceneLayout layout;
};

extern "C" void cro_target_Battle_two_067c34(void *, unsigned);
extern "C" void cro_target_Battle_two_000ff0(unsigned, unsigned);
extern "C" void cro_target_Battle_two_000fd8(unsigned, unsigned);
extern "C" void cro_target_Battle_two_001010(unsigned, unsigned);
extern "C" void cro_target_Battle_two_001008(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_input_000c20(ObjectInput *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_input_000c28(ObjectInput *, unsigned, unsigned);
extern "C" void cro_target_Battle_read_000e80(void *, signed char *, unsigned);
extern "C" void cro_target_Battle_update_073490(void *, int);
extern "C" void cro_target_Battle_update_0b07bc(void *, unsigned);
extern "C" void cro_target_Battle_update_040bfc(void *, unsigned);
extern "C" const Byte cro_address_Battle_0431b4[];

// CRO file offset 0x3b3fc.
extern "C" void battle_update_enabled_views_at_03b3fc(void *state, unsigned index)
{
    if (cro::field<Byte>(state, 510)) {
        cro_target_Battle_update_0b07bc(cro::field<void *>(state, 216), index);
        cro_target_Battle_update_040bfc(cro::field<void *>(state, 176), index);
    }
}

// CRO file offset 0x3f8c0.
extern "C" unsigned battle_forward_object_input_at_03f8c0(ObjectInput *view, unsigned input, unsigned mode)
{
    view->input_flag = input != 0;
    return cro_target_Battle_input_000c20(view, input, mode);
}

// CRO file offset 0x3f8d4.
extern "C" unsigned battle_forward_object_input_at_03f8d4(ObjectInput *view, unsigned input, unsigned mode)
{
    view->input_flag = input != 0;
    return cro_target_Battle_input_000c28(view, input, mode);
}

// CRO file offset 0x431a0.
extern "C" SceneView *battle_initialize_scene_view_at_0431a0(SceneView *view, void *context, SceneLayout layout)
{
    const void *methods = cro_address_Battle_0431b4;
    view->methods = methods;
    view->context = context;
    view->layout = layout;
    return view;
}

// CRO file offset 0x5b1a8.
extern "C" void battle_read_and_update_view_flag_at_05b1a8(void *reader, void *owner)
{
    signed char value;
    cro_target_Battle_read_000e80(reader, &value, 1);
    cro_target_Battle_update_073490(cro::field<void *>(owner, 180), value);
}

// CRO file offset 0xe0ad4.
extern "C" bool battle_dispatch_inverted_at_0e0ad4(Byte *interface, unsigned value)
{
    Byte *owner = interface - 128;
    Callback *callback = *reinterpret_cast<Callback **>(owner + 152);
    if (callback && owner[172] && callback->methods->dispatch(callback, owner, value))
        return false;
    return true;
}

// CRO file offset 0xe0bc8.
extern "C" bool battle_update_interface_mode_at_0e0bc8(Byte *interface, unsigned mode_word)
{
    Byte mode = mode_word;
    Byte *owner = interface - 128;
    owner[169] = mode;
    if (mode == 0 || mode == 1 || mode == 2) {
        cro_target_Battle_two_067c34(owner, 1);
        return false;
    }
    return true;
}

// CRO file offset 0xe08b8.
extern "C" void battle_apply_interface_event_at_0e08b8(unsigned *interface, const unsigned *event, int kind)
{
    unsigned *owner = interface - 32;
    unsigned value = event[1];
    if (kind >= 100)
        goto apply;
    if (kind == 96) {
        cro_target_Battle_two_000ff0(owner[163], value);
        return;
    }
apply:
    cro_target_Battle_two_000ff0(owner[156], value);
    cro_target_Battle_two_000fd8(owner[147], event[1]);
}

// CRO file offset 0xe09e0.
extern "C" void battle_apply_interface_event_at_0e09e0(unsigned *interface, const unsigned *event, int kind)
{
    unsigned *owner = interface - 32;
    unsigned value = event[1];
    if (kind >= 100)
        goto apply;
    if (kind == 96) {
        cro_target_Battle_two_001010(owner[163], value);
        return;
    }
apply:
    cro_target_Battle_two_001010(owner[156], value);
    cro_target_Battle_two_001008(owner[147], event[1]);
}

// CRO file offset 0x74668.
extern "C" void battle_change_slot_display_at_074668(void *owner, int mode)
{
    if (cro::field<signed char>(owner, 146) == mode)
        return;
    if (mode)
        cro_target_Battle_two_067c34(owner, 3);
    else
        cro_target_Battle_two_067c34(owner, 0);
    cro::field<Byte>(owner, 146) = mode;
}

extern "C" void cro_target_Battle_four_0e0a98(
    Byte *owner, unsigned first, unsigned forwarded, unsigned third);

// CRO file offset 0xe0a90.
extern "C" void battle_prepare_extended_dispatch_at_0e0a90(
    Byte *interface, unsigned first, unsigned, unsigned third)
{
    Byte *owner = interface - 128;
    __schedule_barrier();
    return cro_target_Battle_four_0e0a98(owner, first, first, third);
}
