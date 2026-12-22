#ifdef NON_MATCHING
#include "field_ro_cleanup.hpp"

namespace {

template<unsigned Offset, unsigned Capacity>
struct ObjectList {
    uint8_t unknown[Offset];
    FieldObject *entries[Capacity];
    unsigned count;
};

template<unsigned Offset>
static __forceinline void clear_range(unsigned start, unsigned end, uint8_t *object)
{
    for (unsigned i = start; i < end; ++i) {
        uint8_t *base = object + i * 4;
        FieldObject *entry = field<FieldObject *>(base, Offset);
        if (entry) {
            entry->methods[2](entry);
            entry = field<FieldObject *>(base, Offset);
            if (entry) {
                entry->methods[1](entry);
                field<FieldObject *>(base, Offset) = 0;
            }
        }
    }
}

template<unsigned Offset, unsigned Capacity>
static __forceinline void clear_used(ObjectList<Offset, Capacity> *list)
{
    clear_range<Offset>(0, list->count, reinterpret_cast<uint8_t *>(list));
    list->count = 0;
}

template<unsigned Offset, unsigned Capacity>
static __forceinline void clear_unused(ObjectList<Offset, Capacity> *list)
{
    clear_range<Offset>(list->count, Capacity, reinterpret_cast<uint8_t *>(list));
}

} // namespace

// File 0x0269f8, text +0x026878.
extern "C" void field_ro_clear_unused_408(ObjectList<408, 32> *list)
{
    clear_unused(list);
}

// File 0x026b70, text +0x0269f0.
extern "C" void field_ro_clear_unused_864(ObjectList<864, 16> *list)
{
    clear_unused(list);
}

// File 0x02751c, text +0x02739c.
extern "C" void field_ro_clear_used_700(ObjectList<700, 24> *list)
{
    clear_used(list);
}

// File 0x027584, text +0x027404.
extern "C" void field_ro_clear_used_864(ObjectList<864, 16> *list)
{
    clear_used(list);
}

// File 0x027cf4, text +0x027b74.
extern "C" void field_ro_clear_used_408(ObjectList<408, 32> *list)
{
    clear_used(list);
}

// File 0x051d14, text +0x051b94.
extern "C" void field_ro_clear_unused_700(ObjectList<700, 24> *list)
{
    clear_unused(list);
}
#endif
