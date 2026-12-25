#ifdef NON_MATCHING
// Typed member updates preserve the live value, object base and field offset
// established by the surrounding original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *destination;

// File 0x009370, text +0x0091f0.
extern "C" void field_ro_update_member_at_009370()
{
    field<volatile unsigned>(destination,60)=1u;
}

// File 0x009774, text +0x0095f4.
extern "C" void field_ro_update_member_at_009774()
{
    field<volatile uint8_t>(destination,56)=0u;
}

// File 0x02dc80, text +0x02db00.
extern "C" void field_ro_update_member_at_02dc80()
{
    field<volatile uint8_t>(destination,105)=2u;
}

// File 0x035a04, text +0x035884.
extern "C" void field_ro_update_member_at_035a04()
{
    field<volatile uint8_t>(destination,20)=3u;
}

// File 0x03a328, text +0x03a1a8.
extern "C" void field_ro_update_member_at_03a328()
{
    field<volatile unsigned>(destination,64)=0u;
}

// File 0x0561c8, text +0x056048.
extern "C" void field_ro_update_member_at_0561c8()
{
    field<volatile unsigned>(destination,0)=0u;
}

// File 0x05a2b0, text +0x05a130.
extern "C" void field_ro_update_member_at_05a2b0()
{
    field<volatile unsigned>(destination,0)=1u;
}

// File 0x05a3ec, text +0x05a26c.
extern "C" void field_ro_update_member_at_05a3ec()
{
    field<volatile unsigned>(destination,0)=2u;
}

// File 0x06e43c, text +0x06e2bc.
extern "C" void field_ro_update_member_at_06e43c()
{
    field<volatile uint8_t>(destination,237)=2u;
}

// File 0x06eb4c, text +0x06e9cc.
extern "C" void field_ro_update_member_at_06eb4c()
{
    field<volatile uint8_t>(destination,237)=3u;
}

// File 0x06ebfc, text +0x06ea7c.
extern "C" void field_ro_update_member_at_06ebfc()
{
    field<volatile uint8_t>(destination,237)=1u;
}

// File 0x074558, text +0x0743d8.
extern "C" void field_ro_update_member_at_074558()
{
    field<volatile uint8_t>(destination,4)=1u;
}

// File 0x07e524, text +0x07e3a4.
extern "C" void field_ro_update_member_at_07e524()
{
    field<volatile unsigned>(destination,20)=0u;
}

// File 0x07ef74, text +0x07edf4.
extern "C" void field_ro_update_member_at_07ef74()
{
    field<volatile unsigned>(destination,24)=1u;
}

// File 0x08627c, text +0x0860fc.
extern "C" void field_ro_update_member_at_08627c()
{
    field<volatile unsigned>(destination,0)=5u;
}

// File 0x089e50, text +0x089cd0.
extern "C" void field_ro_update_member_at_089e50()
{
    field<volatile unsigned>(destination,0)=6u;
}

// File 0x08aa64, text +0x08a8e4.
extern "C" void field_ro_update_member_at_08aa64()
{
    field<volatile unsigned>(destination,0)=3u;
}
#endif
