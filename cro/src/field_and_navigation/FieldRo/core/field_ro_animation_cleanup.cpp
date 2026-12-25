#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;

namespace {
struct Registration { void *methods; void *owner; };
struct AnimationData { void *storage; };
struct RegistrationFrame {
    unsigned flags;
    AnimationData resource;
};
typedef void (*Release)(Registration *);
}
extern "C" {
void cro_target_FieldRo_release_0001c4(void *);
void cro_target_FieldRo_destroy_00025c(AnimationData *);
}
// The shared continuations enter with their parent frame's live values.
__global_reg(1) Registration *unregister_handle;
__global_reg(2) Registration *register_handle;
__global_reg(5) void *resource_entry;

// File 0x06029c, text +0x06011c.
extern "C" unsigned field_ro_unregister_cleanup()
{
    if (unregister_handle)
        field<Release>(field<void *>(unregister_handle,0),4)(unregister_handle);
    void *data=field<void *>(resource_entry,404);
    if (data) {
        cro_target_FieldRo_release_0001c4(data);
        field<void *>(resource_entry,404)=0;
    }
    return 0;
}

// File 0x060c30, text +0x060ab0.
extern "C" void field_ro_register_cleanup()
{
    RegistrationFrame frame;
    if (register_handle)
        field<Release>(field<void *>(register_handle,0),4)(register_handle);
    cro_target_FieldRo_destroy_00025c(&frame.resource);
}
#endif
