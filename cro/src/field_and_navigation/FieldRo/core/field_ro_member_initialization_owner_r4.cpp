#ifdef NON_MATCHING
// Member assignments from the original live owner and initial value.
// The argument positions and global register declarations preserve the
// original instruction operands. Volatile accesses preserve store order.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) void *member_owner;

// File 0x00555c, text +0x0053dc. Live member initialization.
extern "C" void field_ro_initialize_members_at_00555c(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,536)=initial_value;
    field<volatile unsigned>(member_owner,540)=initial_value;
    field<volatile unsigned>(member_owner,548)=initial_value;
}

// File 0x00556c, text +0x0053ec. Live member initialization.
extern "C" void field_ro_initialize_members_at_00556c(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,552)=initial_value;
    field<volatile unsigned>(member_owner,556)=initial_value;
    field<volatile unsigned>(member_owner,564)=initial_value;
}

// File 0x01ee84, text +0x01ed04. Live member initialization.
extern "C" void field_ro_initialize_members_at_01ee84(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,868)=initial_value;
    field<volatile unsigned>(member_owner,872)=initial_value;
    field<volatile unsigned>(member_owner,876)=initial_value;
    field<volatile unsigned>(member_owner,880)=initial_value;
    field<volatile unsigned>(member_owner,884)=initial_value;
    field<volatile unsigned>(member_owner,888)=initial_value;
    field<volatile unsigned>(member_owner,892)=initial_value;
    field<volatile unsigned>(member_owner,896)=initial_value;
    field<volatile unsigned>(member_owner,900)=initial_value;
    field<volatile unsigned>(member_owner,904)=initial_value;
    field<volatile unsigned>(member_owner,908)=initial_value;
    field<volatile unsigned>(member_owner,912)=initial_value;
    field<volatile unsigned>(member_owner,916)=initial_value;
    field<volatile unsigned>(member_owner,920)=initial_value;
    field<volatile unsigned>(member_owner,924)=initial_value;
    field<volatile unsigned>(member_owner,928)=initial_value;
}

// File 0x01f80c, text +0x01f68c. Live member initialization.
extern "C" void field_ro_initialize_members_at_01f80c(unsigned initial_value)
{
    field<volatile uint8_t>(member_owner,24)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
}

// File 0x031114, text +0x030f94. Live member initialization.
extern "C" void field_ro_initialize_members_at_031114(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,80)=initial_value;
    field<volatile unsigned>(member_owner,120)=initial_value;
    field<volatile unsigned>(member_owner,124)=initial_value;
    field<volatile unsigned>(member_owner,128)=initial_value;
    field<volatile unsigned>(member_owner,132)=initial_value;
}

// File 0x033870, text +0x0336f0. Live member initialization.
extern "C" void field_ro_initialize_members_at_033870(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,116)=initial_value;
    field<volatile unsigned>(member_owner,112)=initial_value;
    field<volatile unsigned>(member_owner,80)=initial_value;
    field<volatile unsigned>(member_owner,76)=initial_value;
}

// File 0x05ce2c, text +0x05ccac. Live member initialization.
extern "C" void field_ro_initialize_members_at_05ce2c(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,116)=initial_value;
    field<volatile unsigned>(member_owner,112)=initial_value;
    field<volatile unsigned>(member_owner,80)=initial_value;
    field<volatile unsigned>(member_owner,76)=initial_value;
}

// File 0x0602e0, text +0x060160. Live member initialization.
extern "C" void field_ro_initialize_members_at_0602e0(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,12)=initial_value;
    field<volatile unsigned>(member_owner,108)=initial_value;
    field<volatile unsigned>(member_owner,112)=initial_value;
}

// File 0x063f18, text +0x063d98. Live member initialization.
extern "C" void field_ro_initialize_members_at_063f18(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,36)=initial_value;
    field<volatile unsigned>(member_owner,40)=initial_value;
    field<volatile unsigned>(member_owner,196)=initial_value;
}

// File 0x0772b0, text +0x077130. Live member initialization.
extern "C" void field_ro_initialize_members_at_0772b0(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,20)=initial_value;
    field<volatile uint8_t>(member_owner,36)=initial_value;
    field<volatile uint8_t>(member_owner,37)=initial_value;
}

// File 0x07873c, text +0x0785bc. Live member initialization.
extern "C" void field_ro_initialize_members_at_07873c(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,24)=initial_value;
    field<volatile uint8_t>(member_owner,28)=initial_value;
    field<volatile unsigned>(member_owner,32)=initial_value;
    field<volatile unsigned>(member_owner,68)=initial_value;
    field<volatile unsigned>(member_owner,72)=initial_value;
    field<volatile unsigned>(member_owner,36)=initial_value;
    field<volatile unsigned>(member_owner,40)=initial_value;
    field<volatile unsigned>(member_owner,44)=initial_value;
    field<volatile unsigned>(member_owner,48)=initial_value;
    field<volatile unsigned>(member_owner,52)=initial_value;
    field<volatile unsigned>(member_owner,56)=initial_value;
    field<volatile unsigned>(member_owner,60)=initial_value;
    field<volatile unsigned>(member_owner,64)=initial_value;
}

// File 0x083920, text +0x0837a0. Live member initialization.
extern "C" void field_ro_initialize_members_at_083920(unsigned initial_value)
{
    field<volatile unsigned>(member_owner,36)=initial_value;
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
    field<volatile uint8_t>(member_owner,40)=initial_value;
    field<volatile uint8_t>(member_owner,48)=initial_value;
    field<volatile uint8_t>(member_owner,32)=initial_value;
}

// File 0x083a70, text +0x0838f0. Live member initialization.
extern "C" void field_ro_initialize_members_at_083a70(unsigned,unsigned initial_value)
{
    field<volatile unsigned>(member_owner,0)=initial_value;
    field<volatile unsigned>(member_owner,4)=initial_value;
    field<volatile unsigned>(member_owner,8)=initial_value;
}

// File 0x089670, text +0x0894f0. Live member initialization.
extern "C" void field_ro_initialize_members_at_089670(unsigned initial_value)
{
    field<volatile uint16_t>(member_owner,16)=initial_value;
    field<volatile uint8_t>(member_owner,18)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
}

// File 0x08ca38, text +0x08c8b8. Live member initialization.
extern "C" void field_ro_initialize_members_at_08ca38(unsigned initial_value)
{
    field<volatile uint16_t>(member_owner,16)=initial_value;
    field<volatile uint8_t>(member_owner,18)=initial_value;
    field<volatile unsigned>(member_owner,12)=initial_value;
}

// File 0x0171d4, text +0x017054. Live member initialization.
extern "C" void field_ro_initialize_members_at_0171d4(float initial_value)
{
    field<volatile float>(member_owner,64)=initial_value;
    field<volatile float>(member_owner,68)=initial_value;
    field<volatile float>(member_owner,72)=initial_value;
}

// File 0x035488, text +0x035308. Live member initialization.
extern "C" void field_ro_initialize_members_at_035488(float initial_value)
{
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x03a3cc, text +0x03a24c. Live member initialization.
extern "C" void field_ro_initialize_members_at_03a3cc(float initial_value)
{
    field<volatile float>(member_owner,116)=initial_value;
    field<volatile float>(member_owner,88)=initial_value;
    field<volatile float>(member_owner,92)=initial_value;
    field<volatile float>(member_owner,96)=initial_value;
}

// File 0x04bfd0, text +0x04be50. Live member initialization.
extern "C" void field_ro_initialize_members_at_04bfd0(float initial_value)
{
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
}

// File 0x05a284, text +0x05a104. Live member initialization.
extern "C" void field_ro_initialize_members_at_05a284(float initial_value)
{
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
}

// File 0x05a29c, text +0x05a11c. Live member initialization.
extern "C" void field_ro_initialize_members_at_05a29c(float initial_value)
{
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
}
#endif
