#include "../../../leaf_fields.hpp"

using cro::field;

namespace {
struct Coordinates { unsigned x, y, z; };
struct ResourceHandle { unsigned word; };
struct Query { unsigned words[2]; };
}

extern "C" {
void cro_target_FieldRo_open_0001d4(ResourceHandle *);
void cro_target_FieldRo_set_0001dc(ResourceHandle *, void *);
void *cro_target_FieldRo_get_0001e4(ResourceHandle *, unsigned);
unsigned cro_target_FieldRo_size_00022c(ResourceHandle *, unsigned);
void cro_target_FieldRo_close_00025c(ResourceHandle *);
}

// File 0x068218, text +0x068098.
extern "C" void * field_ro_get_resource_entry(void *object)
{
    ResourceHandle handle;
    cro_target_FieldRo_open_0001d4(&handle);
    cro_target_FieldRo_set_0001dc(&handle, field<void *>(object, 4));
    void *entry = cro_target_FieldRo_get_0001e4(&handle, 28);
    if (cro_target_FieldRo_size_00022c(&handle, 28)) {
        cro_target_FieldRo_close_00025c(&handle);
        return entry;
    }
    cro_target_FieldRo_close_00025c(&handle);
    return 0;
}

// File 0x06def4, text +0x06dd74.
extern "C" void field_ro_forward_member_request(void *object, unsigned a, unsigned b, unsigned c, unsigned d)
{
    void *member = field<void *>(object, 12);
    if (member) {
        typedef void (*Method)(void *, unsigned, unsigned, unsigned, unsigned);
        field<Method *>(member, 0)[11](member, a, b, c, d);
    }
}

#ifdef NON_MATCHING
extern "C" {
void cro_target_FieldRo_position_0005a4(Coordinates *, void *);
void cro_target_FieldRo_direction_0005ac(Coordinates *, void *, bool);
void cro_target_FieldRo_get_055434(void *, unsigned, unsigned *, unsigned *);
void cro_target_FieldRo_apply_055284(void *, unsigned, unsigned);
void *cro_target_FieldRo_get_000a04(void *, uint16_t);
void cro_target_FieldRo_open_000a0c(Query *, void *);
unsigned cro_target_FieldRo_read_001e84(Query *);
void cro_target_FieldRo_close_000a24(Query *);
void cro_target_FieldRo_attach_000354(void *, void *);
void cro_target_FieldRo_scale_001e8c(void *, float, float);
}

// File 0x066de0, text +0x066c60.
extern "C" void field_ro_enable_position_flag(void *object)
{
    unsigned flags = field<unsigned>(object, 228);
    if (!(flags & 2)) {
        field<unsigned>(object, 228) = (flags & ~4u) | 2u;
        field<float>(object, 224) = 0.0f;
    }
}

// File 0x0692e8, text +0x069168.
extern "C" bool field_ro_query_member_position(const void *object, Coordinates *out)
{
    void *member = field<void *>(object, 204);
    if (!member) return member != 0;
    Coordinates value;
    cro_target_FieldRo_position_0005a4(&value, member);
    out->x = value.x;
    out->y = value.y;
    out->z = value.z;
    return true;
}

// File 0x069330, text +0x0691b0.
extern "C" bool field_ro_query_member_direction(const void *object, Coordinates *out, unsigned mode)
{
    void *member = field<void *>(object, 204);
    if (!member) return member != 0;
    Coordinates value;
    cro_target_FieldRo_direction_0005ac(&value, member, mode != 0);
    out->x = value.x;
    out->y = value.y;
    out->z = value.z;
    return true;
}

// File 0x06a808, text +0x06a688.
extern "C" void field_ro_apply_selected_pair(void *object, unsigned index)
{
    field<uint8_t>(object, 8) = 3;
    unsigned first = 0;
    unsigned second = 0;
    cro_target_FieldRo_get_055434(object, index, &first, &second);
    cro_target_FieldRo_apply_055284(object, first, second);
}

// File 0x06e0cc, text +0x06df4c.
extern "C" unsigned field_ro_read_default_mode(const void *object, unsigned mode)
{
    unsigned result = 0;
    if (mode == 0) {
        void *owner = field<void *>(object, 108);
        void *data = field<void *>(field<void *>(owner, 36), 84);
        void *entry = cro_target_FieldRo_get_000a04(data, field<uint16_t>(object, 124));
        Query query;
        cro_target_FieldRo_open_000a0c(&query, entry);
        result = cro_target_FieldRo_read_001e84(&query);
        cro_target_FieldRo_close_000a24(&query);
    }
    return result;
}

// File 0x06e434, text +0x06e2b4.
extern "C" void field_ro_reset_member_scale(void *object)
{
    field<uint8_t>(object, 237) = 2;
    field<unsigned>(object, 252) = 0;
    cro_target_FieldRo_attach_000354(field<void *>(object, 32), &field<char>(object, 224));
    cro_target_FieldRo_scale_001e8c(field<void *>(object, 32), 1.0f, 1.0f);
}

// File 0x06f144, text +0x06efc4.
extern "C" void field_ro_query_position_and_direction(const void *object, Coordinates *position, Coordinates *direction)
{
    Coordinates value;
    cro_target_FieldRo_position_0005a4(&value, field<void *>(object, 8));
    position->x = value.x;
    position->y = value.y;
    position->z = value.z;
    cro_target_FieldRo_direction_0005ac(&value, field<void *>(object, 8), true);
    direction->x = value.x;
    direction->y = value.y;
    direction->z = value.z;
}

// File 0x0ca1a0, text +0x0ca020.
extern "C" void field_ro_reset_interpolation_state(void *object)
{
    field<unsigned>(object, 0) = 0;
    field<unsigned>(object, 4) = 0;
    field<float>(object, 8) = 0.0f;
    field<float>(object, 12) = 0.0f;
    field<uint8_t>(object, 16) = 0;
}
#endif
