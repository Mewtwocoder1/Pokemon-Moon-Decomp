#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" void cro_target_Battle_setmessage_0009e8(void *,const wchar_t *);
extern "C" void cro_target_Battle_playeffect_000e08(void *,void *,const char *);

// CRO file offset 0x3b1bc. Display the set dummy message.
extern "C" void battle_display_dummy_set_message(void *,void *,void *message)
{
    cro_target_Battle_setmessage_0009e8(message,L"DummyMsg(Set)");
}

// CRO file offset 0x3b1e4. Display the standard dummy message.
extern "C" void battle_display_dummy_standard_message(void *,void *,void *message)
{
    cro_target_Battle_setmessage_0009e8(message,L"DummyMsg(Std)");
}

// CRO file offset 0x46980. Start the model effect.
extern "C" void battle_start_model_animation_effect(void *state,void *context)
{
    cro_target_Battle_playeffect_000e08(field<void *>(state,160),context,"AK_EffectStart01");
}

