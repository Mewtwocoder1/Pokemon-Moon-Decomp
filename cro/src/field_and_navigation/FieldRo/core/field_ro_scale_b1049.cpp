#include "../../../leaf_fields.hpp"

#pragma Ospace
// File 0x05bbfc, text +0x05ba7c.
extern "C" float field_ro_scale_selected_value(void *object, float value)
{
    const uint8_t mode = cro::field<uint8_t>(object, 4);
    if (mode == 2 || mode == 3)
        return cro::field<float>(object, 64) * value;
    return value;
}
