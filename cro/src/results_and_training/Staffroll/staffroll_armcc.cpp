#include "../../leaf_fields.hpp"

// CRO file offset 0x2ea0.
extern "C" void staffroll_set_indirect_byte_45_via_a4_at_002ea0(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0xa4);
    cro::field<uint8_t>(child, 0x45) = value;
}
