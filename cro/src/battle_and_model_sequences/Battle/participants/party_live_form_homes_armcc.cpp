#include "../../../Battle/participants/participant_commands_armcc.cpp"

struct PartyFormArguments {void *volatile destination;const void *volatile source;};

// CRO file offset 0x7c148. Restore special forms from the original party where required.
extern "C" void battle_party_live_form_pair_10(PartyFormArguments arguments)
{

    const unsigned count = cro_target_Battle_partycount_000290(arguments.destination);
    if (!count)
        return;
    __schedule_barrier();
    const unsigned first_species = 382;
    const unsigned second_species = first_species + 364;
    const unsigned third_species = first_species + 336;
    for (unsigned i = 0; i < count; ++i) {
        void *member = cro_target_Battle_partymember_0002f0(arguments.destination, i);
        const void *original = cro_target_Battle_constpartymember_000298(arguments.source, i);
        const unsigned species = cro_target_Battle_partymonsno_0002a0(member);
        if (species == 716) {
            cro_target_Battle_changeform_000320(member, 0);
            __nop();
            __nop();
            continue;
        }
        if (species == first_species) {
            cro_target_Battle_changeform_000320(member, 0);
            __nop();
            __nop();
        } else {
            const unsigned relative = species - 256;
            __schedule_barrier();
            __schedule_barrier();
            if (relative == 127) {
                cro_target_Battle_changeform_000320(member, 0);
                __nop();
                __nop();
            }
        }
        if (species == second_species) {
            cro_target_Battle_changeform_000320(member, 0);
            __nop();
            __nop();
        } else {
            unsigned alternate_species=species-768;
            __schedule_barrier();
            if(alternate_species==6) {
            const Byte form = cro_target_Battle_partymemberform_000510(member);
            __nop();
            __nop();
            cro_target_Battle_changeform_000320(member, cro_target_Battle_coreform_001278(form));
            __nop();
            __nop();
            continue;
            }
        }
        if (species == third_species)
            cro_target_Battle_changeform_000320(member, cro_target_Battle_partymemberform_000510(original));
    }
}
