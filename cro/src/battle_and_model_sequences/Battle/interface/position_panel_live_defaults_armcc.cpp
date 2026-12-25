#include <stdint.h>
template<class T> static inline volatile T &member(void *object, int offset)
{
    return *reinterpret_cast<volatile T *>(static_cast<unsigned char *>(object) + offset);
}
__global_reg(5) unsigned configuration_default;
__global_reg(7) const unsigned *layout_defaults;
__global_reg(3) unsigned layout_option;
__global_reg(4) unsigned layout_tail;

// CRO file offsets 0xa1964–0xa198c. Initialize the configuration after the base constructor.
extern "C" void battle_position_panel_configuration_defaults(void *request)
{
    member<uint8_t>(request, 36) = configuration_default;
    member<uint16_t>(request, 28) = configuration_default;
    member<uint16_t>(request, 30) = configuration_default;
    member<uint8_t>(request, 37) = configuration_default;
    member<uint8_t>(request, 38) = configuration_default;
    member<uint8_t>(request, 39) = configuration_default;
    member<uint8_t>(request, 52) = configuration_default;
    member<uint8_t>(request, 53) = configuration_default;
}

// CRO file offsets 0xa1a8c–0xa1a94. Read the layout option and trailing default.
extern "C" void battle_position_panel_capture_layout_defaults()
{
    layout_option = layout_defaults[26];
    layout_tail = layout_defaults[28];
}
