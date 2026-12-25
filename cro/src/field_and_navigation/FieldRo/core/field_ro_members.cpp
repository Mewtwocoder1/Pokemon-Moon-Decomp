#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x025418, text +0x025298. Selector cases share a return and a null result.
extern "C" void *field_ro_select_member(uint8_t *object)
{
    switch (field<uint32_t>(object, 128)) {
    case 0: return field<void *>(object, 132);
    case 1: return object + 288;
    case 2: return object + 140;
    case 3: return field<void *>(object, 136);
    case 4: return object + 2924;
    case 5: return field<uint32_t>(object, 3324) ? field<void *>(object, 3312) : 0;
    case 6: return field<uint32_t>(object, 3324) ? field<void *>(object, 3316) : 0;
    case 7: return field<uint32_t>(object, 3324) ? field<void *>(object, 3320) : 0;
    case 8: return field<uint32_t>(object, 3324) ? field<void *>(object, 3300) : 0;
    case 9: return field<uint32_t>(object, 3324) ? field<void *>(object, 3304) : 0;
    case 10: return field<uint32_t>(object, 3324) ? field<void *>(object, 3308) : 0;
    case 11: return object + 504;
    case 12: return object + 928;
    case 13: return field<uint8_t>(object, 3129) ? object + 2936 : 0;
    case 14: return object + 716;
    default: return 0;
    }
}

// File 0x02553c, text +0x0253bc.
extern "C" int field_ro_advance_member(uint8_t *object)
{
    if (++field<uint32_t>(object, 128) == 15)
        return 0;
    return 1;
}
