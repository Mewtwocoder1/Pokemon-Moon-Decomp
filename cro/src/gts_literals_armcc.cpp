#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_GTS_000e24[];
extern "C" uint32_t cro_target_GTS_words_000194(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_GTS_000ea4[];
extern "C" uint32_t cro_target_GTS_words_00018c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_GTS_000ee8[];
extern "C" uint32_t cro_target_GTS_words_000184(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_GTS_000ef8[];
extern "C" unsigned char cro_address_GTS_000f3c[];
extern "C" unsigned char cro_address_GTS_000f94[];
extern "C" unsigned char cro_address_GTS_000fa4[];
extern "C" unsigned char cro_address_GTS_000fb4[];
extern "C" unsigned char cro_address_GTS_000fc4[];
extern "C" unsigned char cro_address_GTS_001030[];
extern "C" unsigned char cro_address_GTS_001040[];
extern "C" unsigned char cro_address_GTS_00130c[];
extern "C" unsigned char cro_address_GTS_00131c[];
extern "C" unsigned char cro_address_GTS_001378[];
extern "C" unsigned char cro_address_GTS_001388[];
extern "C" unsigned char cro_address_GTS_001458[];
extern "C" unsigned char cro_address_GTS_001468[];
extern "C" unsigned char cro_address_GTS_0014b4[];
extern "C" unsigned char cro_address_GTS_001584[];
extern "C" unsigned char cro_address_GTS_001594[];
extern "C" unsigned char cro_address_GTS_001640[];
extern "C" unsigned char cro_address_GTS_001650[];
extern "C" unsigned char cro_address_GTS_001710[];
extern "C" unsigned char cro_address_GTS_001720[];
extern "C" unsigned char cro_address_GTS_001794[];
extern "C" unsigned char cro_address_GTS_0017a4[];
extern "C" unsigned char cro_address_GTS_0017b4[];
extern "C" unsigned char cro_address_GTS_0017c4[];
extern "C" unsigned char cro_address_GTS_001ba4[];
extern "C" unsigned char cro_address_GTS_013768[];
extern "C" unsigned char cro_address_GTS_018014[];
extern "C" uint32_t cro_target_GTS_words_011ae0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GTS_words_000d0c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_GTS_018ae4[];
extern "C" unsigned char cro_address_GTS_018d98[];
extern "C" uint32_t cro_target_GTS_words_0126f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_GTS_release_0001bc(void *);
extern "C" unsigned char cro_address_GTS_018da8[];

// CRO file offset 0xe0c, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_000e0c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_000e24);
    uint32_t result_3 = cro_target_GTS_words_000194((first + 0x20u), reinterpret_cast<uintptr_t>(cro_address_GTS_000e24), third, fourth);
    return (result_3 - 0x20u);
}

// CRO file offset 0xe84, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_000e84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_000ea4);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8);
    uint32_t result_5 = cro_target_GTS_words_00018c(loaded_4, second, third, fourth);
    return first;
}

// CRO file offset 0xedc, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_000edc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_000ee8);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_000ee8), third, fourth);
}

// CRO file offset 0xeec, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_000eec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_000ef8);
    return first;
}

// CRO file offset 0xf24, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_000f24(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_000f3c);
    uint32_t result_3 = cro_target_GTS_words_000194((first + 0x20u), reinterpret_cast<uintptr_t>(cro_address_GTS_000f3c), third, fourth);
    return (result_3 - 0x20u);
}

// CRO file offset 0xf88, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_000f88(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_000f94);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_000f94), third, fourth);
}

// CRO file offset 0xf98, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_000f98(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_000fa4);
    return first;
}

// CRO file offset 0xfa8, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_000fa8(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_000fb4);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_000fb4), third, fourth);
}

// CRO file offset 0xfb8, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_000fb8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_000fc4);
    return first;
}

// CRO file offset 0x1024, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_001024(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001030);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_001030), third, fourth);
}

// CRO file offset 0x1034, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_001034(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001040);
    return first;
}

// CRO file offset 0x1300, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_001300(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_00130c);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_00130c), third, fourth);
}

// CRO file offset 0x1310, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_001310(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_00131c);
    return first;
}

// CRO file offset 0x136c, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_00136c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001378);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_001378), third, fourth);
}

// CRO file offset 0x137c, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_00137c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001388);
    return first;
}

// CRO file offset 0x144c, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_00144c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001458);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_001458), third, fourth);
}

// CRO file offset 0x145c, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_00145c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001468);
    return first;
}

// CRO file offset 0x1494, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_001494(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_0014b4);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x20);
    uint32_t result_5 = cro_target_GTS_words_00018c(loaded_4, second, third, fourth);
    return first;
}

// CRO file offset 0x1578, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_001578(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001584);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_001584), third, fourth);
}

// CRO file offset 0x1588, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_001588(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001594);
    return first;
}

// CRO file offset 0x1634, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_001634(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001640);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_001640), third, fourth);
}

// CRO file offset 0x1644, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_001644(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001650);
    return first;
}

// CRO file offset 0x1704, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_001704(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001710);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_001710), third, fourth);
}

// CRO file offset 0x1714, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_001714(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001720);
    return first;
}

// CRO file offset 0x1788, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_001788(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_001794);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_001794), third, fourth);
}

// CRO file offset 0x1798, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_001798(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_0017a4);
    return first;
}

// CRO file offset 0x17a8, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_0017a8(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_0017b4);
    return cro_target_GTS_words_000184(first, reinterpret_cast<uintptr_t>(cro_address_GTS_0017b4), third, fourth);
}

// CRO file offset 0x17b8, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_0017b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_0017c4);
    return first;
}

// CRO file offset 0x1b9c, including its literal pool.
extern "C" uint32_t gts_read_value_return_at_001b9c(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_GTS_001ba4);
}

// CRO file offset 0x13760, including its literal pool.
extern "C" uint32_t gts_read_value_return_at_013760(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_GTS_013768);
}

// CRO file offset 0x17ff4, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_017ff4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_018014);
    uint32_t result_5 = cro_target_GTS_words_011ae0(first, second, third, fourth);
    return first;
}

// CRO file offset 0x18abc, including its literal pool.
extern "C" uint32_t gts_write_fields_return_at_018abc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_GTS_words_000d0c(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_018ae4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    return result_2;
}

// CRO file offset 0x18d80, including its literal pool.
extern "C" void gts_initialize_and_forward_write_at_018d80(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_018d98);
    uint32_t result_3 = cro_target_GTS_words_0126f8(first, reinterpret_cast<uintptr_t>(cro_address_GTS_018d98), third, fourth);
    cro_target_GTS_release_0001bc(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x18d9c, including its literal pool.
extern "C" uint32_t gts_initialize_and_forward_write_at_018d9c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GTS_018da8);
    return cro_target_GTS_words_0126f8(first, reinterpret_cast<uintptr_t>(cro_address_GTS_018da8), third, fourth);
}
