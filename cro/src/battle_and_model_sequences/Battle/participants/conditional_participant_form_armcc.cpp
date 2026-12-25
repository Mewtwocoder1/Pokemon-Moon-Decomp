#include "../../../Battle/presentation/animation_requests_armcc.cpp"
struct ParticipantFormData {
    unsigned flags;
    unsigned form;
};

// CRO file offset 0x7bec8. Resolve the packed override or stored participant form.
extern "C" __value_in_regs ParticipantFormData battle_select_cached_form(unsigned flags, unsigned force_form, const void *state)
{
    ParticipantFormData result;
    result.flags = flags;
    if (force_form | ((flags >> 5) & 1))
        result.form = flags & 31;
    else
        result.form = field<Byte>(state, 569);
    return result;
}
