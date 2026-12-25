#include "../../../app_demo_imports.hpp"

#include "field_ro_cleanup.hpp"

namespace {

struct GroupData {
    uint8_t unknown[32];
    uint32_t type;
    uint32_t first;
    uint32_t second;
    uint32_t id;
};

template<unsigned Offset, unsigned Count>
static __forceinline void disable_group(uint8_t *object, uint32_t id)
{
    for (unsigned i = 0; i < Count; ++i) {
        FieldObject *entry = field<FieldObject *>(object + i * 4, Offset);
        if (entry && field<uint8_t>(entry, 16)) {
            GroupData *data = field<GroupData *>(entry, 32);
            if (data->id == id) {
                entry->methods[4](entry);
                const uint32_t group = data->id;
                for (unsigned j = 0; j < 24; ++j) {
                    FieldObject *member = field<FieldObject *>(object + j * 4, 700);
                    if (member && field<uint8_t>(member, 16)
                        && field<GroupData *>(member, 76)->id == group)
                        member->methods[4](member);
                }
            }
        }
    }
}

#ifdef NON_MATCHING
extern "C" bool cro_target_FieldRo_condition_062584(void *, uint32_t, uint32_t, uint32_t, uint32_t);

template<unsigned Offset, unsigned Count>
static __forceinline void enable_group(uint8_t *object, uint32_t id)
{
    for (unsigned i = 0; i < Count; ++i) {
        uint8_t *base = object + i * 4;
        FieldObject *entry = field<FieldObject *>(base, Offset);
        if (entry && !field<uint8_t>(entry, 16)) {
            GroupData *data = field<GroupData *>(entry, 32);
            if (data->id == id && cro_target_FieldRo_condition_062584(
                    object, data->type, data->first, data->second, 0)) {
                entry = field<FieldObject *>(base, Offset);
                entry->methods[3](entry);
                const uint32_t group = data->id;
                for (unsigned j = 0; j < 24; ++j) {
                    FieldObject *member = field<FieldObject *>(object + j * 4, 700);
                    if (member && !field<uint8_t>(member, 16)
                        && field<GroupData *>(member, 76)->id == group)
                        member->methods[3](member);
                }
            }
        }
    }
}
#endif

} // namespace

#ifdef NON_MATCHING
// File 0x0276b8, text +0x027538.
extern "C" void field_ro_enable_group_1060(uint8_t *object, uint32_t id)
{
    enable_group<1060, 16>(object, id);
}
#endif

// File 0x027e48, text +0x027cc8.
extern "C" void field_ro_disable_group_1060(uint8_t *object, uint32_t id)
{
    disable_group<1060, 16>(object, id);
}

#ifdef NON_MATCHING
// File 0x028434, text +0x0282b4.
extern "C" void field_ro_enable_group_604(uint8_t *object, uint32_t id)
{
    enable_group<604, 24>(object, id);
}
#endif

// File 0x028bc8, text +0x028a48.
extern "C" void field_ro_disable_group_604(uint8_t *object, uint32_t id)
{
    disable_group<604, 24>(object, id);
}

#ifdef NON_MATCHING
// File 0x028f80, text +0x028e00.
extern "C" void field_ro_enable_group_540(uint8_t *object, uint32_t id)
{
    enable_group<540, 16>(object, id);
}
#endif
