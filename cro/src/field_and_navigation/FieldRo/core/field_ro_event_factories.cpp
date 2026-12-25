#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

extern "C" void *cro_target_FieldRo_heap_000acc(void *);
extern "C" void *cro_target_FieldRo_allocate_000194(unsigned, void *);
extern "C" void cro_target_FieldRo_event_000adc(void *, void *);
extern "C" void *cro_target_FieldRo_construct_06587c(void *, void *);
extern "C" void *cro_target_FieldRo_construct_064594(void *, void *);
extern "C" void cro_target_FieldRo_copy_02f924(void *, const void *);
extern "C" void cro_target_FieldRo_copy_0319d4(void *, const void *);
extern "C" uint8_t cro_address_FieldRo_021998[];
extern "C" uint8_t cro_address_FieldRo_02199c[];
extern "C" uint8_t cro_address_FieldRo_0219a0[];
extern "C" uint8_t cro_address_FieldRo_0219a4[];
extern "C" uint8_t cro_address_FieldRo_0219a8[];
extern "C" uint8_t cro_address_FieldRo_0219ac[];
extern "C" uint8_t cro_address_FieldRo_023f38[];
extern "C" uint8_t cro_address_FieldRo_023f3c[];
extern "C" uint8_t cro_address_FieldRo_023f40[];
extern "C" uint8_t cro_address_FieldRo_023f44[];
extern "C" uint8_t cro_address_FieldRo_023f48[];
extern "C" uint8_t cro_address_FieldRo_023f4c[];

namespace {

template<unsigned Size, uint8_t *Methods, unsigned Base, bool Clear>
static __forceinline void *make_event(void *manager)
{
    void *storage = cro_target_FieldRo_allocate_000194(Size, cro_target_FieldRo_heap_000acc(manager));
    if (!storage)
        return 0;
    void *heap = cro_target_FieldRo_heap_000acc(manager);
    void *event = Base == 188 ? cro_target_FieldRo_construct_06587c(storage, heap)
                              : cro_target_FieldRo_construct_064594(storage, heap);
    cro::field<void *>(event, 0) = Methods;
    if (Clear)
        cro::field<uint8_t>(event, 236) = 0;
    return event;
}

} // namespace

// File 0x021788, text +0x021608.
extern "C" void field_ro_create_event_188(uint8_t *object, void *system, unsigned kind)
{
    void *manager = cro::field<void *>(system, 32);
    void *event;
    switch (kind) {
    case 1:
        event = make_event<192, cro_address_FieldRo_021998, 188, false>(manager);
        break;
    case 2:
    case 9:
        event = make_event<188, cro_address_FieldRo_02199c, 188, false>(manager);
        break;
    default:
        event = make_event<188, cro_address_FieldRo_0219a0, 188, false>(manager);
        break;
    case 3:
        event = make_event<188, cro_address_FieldRo_0219a4, 188, false>(manager);
        break;
    case 4:
        event = make_event<188, cro_address_FieldRo_0219a8, 188, false>(manager);
        break;
    case 7:
        event = make_event<188, cro_address_FieldRo_0219ac, 188, false>(manager);
        break;
    }
    cro_target_FieldRo_event_000adc(manager, event);
    cro_target_FieldRo_copy_02f924(event, object + 24);
}

// File 0x023d20, text +0x023ba0.
extern "C" void field_ro_create_event_236(uint8_t *object, void *system, unsigned kind)
{
    void *manager = cro::field<void *>(system, 32);
    void *event;
    switch (kind) {
    case 1:
        event = make_event<240, cro_address_FieldRo_023f38, 236, false>(manager);
        break;
    case 3:
        event = make_event<236, cro_address_FieldRo_023f3c, 236, false>(manager);
        break;
    case 4:
        event = make_event<236, cro_address_FieldRo_023f40, 236, false>(manager);
        break;
    case 7:
        event = make_event<236, cro_address_FieldRo_023f44, 236, false>(manager);
        break;
    case 2:
    case 9:
        event = make_event<236, cro_address_FieldRo_023f48, 236, false>(manager);
        break;
    default:
        event = make_event<240, cro_address_FieldRo_023f4c, 236, true>(manager);
        break;
    }
    cro_target_FieldRo_event_000adc(manager, event);
    cro_target_FieldRo_copy_0319d4(event, object + 24);
}
#endif
