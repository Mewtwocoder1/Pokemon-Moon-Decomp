#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct SceneRosterPanel;
extern "C" int cro_target_Battle_ready_000740(void * context, void * value);
extern "C" uint32_t cro_target_Battle_four_089e20(uint32_t context, uint32_t value, uint32_t selection, uint32_t parameter);
extern "C" unsigned cro_target_Battle_getspeciesproperty_07bee8(unsigned context, unsigned value, unsigned selection);
extern "C" unsigned cro_target_Battle_property_000388(unsigned context, unsigned value);
extern "C" unsigned cro_target_Battle_resolvegroup_090864(void * context, void * value, unsigned selection);
extern "C" void * cro_target_Battle_carouselpart_000658(void * context, unsigned value);
extern "C" void * cro_target_Battle_panelloadentry_000550(void * context, unsigned value);
extern "C" void cro_target_Battle_choicecontrolstart_0015d0(void * context, unsigned value, unsigned selection, void * parameter, unsigned count, unsigned options);
extern "C" void cro_target_Battle_collect_027f14(void * context, void * value);
extern "C" void cro_target_Battle_eventarg_08626c(unsigned context, unsigned value);
extern "C" void cro_target_Battle_finalizeitemload_09a3e0(void * context);
extern "C" void cro_target_Battle_notification_089e94(void * context, unsigned value, unsigned selection);
extern "C" void cro_target_Battle_rosterselectionapply_06ed9c(SceneRosterPanel * context, int value);

// Original argument preparation at CRO file offset 0xe624, callee 0x89e94.
extern "C" void battle_forward_arguments_at_00e624(unsigned context, unsigned value)
{
    cro_target_Battle_notification_089e94(reinterpret_cast<void *>(context), static_cast<unsigned>(value), static_cast<unsigned>(value));
    __nop();
}

// Original argument preparation at CRO file offset 0xffc4, callee 0x27f14.
extern "C" void battle_forward_arguments_at_00ffc4(unsigned context, unsigned value)
{
    cro_target_Battle_collect_027f14(reinterpret_cast<void *>(context), reinterpret_cast<void *>(*reinterpret_cast<const unsigned *>(value + 0xab0u)));
    __nop();
}

// Original argument preparation at CRO file offset 0x1b060, callee 0x388.
extern "C" unsigned battle_forward_arguments_at_01b060(unsigned context, unsigned value, unsigned selection)
{
    unsigned result = cro_target_Battle_property_000388(static_cast<unsigned>(static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(selection + 0x0u))), static_cast<unsigned>(0x4u));
    __nop();
    return result;
}

// Original argument preparation at CRO file offset 0x1b0bc, callee 0x8626c.
extern "C" void battle_forward_arguments_at_01b0bc(unsigned context, unsigned value, unsigned selection)
{
    cro_target_Battle_eventarg_08626c(static_cast<unsigned>(0x1eu), static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(selection + 0x7u)));
    __nop();
}

// Original argument preparation at CRO file offset 0x214f0, callee 0x90864.
extern "C" unsigned battle_forward_arguments_at_0214f0(unsigned context, unsigned value, unsigned selection)
{
    unsigned result = cro_target_Battle_resolvegroup_090864(reinterpret_cast<void *>(context), reinterpret_cast<void *>(value), static_cast<unsigned>(((selection << 19) >> 27)));
    __nop();
    return result;
}

// Original argument preparation at CRO file offset 0x24934, callee 0x89e20.
extern "C" uint32_t battle_forward_arguments_at_024934(unsigned context, unsigned value, unsigned selection, unsigned parameter)
{
    uint32_t result = cro_target_Battle_four_089e20(static_cast<uint32_t>(context), static_cast<uint32_t>(0x6au), static_cast<uint32_t>(selection), static_cast<uint32_t>(parameter));
    __nop();
    return result;
}

// Original argument preparation at CRO file offset 0x2aa78, callee 0x7bee8.
extern "C" unsigned battle_forward_arguments_at_02aa78(unsigned context, unsigned value)
{
    unsigned result = cro_target_Battle_getspeciesproperty_07bee8(static_cast<unsigned>(context), static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(value + 0x239u)), static_cast<unsigned>(0x9u));
    __nop();
    return result;
}

// Original argument preparation at CRO file offset 0x47dac, callee 0x6ed9c.
extern "C" void battle_forward_arguments_at_047dac(unsigned context, unsigned value)
{
    cro_target_Battle_rosterselectionapply_06ed9c(reinterpret_cast<SceneRosterPanel *>(context), static_cast<int>(*reinterpret_cast<const unsigned char *>(value + 0x40u)));
    __nop();
}

// Original argument preparation at CRO file offset 0x6234c, callee 0x9a3e0.
extern "C" void battle_forward_arguments_at_06234c(unsigned context, unsigned value, unsigned selection)
{
    cro_target_Battle_finalizeitemload_09a3e0(reinterpret_cast<void *>(*reinterpret_cast<const unsigned *>(selection + 0x428u)));
    __nop();
}

// Original argument preparation at CRO file offset 0x6d69c, callee 0x15d0.
extern "C" void battle_forward_arguments_at_06d69c(unsigned context, unsigned value)
{
    cro_target_Battle_choicecontrolstart_0015d0(reinterpret_cast<void *>(*reinterpret_cast<const unsigned *>(context + 0x0u)), static_cast<unsigned>(0x0u), static_cast<unsigned>(value), reinterpret_cast<void *>(*reinterpret_cast<const unsigned *>(context + 0x14u)), static_cast<unsigned>(0x0u), static_cast<unsigned>(0x0u));
    __nop();
}

// Original argument preparation at CRO file offset 0x75464, callee 0x740.
extern "C" int battle_forward_arguments_at_075464(unsigned context, unsigned value)
{
    int result = cro_target_Battle_ready_000740(reinterpret_cast<void *>(context), reinterpret_cast<void *>((value + 0x174u)));
    __nop();
    return result;
}

// Original argument preparation at CRO file offset 0xb0c30, callee 0x550.
extern "C" void * battle_forward_arguments_at_0b0c30(unsigned context)
{
    void * result = cro_target_Battle_panelloadentry_000550(reinterpret_cast<void *>(context), static_cast<unsigned>(0x44u));
    __nop();
    return result;
}

// Original argument preparation at CRO file offset 0xb10e0, callee 0x550.
extern "C" void * battle_forward_arguments_at_0b10e0(unsigned context)
{
    void * result = cro_target_Battle_panelloadentry_000550(reinterpret_cast<void *>(context), static_cast<unsigned>(0x4fu));
    __nop();
    return result;
}

// Original argument preparation at CRO file offset 0xb1394, callee 0x658.
extern "C" void * battle_forward_arguments_at_0b1394(unsigned context)
{
    void * result = cro_target_Battle_carouselpart_000658(reinterpret_cast<void *>(context), static_cast<unsigned>(0x5au));
    __nop();
    return result;
}
