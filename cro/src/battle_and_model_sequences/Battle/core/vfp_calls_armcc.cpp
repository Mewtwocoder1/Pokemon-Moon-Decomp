#include "../../../battle_imports.hpp"

#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_fourfpone_072bbc(uint32_t, uint32_t, uint32_t, uint32_t, float);
extern "C" uint32_t cro_target_Battle_four_077070(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_onefpone_000928(uint32_t, float);
extern "C" void cro_target_Battle_volume_001770(float, unsigned);
extern "C" bool cro_target_Battle_isfade_001910();
extern "C" void cro_target_Battle_pop_001ef8();
extern "C" void cro_target_Battle_start_001f08(unsigned, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

namespace {

struct AudioFade {
    uint8_t reserved[12];
    float volume;
    uint8_t secondary;
    uint8_t active;
    uint8_t ducking;
    uint8_t interrupted;
};

struct SavedBgm {
    unsigned reserved;
    int saved_count;
};

} // namespace

namespace cro { namespace battle {

struct PendingBgm {
    uint8_t reserved;
    uint8_t pending;
    uint8_t padding[6];
    unsigned track_id;
};

} }

using cro::battle::PendingBgm;

// CRO file offset 0xdba78.
extern "C" void battle_pop_bgm_only(SavedBgm *state)
{
    while (state->saved_count > 0) {
        __nop();
        cro_target_Battle_pop_001ef8();
        --state->saved_count;
        cro_target_Battle_four_000188(0, 0, 0, 0);
    }
}

// CRO file offset 0xdbae4.
extern "C" void battle_start_bgm_ducking_at_0dbae4(AudioFade *fade)
{
    if (!fade->active) {
        const float volume = 0.85f;
        cro_target_Battle_volume_001770(volume, 20);
        fade->ducking = 1;
        fade->volume = volume;
    }
}

// CRO file offset 0x79260. Lower the BGM volume during a voice event.
extern "C" void battle_duck_bgm_for_voice(AudioFade *fade)
{
    if (fade->secondary || fade->ducking)
        return;
    const bool active = fade->active != 0;
    const float volume = active ? 0.0f : 0.75f;
    __schedule_barrier();
    if (active)
        return;
    cro_target_Battle_volume_001770(volume, 10);
    fade->interrupted = 1;
    __schedule_barrier();
    fade->volume = volume;
}

// CRO file offset 0xdbb24.
extern "C" void battle_start_bgm_fade_at_0dbb24(AudioFade *fade)
{
    fade->active = 1;
    const float volume = 0.5f;
    cro_target_Battle_volume_001770(volume, 30);
    fade->volume = volume;
}

// CRO file offset 0xdbb58.
extern "C" void battle_clear_bgm_ducking_at_0dbb58(AudioFade *fade)
{
    if (fade->ducking) {
        const float volume = 1.0f;
        cro_target_Battle_volume_001770(volume, 20);
        fade->ducking = 0;
        fade->volume = volume;
    }
}

// CRO file offset 0xdbb98.
extern "C" void battle_clear_bgm_interruption_at_0dbb98(AudioFade *fade)
{
    if (fade->interrupted) {
        const float volume = 1.0f;
        cro_target_Battle_volume_001770(volume, 10);
        fade->interrupted = 0;
        fade->volume = volume;
    }
}

// CRO file offset 0xdbbd8.
extern "C" void battle_reset_bgm_fade_at_0dbbd8(AudioFade *fade)
{
    fade->active = 0;
    const float volume = 1.0f;
    cro_target_Battle_volume_001770(volume, 30);
    fade->volume = volume;
}

// CRO file offset 0xdbc0c.
extern "C" void battle_start_secondary_fade_at_0dbc0c(AudioFade *fade)
{
    fade->secondary = 1;
    const float volume = 0.75f;
    cro_target_Battle_volume_001770(volume, 30);
    fade->volume = volume;
}

// CRO file offset 0xdbc40.
extern "C" void battle_reset_secondary_fade_at_0dbc40(AudioFade *fade)
{
    fade->secondary = 0;
    const float volume = 1.0f;
    cro_target_Battle_volume_001770(volume, 30);
    fade->volume = volume;
}

// CRO file offset 0xdbc74.
extern "C" void battle_start_pending_bgm_after_fade(PendingBgm *state)
{
    if (state->pending && !cro_target_Battle_isfade_001910()) {
        state->pending = 0;
        cro_target_Battle_start_001f08(state->track_id, 0);
    }
}

// CRO file offset 0x3e46c.
extern "C" uint32_t battle_vfp_call_and_return_at_03e46c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x20) = word_1;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x3c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x40) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x44) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x48) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x4c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x50) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x54) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x58) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x5c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x74) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x78) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x7c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x84) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x88) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x8c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x94) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x98) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x9c) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0xa0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0xa4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0xa8) = 0.0f;
    uint32_t result_25 = cro_target_Battle_fourfpone_072bbc((static_cast<uint32_t>(word_0) + 0xd8u), word_1, word_2, word_3, 0.0f);
    return (static_cast<uint32_t>(result_25) - 0xd8u);
}

// CRO file offset 0x69e18.
extern "C" uint32_t battle_vfp_indirect_dispatch_at_069e18_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x124);
    uint32_t result_6 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(word_0);
    if (result_6 != 0u) {
        return result_6;
    } else {
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>(word_1) << 2))), 0xf0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0xbc);
        if (loaded_13 == 0x19u) {
            return cro_target_Battle_four_077070(word_0, word_1, 1u, 2u);
        } else {
            cro_target_Battle_four_077070(word_0, word_1, 1u, 1u);
            return cro_target_Battle_onefpone_000928((static_cast<uint32_t>(word_1) >> 1), 0.8299999833106995f);
        }
    }
}
