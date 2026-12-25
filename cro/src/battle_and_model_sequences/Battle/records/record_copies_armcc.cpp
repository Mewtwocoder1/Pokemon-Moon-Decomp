#include <stdint.h>

namespace {

struct __attribute__((packed)) HalfwordTailRecord {
    uint32_t word;
    uint16_t tail;
};

struct __attribute__((packed)) ByteTailRecord {
    uint32_t word;
    uint8_t tail;
};

} // namespace

// The aggregate assignments emit the copy helpers placed in Battle.S.
// __ARM_common_memcpy4_6 is at CRO file offset 0x7b938.
extern "C" void battle_copy_halfword_tail_at_07b938(HalfwordTailRecord *destination,
                                                   const HalfwordTailRecord *source)
{
    *destination = *source;
}

// __ARM_common_memcpy4_5 is at CRO file offset 0xe2528.
extern "C" void battle_copy_byte_tail_at_0e2528(ByteTailRecord *destination,
                                               const ByteTailRecord *source)
{
    *destination = *source;
}
