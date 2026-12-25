#include "field_ro_cleanup.hpp"

namespace {
typedef void (*SetValue)(void *, unsigned);
typedef void *(*GetValue)(void *, unsigned);

struct ModelSlot {
    uint8_t reserved[32];
    void *model;
    uint8_t reserved_36[8];
    unsigned index;
    unsigned header;
};
struct SetupGroup {
    unsigned reserved;
    unsigned current;
    unsigned previous;
    void *entries[3];
};
struct ActiveModel {
    FieldObject base;
    uint8_t reserved[12];
    uint8_t active;
    uint8_t reserved_17[23];
    void *member;
    unsigned reserved_44;
    unsigned state;
    uint8_t header[16];
    void *owner;
    void *entry;
};
struct UiResources {
    uint8_t reserved[12];
    uint8_t active;
    uint8_t reserved_13[7];
    unsigned first, second;
    uint8_t flag;
    uint8_t reserved_29[3];
    unsigned buffer_32, buffer_36, buffer_40, buffer_44;
    unsigned buffer_48, buffer_52, buffer_56, buffer_60, buffer_64, buffer_68;
    unsigned third;
};
struct CallbackState {
    unsigned reserved;
    unsigned active;
    unsigned value;
    void *target;
};
struct CopyHeader {
    unsigned word_00, word_04, word_08, word_0c;
};
struct Words16 {
    CopyHeader header;
    unsigned word_10;
    unsigned word_14;
    unsigned word_18;
    unsigned word_1c;
    unsigned word_20;
    unsigned word_24;
    unsigned word_28;
    unsigned word_2c;
    unsigned word_30;
    unsigned word_34;
    unsigned word_38;
    unsigned word_3c;
};
struct Words12 {
    CopyHeader header;
    unsigned word_10;
    unsigned word_14;
    unsigned word_18;
    unsigned word_1c;
    unsigned word_20;
    unsigned word_24;
    unsigned word_28;
    unsigned word_2c;
};
struct CleanupObject {
    uint8_t reserved[52];
    void *view;
    unsigned reserved_56;
    unsigned state;
};
struct ReadyState {
    uint8_t reserved[16];
    void *manager;
    uint8_t reserved_20[12];
    uint8_t work;
    uint8_t reserved_33[7];
    uint8_t active;
    uint8_t reserved_41[3];
    void *module;
};
}
extern "C" {
void cro_target_FieldRo_env_0002a4(void *);
void cro_target_FieldRo_heap_00042c(void *);
void cro_target_FieldRo_terminate_000434(void *);
void cro_target_FieldRo_release_06fe6c(void *, void *);
void *cro_target_FieldRo_destroy_000454(void *);
void cro_target_FieldRo_deletearray_00045c(void *);
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
void cro_target_FieldRo_remove_068210(void *, void *);
void *cro_target_FieldRo_movework_0011cc(void *, unsigned);
bool cro_target_FieldRo_check_064288(void *);
void *cro_target_FieldRo_setup_063f48(void *, void *, bool);
void *cro_target_FieldRo_register_074fd8(void *, void *);
void cro_target_FieldRo_config_0016dc(void *, void *);
void *cro_target_FieldRo_view_00191c(void *);
void cro_target_FieldRo_stop_001974(void *, unsigned, unsigned, bool);
void cro_target_FieldRo_remove_0010c4(void *);
bool cro_target_FieldRo_end_001934(void *, unsigned, unsigned);
void *cro_target_FieldRo_alloc_000194(unsigned, void *);
void *cro_target_FieldRo_allocator_001884(void *, void *);
unsigned cro_target_FieldRo_main_001b64(void *);
void *cro_target_FieldRo_ro_00120c();
void cro_target_FieldRo_dispose_001214(void *, void *);
void cro_target_FieldRo_advance_050678(void *);
void cro_target_FieldRo_mode_05fddc(void *, bool);
void cro_target_FieldRo_edgeremove_06fbf4(void *, void *);
void cro_target_FieldRo_edgeadd_06fe9c(void *, void *);
unsigned cro_target_FieldRo_freeindex_0011d4(void *);
void cro_target_FieldRo_initialize_000614(void *, uint8_t, void *);
void cro_target_FieldRo_enable_05c1f8(void *, unsigned);
void *cro_target_FieldRo_getwork_001b1c(const void *, unsigned);
}

// File 0x002cf8, text +0x002b78.
extern "C" void field_ro_release_three_members(void *object)
{
    release_object<12>(object);
    release_object<16>(object);
    release_object<20>(object);
}

// File 0x005b5c, text +0x0059dc.
extern "C" void field_ro_terminate_env_members(void *object)
{
    cro_target_FieldRo_env_0002a4(&field<uint8_t>(object, 12));
    release_object<520>(object);
    release_object<516>(object);
    release_object<524>(object);
}

// File 0x0079ac, text +0x00782c.
extern "C" void field_ro_release_poke_model_system(void *object)
{
    void *model = field<void *>(object, 0);
    if (model) {
        cro_target_FieldRo_delete_000184(cro_target_FieldRo_destroy_000454(model));
        field<void *>(object, 0) = 0;
    }
    void *array = field<void *>(object, 56);
    if (array) {
        cro_target_FieldRo_deletearray_00045c(array);
        field<void *>(object, 56) = 0;
    }
    release_object<40>(object);
}

// File 0x01db0c, text +0x01d98c.
extern "C" void field_ro_detach_model_work(void *object)
{
    if (field<unsigned>(object, 228) < 32) {
        cro_target_FieldRo_remove_068210(field<void *>(object, 176), field<void *>(object, 72));
        cro_target_FieldRo_remove_068210(field<void *>(object, 164), field<void *>(object, 68));
        uint8_t index = field<unsigned>(object, 228);
        void *group = field<void *>(object, 32);
        if (index < 32) {
            void *entry = field<void *>(group, 12 + 4 * index);
            if (entry)
                field<SetValue *>(entry, 0)[5](entry, 0);
        } else {
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        }
    }
}

// File 0x01dcec, text +0x01db6c.
extern "C" void field_ro_apply_model_mode(void *object, unsigned mode)
{
    void *group = field<void *>(object, 32);
    if (group) {
        uint8_t index = field<unsigned>(object, 228);
        if (index < 32) {
            void *entry = field<void *>(group, 12 + 4 * index);
            if (entry) {
                void *work = &field<uint8_t>(entry, 356);
                if (work) {
                    void *state = cro_target_FieldRo_movework_0011cc(work, 32);
                    if (state && field<unsigned>(state, 0) != 6)
                        field<SetValue *>(entry, 0)[5](entry, mode);
                }
            }
        } else {
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        }
    }
}

// File 0x02ab30, text +0x02a9b0.
// File 0x02d6dc, text +0x02d55c.
extern "C" bool field_ro_is_member_ready(void *object)
{
    bool result = true;
    void *member = field<void *>(object, 32);
    if (member) {
        switch (field<unsigned>(member, 48)) {
        case 0:
        case 1:
        case 2:
        case 3:
            result = false;
            break;
        default:
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
            break;
        }
    }
    return result;
}

// File 0x02d744, text +0x02d5c4.
extern "C" void field_ro_register_active_model(ActiveModel *object)
{
    object->active = 1;
    object->base.methods[16](&object->base);
    object->state = 0;
    object->owner = object;
    void *member = object->member;
    if (member) {
        void *entry = cro_target_FieldRo_register_074fd8(member, object->header);
        object->entry = entry;
        if (!entry)
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
}

// File 0x02ee84, text +0x02ed04.
extern "C" void field_ro_set_effect_config(void *object, unsigned kind)
{
    void *path = 0;
    switch (kind) {
    case 0:
        if (!field<void *>(object, 4))
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        path = &field<uint8_t>(field<void *>(object, 4), 2924);
        break;
    case 1:
        if (!field<void *>(object, 8))
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        path = &field<uint8_t>(field<void *>(object, 8), 500);
        break;
    default:
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        break;
    }
    cro_target_FieldRo_config_0016dc(path, &field<uint8_t>(object, 36));
}

// File 0x03d5c0, text +0x03d440.
extern "C" void field_ro_detach_view(CleanupObject *object)
{
    if (cro_target_FieldRo_view_00191c(object->view)) {
        void *view = object->view;
        field<SetValue *>(view, 0)[15](view, 0);
        void *util = cro_target_FieldRo_view_00191c(object->view);
        if (util)
            cro_target_FieldRo_stop_001974(util, 0, 0, false);
    }
    cro_target_FieldRo_remove_0010c4(object->view);
}

// File 0x04720c, text +0x04708c.
extern "C" void field_ro_finish_view_animation(CleanupObject *object)
{
    void *util = cro_target_FieldRo_view_00191c(object->view);
    if (util && object->state != 1 && object->state == 2 && cro_target_FieldRo_end_001934(util, 0, 0)) {
        void *view = object->view;
        field<SetValue *>(view, 0)[15](view, 0);
        object->state = 0;
    }
}

// File 0x04b490, text +0x04b310.
extern "C" void field_ro_allocate_model_record(void *object, void *const *args)
{
    void **params = &field<void *>(object, 28);
    params[0] = args[3];
    params[1] = args[4];
    params[2] = args[5];
    void *source = args[1];
    field<void *>(object, 16) = source;
    field<void *>(object, 20) = args[2];
    unsigned *entry = static_cast<unsigned *>(cro_target_FieldRo_alloc_000194(8, field<void *>(source, 4)));
    if (entry)
        *entry = 0;
    field<unsigned *>(object, 24) = entry;
}

// File 0x051848, text +0x0516c8.
extern "C" void field_ro_dispose_finished_module(ReadyState *object)
{
    if (object->manager) {
        unsigned state = cro_target_FieldRo_main_001b64(object->manager);
        if (object->active == 1 && (state == 2 || state == 0)) {
            if (object->module) {
                void *manager = cro_target_FieldRo_ro_00120c();
                cro_target_FieldRo_dispose_001214(manager, object->module);
                object->module = 0;
            }
            cro_target_FieldRo_advance_050678(object);
            object->active = 0;
        }
    }
}

// File 0x05c1f8, text +0x05c078.
extern "C" void field_ro_set_callback_active(CallbackState *object, unsigned active)
{
    if (object->active != active && object->target) {
        void *target = object->target;
        if (active)
            field<SetValue *>(target, 0)[6](target, object->value);
        else
            field<SetValue *>(target, 0)[5](target, object->value);
    }
    object->active = active;
}

// File 0x06df1c, text +0x06dd9c.
extern "C" bool field_ro_activate_group_slot(SetupGroup *object, unsigned index, bool disable_previous)
{
    if (index >= 3 || !object->entries[index])
        return false;
    unsigned current = object->current;
    void *entry = object->entries[current];
    if (entry && disable_previous) {
        unsigned previous = object->previous;
        if (current != previous)
            cro_target_FieldRo_enable_05c1f8(entry, 0);
    }
    object->current = index;
    cro_target_FieldRo_enable_05c1f8(object->entries[index], 1);
    return true;
}

// File 0x0773f0, text +0x077270.
// File 0x077e14, text +0x077c94.
extern "C" void field_ro_reset_ui_resource_fields(UiResources *object, const unsigned *args)
{
    object->first = args[0];
    object->second = args[1];
    object->third = args[2];
    object->flag = 0;
    object->buffer_32 = 0;
    object->buffer_36 = 0;
    object->buffer_40 = 0;
    object->buffer_44 = 0;
    object->buffer_48 = 0;
    object->buffer_52 = 0;
    object->buffer_56 = 0;
    object->buffer_60 = 0;
    object->buffer_64 = 0;
    object->buffer_68 = 0;
    object->active = 0;
}

// File 0x089724, text +0x0895a4.
extern "C" bool field_ro_is_selected_move_kind_extended(const void *entry, unsigned size)
{
    unsigned kind = field<uint8_t>(cro_target_FieldRo_getwork_001b1c(entry, size), 1);
    return kind == 4 || kind == 9 || kind == 5 || kind == 6 ||
        kind == 10 || kind == 11 || kind == 12 || kind == 3 ||
        kind == 8 || kind == 7 || kind == 13 || kind == 14;
}

#ifdef NON_MATCHING
// File 0x006da8, text +0x006c28.
extern "C" void field_ro_terminate_model_system(void *object)
{
    void *member = field<void *>(object, 8);
    if (member)
        field<unsigned>(member, 3296) = 0;
    if (field<uint8_t>(object, 60))
        cro_target_FieldRo_heap_00042c(field<void *>(object, 0));
    cro_target_FieldRo_terminate_000434(field<void *>(object, 0));
    for (unsigned i = 0; i < 3; ++i) {
        void *entry = field<void *>(object, 16 + 4 * i);
        if (entry) {
            cro_target_FieldRo_release_06fe6c(field<void *>(object, 12), entry);
            field<void *>(object, 16 + 4 * i) = 0;
        }
    }
}

// File 0x01fe68, text +0x01fce8.
extern "C" void field_ro_reset_group_state(void *object)
{
    field<unsigned>(object, 0) = 0;
    field<unsigned>(object, 4) = 0;
    field<unsigned>(object, 8) = 0;
    field<unsigned>(object, 12) = 0;
    field<unsigned>(object, 96) = 0;
    field<unsigned>(object, 100) = 0;
    field<unsigned>(object, 104) = 0;
    field<unsigned>(object, 108) = 0;
    field<unsigned>(object, 112) = 0;
    field<uint8_t>(object, 116) = 0;
    field<uint16_t>(object, 118) = 0xffff;
    for (unsigned i = 0; i < 10; i += 2) {
        field<void **>(object, 16)[i] = 0;
        field<void **>(object, 56)[i] = 0;
        field<void **>(object, 16)[i + 1] = 0;
        field<void **>(object, 56)[i + 1] = 0;
    }
}

// File 0x025a30, text +0x0258b0.
extern "C" bool field_ro_attach_available_model(void *object, void *source)
{
    void *node = field<void *>(source, 868);
    if (node && field<void *>(node, 76)) {
        void *entry = field<void *>(field<void *>(node, 76), 108);
        if (!cro_target_FieldRo_check_064288(entry))
            return cro_target_FieldRo_setup_063f48(object, entry, true) != 0;
    }
    return false;
}

// File 0x03d618, text +0x03d498.
extern "C" bool field_ro_release_view_heap(CleanupObject *object)
{
    if (cro_target_FieldRo_view_00191c(object->view)) {
        void *view = object->view;
        field<SetValue *>(view, 0)[15](view, 0);
        void *util = cro_target_FieldRo_view_00191c(object->view);
        if (util)
            cro_target_FieldRo_stop_001974(util, 0, 0, false);
    }
    release_object<52>(object);
    cro_target_FieldRo_heap_0010cc(&field<uint8_t>(object, 16));
    return true;
}

// File 0x04296c, text +0x0427ec.
extern "C" void field_ro_allocate_actor_resources(void *object, void *const *args)
{
    void *source = args[1];
    field<void *>(object, 16) = source;
    field<void *>(object, 20) = args[2];
    unsigned *entry = static_cast<unsigned *>(cro_target_FieldRo_alloc_000194(8, field<void *>(source, 4)));
    if (entry)
        *entry = 0;
    else
        entry = static_cast<unsigned *>(0);
    field<unsigned *>(object, 24) = entry;
    void *allocator = cro_target_FieldRo_alloc_000194(8, field<void *>(field<void *>(object, 16), 4));
    if (allocator)
        allocator = cro_target_FieldRo_allocator_001884(allocator, field<void *>(field<void *>(object, 16), 4));
    field<void *>(object, 252) = allocator;
    field<void *>(object, 268) = args[4];
    field<void *>(object, 28) = args[0];
    field<void *>(object, 32) = args[3];
    field<unsigned>(object, 256) = 0;
    field<unsigned>(object, 264) = 0;
    field<unsigned>(object, 260) = 0;
}

// File 0x048a24, text +0x0488a4.
extern "C" void field_ro_allocate_view_record(void *object, void *const *args)
{
    field<void *>(object, 16) = args[0];
    field<void *>(object, 20) = args[1];
    field<void *>(object, 28) = args[2];
    field<void *>(object, 32) = args[3];
    field<void *>(object, 36) = args[4];
    unsigned *entry = static_cast<unsigned *>(cro_target_FieldRo_alloc_000194(8, field<void *>(field<void *>(object, 16), 4)));
    if (entry)
        *entry = 0;
    field<unsigned *>(object, 24) = entry;
}

// File 0x05d7e8, text +0x05d668.
extern "C" void field_ro_copy_sixteen_words(Words16 *out, const Words16 *source)
{
    out->header.word_00 = source->header.word_00;
    out->header.word_04 = source->header.word_04;
    out->header.word_08 = source->header.word_08;
    out->header.word_0c = source->header.word_0c;
    out->word_10 = source->word_10;
    out->word_14 = source->word_14;
    out->word_18 = source->word_18;
    out->word_1c = source->word_1c;
    out->word_20 = source->word_20;
    out->word_24 = source->word_24;
    out->word_28 = source->word_28;
    out->word_2c = source->word_2c;
    out->word_30 = source->word_30;
    out->word_34 = source->word_34;
    out->word_38 = source->word_38;
    out->word_3c = source->word_3c;
}

// File 0x0628bc, text +0x06273c.
extern "C" void field_ro_disable_model_edges(void *object)
{
    void *model = field<void *>(object, 32);
    if (model) {
        field<SetValue *>(model, 0)[5](model, 0);
        cro_target_FieldRo_mode_05fddc(field<void *>(object, 32), false);
        model = field<void *>(object, 32);
        unsigned index = field<uint8_t>(model, 184);
        void *entry = field<GetValue *>(model, 0)[12](model, index);
        if (entry)
            cro_target_FieldRo_edgeremove_06fbf4(field<void *>(object, 44), field<void *>(entry, 4));
    }
}

// File 0x0629d0, text +0x062850.
extern "C" void field_ro_enable_model_edges(void *object)
{
    void *model = field<void *>(object, 32);
    if (model) {
        void *entry = field<GetValue *>(model, 0)[12](model, field<uint8_t>(model, 184));
        if (entry)
            cro_target_FieldRo_edgeadd_06fe9c(field<void *>(object, 44), field<void *>(entry, 4));
        cro_target_FieldRo_mode_05fddc(field<void *>(object, 32), true);
        model = field<void *>(object, 32);
        field<SetValue *>(model, 0)[5](model, 1);
    }
}

// File 0x06432c, text +0x0641ac.
extern "C" void field_ro_initialize_free_model(ModelSlot *object)
{
    if (object->index >= 32) {
        unsigned index = cro_target_FieldRo_freeindex_0011d4(object->model);
        object->index = index;
        if (index < 32)
            cro_target_FieldRo_initialize_000614(object->model, index, &object->header);
        else
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
}

// File 0x06dbe8, text +0x06da68.
extern "C" void field_ro_copy_twelve_words(Words12 *out, const Words12 *source)
{
    out->header.word_00 = source->header.word_00;
    out->header.word_04 = source->header.word_04;
    out->header.word_08 = source->header.word_08;
    out->header.word_0c = source->header.word_0c;
    out->word_10 = source->word_10;
    out->word_14 = source->word_14;
    out->word_18 = source->word_18;
    out->word_1c = source->word_1c;
    out->word_20 = source->word_20;
    out->word_24 = source->word_24;
    out->word_28 = source->word_28;
    out->word_2c = source->word_2c;
}

// File 0x06df9c, text +0x06de1c.
extern "C" void field_ro_replace_primary_slot(SetupGroup *object, void *replacement)
{
    release_object<12>(object);
    object->entries[0] = replacement;
    if (replacement) {
        field<SetValue *>(replacement, 0)[2](replacement, object->previous);
        if (object->current == 0) {
            void *entry = object->entries[0];
            field<SetValue *>(entry, 0)[5](entry, object->previous);
        }
    }
}
#endif
