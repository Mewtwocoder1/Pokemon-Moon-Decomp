#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
typedef void (*Method)(void *);
}
extern "C" {
void *cro_target_FieldRo_base_001b5c(void *);
void cro_target_FieldRo_heap_0010cc(void *);
}


// File 0x087ab8, text +0x087938.
extern "C" unsigned field_ro_pending_member_update(void *object)
{
    const uint8_t before=field<volatile uint8_t>(object,44);
    const uint8_t after=field<volatile uint8_t>(object,45);
    if (before==after && !field<unsigned>(object,28))
        return 0;
    return 1;
}

// File 0x0657ec, text +0x06566c.
extern "C" void field_ro_start_optional_process(void *object)
{
    void *manager=field<void *>(object,16);
    if (manager) {
        void *process=cro_target_FieldRo_base_001b5c(manager);
        if (process)
            field<Method>(field<void *>(process,0),32)(process);
    }
    field<uint8_t>(object,48)=1;
}

// File 0x047408, text +0x047288.
extern "C" bool field_ro_release_owned_heap_complete(void *object)
{
    field<Method>(field<void *>(object,0),24)(object);
    void *entry=field<void *>(object,52);
    if (entry) {
        field<Method>(field<void *>(entry,0),24)(entry);
        entry=0;
        field<void *>(object,52)=entry;
    }
    cro_target_FieldRo_heap_0010cc(&field<char>(object,16));
    return true;
}
