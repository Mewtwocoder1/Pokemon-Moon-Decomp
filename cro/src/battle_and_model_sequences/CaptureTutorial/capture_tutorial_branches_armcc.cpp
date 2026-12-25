#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_CaptureTutorial_words_000278(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_000280(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_0002e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_0002f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_000320(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_000368(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_000370(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_002030(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_CaptureTutorial_release_0001c0(void *);
extern "C" uint32_t cro_target_CaptureTutorial_words_0001c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_000398(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_000538(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xf78.
extern "C" uint32_t capture_tutorial_forward_loaded_at_000f78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_000278(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xd8), second, third, fourth);
}

// CRO file offset 0xf80.
extern "C" uint32_t capture_tutorial_forward_loaded_at_000f80(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_000280(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xd8), second, third, fourth);
}

// CRO file offset 0x1328.
extern "C" uint32_t capture_tutorial_forward_loaded_at_001328(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_0002e8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xd8), second, third, fourth);
}

// CRO file offset 0x1330.
extern "C" uint32_t capture_tutorial_forward_loaded_at_001330(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_0002f0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xd8), second, third, fourth);
}

// CRO file offset 0x150c.
extern "C" uint32_t capture_tutorial_forward_at_00150c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_000320(first, second, third, fourth);
}

// CRO file offset 0x1bd8.
extern "C" uint32_t capture_tutorial_forward_loaded_at_001bd8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_000368(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xd8), second, third, fourth);
}

// CRO file offset 0x1c28.
extern "C" uint32_t capture_tutorial_forward_loaded_at_001c28(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_000370(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xd8), second, third, fourth);
}

// CRO file offset 0x1c98.
extern "C" uint32_t capture_tutorial_forward_at_001c98(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_000380(first, second, third, fourth);
}

// CRO file offset 0x2020.
extern "C" void capture_tutorial_release_result_at_002020(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_CaptureTutorial_release_0001c0(reinterpret_cast<void *>(cro_target_CaptureTutorial_words_002030(first, second, third, fourth)));
}

// CRO file offset 0x2578.
extern "C" uint32_t capture_tutorial_forward_at_002578(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_0001c0(first, second, third, fourth);
}

// CRO file offset 0x26f0.
extern "C" uint32_t capture_tutorial_forward_at_0026f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_0001c0(first, second, third, fourth);
}

// CRO file offset 0x291c.
extern "C" uint32_t capture_tutorial_forward_at_00291c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_0001c0(first, second, third, fourth);
}

// CRO file offset 0x3ca0.
extern "C" uint32_t capture_tutorial_register_pokemon_name_number(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_000398(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x8b8), second, third, fourth);
}

// CRO file offset 0x3cc4.
extern "C" uint32_t capture_tutorial_forward_at_003cc4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_CaptureTutorial_words_000538(first, second, third, fourth);
}
