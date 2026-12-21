#include "battle_presentation_dispatch_armcc.cpp"

struct PresentationModelTag { unsigned tag; void *model; void *state; };

// CRO file offset 0x4da38.
extern "C" __value_in_regs PresentationModelTag battle_register_secondary_presentation_model(void *state,void *model)
{
    cro_target_Battle_bind_000ff0(field<void *>(state,636),model);
    cro_target_Battle_bind_000fd8(field<void *>(state,588),model);
    PresentationModelTag result={192,model,state};
    __schedule_barrier();
    field<volatile unsigned char>(model,312)=result.tag;
    return result;
}
