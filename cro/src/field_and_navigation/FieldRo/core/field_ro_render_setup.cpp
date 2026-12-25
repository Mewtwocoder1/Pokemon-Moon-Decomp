#ifdef NON_MATCHING
// Guarded source for the verified instruction windows in the layout manifest.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct RenderParams {
    uint8_t reserved[112];
    unsigned first, second;
    uint16_t width, height;
};
struct GraphicsState {
    uint8_t reserved[12];
    unsigned active;
};
struct DisplayExtent {
    uint8_t reserved[8];
    unsigned width, height;
};
struct RenderTarget {
    uint8_t reserved[8];
    DisplayExtent extent;
};
struct CommandState {
    uint8_t reserved[684];
    unsigned *commands;
};
typedef void (*SetRange)(void *, unsigned, unsigned);
typedef unsigned (*GetValue)(void *);
struct RenderObject {
    void *methods;
    void *state;
    uint8_t reserved_8[92];
    uint8_t first[64];
};
} // namespace

extern "C" {
extern GraphicsState *cro_address_FieldRo_023c38;
extern CommandState *cro_address_FieldRo_023c3c;
extern GraphicsState *cro_address_FieldRo_02b8c8;
extern CommandState *cro_address_FieldRo_02b8cc;
void cro_target_FieldRo_prepare_001464(GraphicsState *, unsigned);
RenderTarget *cro_target_FieldRo_display_00146c(GraphicsState *, unsigned);
void cro_target_FieldRo_viewport_001474(GraphicsState *, unsigned, unsigned, unsigned, unsigned);
void cro_target_FieldRo_scissor_00147c(GraphicsState *, unsigned, unsigned, unsigned, unsigned);
void cro_target_FieldRo_commands_001484(unsigned *, void *, unsigned);
void cro_target_FieldRo_commands_00148c(unsigned *, void *, unsigned);
void cro_target_FieldRo_finish_001494(GraphicsState *);
void cro_target_FieldRo_update_0012c4(void *);
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
}

namespace {
template<GraphicsState *&graphics, void (*Apply)(GraphicsState *, unsigned, unsigned, unsigned, unsigned)>
static __forceinline void apply_extent(unsigned x, unsigned y, unsigned width, unsigned height)
{
    if (!graphics->active)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    Apply(graphics, x, y, width, height);
}
template<GraphicsState *&graphics, CommandState *&device>
static __forceinline void configure_render_target(RenderObject *object, const RenderParams *params)
{
    field<SetRange>(object->methods, 28)(object, params->first, params->second);
    graphics->active = 1;
    cro_target_FieldRo_prepare_001464(graphics, 1);
    if (cro_target_FieldRo_display_00146c(graphics, 0)) {
        if (params->width && params->height) {
            unsigned width = params->width;
            unsigned height = params->height;
            apply_extent<graphics, cro_target_FieldRo_viewport_001474>(0, 0, width, height);
            width = params->width;
            height = params->height;
            apply_extent<graphics, cro_target_FieldRo_scissor_00147c>(0, 0, width, height);
            __nop();
            __nop();
        } else {
            DisplayExtent *extent = &cro_target_FieldRo_display_00146c(graphics, 0)->extent;
            unsigned width = extent->width;
            unsigned height = extent->height;
            apply_extent<graphics, cro_target_FieldRo_viewport_001474>(0, 0, width, height);
            width = extent->width;
            height = extent->height;
            apply_extent<graphics, cro_target_FieldRo_scissor_00147c>(0, 0, width, height);
        }
    }
    field<unsigned>(object->state, 172) = field<GetValue>(object->methods, 20)(object);
    CommandState *state = device;
    unsigned *commands = state->commands;
    commands[0] = 0x80000056;
    commands[1] = 0x000f02c0;
    commands+=2;
    cro_target_FieldRo_commands_001484(commands, object->first, 0x00ff02c1);
    commands+=18;
    *commands++=0x8000005a;
    *commands++=0x000f02c0;
    cro_target_FieldRo_commands_00148c(commands, reinterpret_cast<uint8_t *>(object) + 164, 0xbf02c1);
    state->commands = commands + 14;
    cro_target_FieldRo_finish_001494(graphics);
    graphics->active = 0;
    cro_target_FieldRo_update_0012c4(object);
}
}

// File 0x023a0c, text +0x02388c.
extern "C" void field_ro_configure_render_target_023a0c(RenderObject *object, const RenderParams *params)
{
    configure_render_target<cro_address_FieldRo_023c38, cro_address_FieldRo_023c3c>(object, params);
}

// File 0x02b69c, text +0x02b51c.
extern "C" void field_ro_configure_render_target_02b69c(RenderObject *object, const RenderParams *params)
{
    configure_render_target<cro_address_FieldRo_02b8c8, cro_address_FieldRo_02b8cc>(object, params);
}
#endif
