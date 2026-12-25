#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct Registration { void *methods; void *owner; };
typedef void (*Release)(Registration *);
}
extern "C" {
bool cro_target_FieldRo_ready_058498(void *);
void cro_target_FieldRo_assert_0001fc(const char *,unsigned,int,const char *);
void *cro_target_FieldRo_alloc_000f14(unsigned,void *,unsigned);
void cro_target_FieldRo_remove_001984(void *,Registration *,unsigned);
void cro_target_FieldRo_release_0001c4(void *);
extern char cro_address_FieldRo_0602d0;
}

// File 0x05fdfc, text +0x05fc7c.
extern "C" void field_ro_unregister_animation_dispatch(void *object,unsigned id,void *owner,bool force)
{
    if (id>=97)
        return;
    void *&resource=field<void *>(object,404+4*id);
    if (!resource)
        return;
    int pending=0;
    if (force) {
        for (int i=0; i<44; ++i) {
            void *entry=field<void *>(object,4+4*i);
            if (entry && field<uint16_t>(entry,10)==id && !field<uint8_t>(entry,8))
                ++pending;
        }
    } else {
        for (int i=0; i<44; ++i) {
            void *entry=field<void *>(object,4+4*i);
            if (entry && field<uint16_t>(entry,10)==id && !cro_target_FieldRo_ready_058498(entry))
                ++pending;
        }
    }
    if (pending>0)
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
    Registration *handle=static_cast<Registration *>(cro_target_FieldRo_alloc_000f14(8,owner,1));
    if (handle) {
        handle->methods=&cro_address_FieldRo_0602d0;
        handle->owner=owner;
    }
    switch (id) {
    case 36:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,9);
        __nop();
        __nop();
        break;
    case 37:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,10);
        __nop();
        __nop();
        break;
    case 41:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,11);
        __nop();
        __nop();
        break;
    case 50:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,18);
        __nop();
        __nop();
        break;
    case 52:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,19);
        __nop();
        __nop();
        break;
    case 53:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,20);
        __nop();
        __nop();
        break;
    case 64:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,28);
        __nop();
        __nop();
        break;
    case 65:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,29);
        __nop();
        __nop();
        break;
    case 30:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,30);
        __nop();
        __nop();
        break;
    case 31:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,31);
        __nop();
        __nop();
        break;
    case 32:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,32);
        __nop();
        __nop();
        break;
    case 33:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,33);
        __nop();
        __nop();
        break;
    case 67:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,35);
        __nop();
        __nop();
        break;
    case 70:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,36);
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,37);
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,38);
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,39);
        __nop();
        __nop();
        break;
    case 71:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,40);
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,41);
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,42);
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,43);
        __nop();
        __nop();
        break;
    case 77:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,44);
        __nop();
        __nop();
        break;
    case 78:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,45);
        __nop();
        __nop();
        break;
    case 79:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,46);
        __nop();
        __nop();
        break;
    case 80:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,47);
        __nop();
        __nop();
        break;
    case 81:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,48);
        __nop();
        __nop();
        break;
    case 82:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,49);
        __nop();
        __nop();
        break;
    case 83:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,50);
        __nop();
        __nop();
        break;
    case 84:
        cro_target_FieldRo_remove_001984(field<void *>(object,376),handle,51);
        break;
    }
    if (handle)
        field<Release>(field<void *>(handle,0),4)(handle);
    if (resource) {
        cro_target_FieldRo_release_0001c4(resource);
        resource=0;
    }
}
#endif
