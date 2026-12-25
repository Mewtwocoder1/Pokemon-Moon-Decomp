#include "../../../Battle/presentation/resource_tables_armcc.cpp"

// CRO file offset 0xac8e0.
extern "C" unsigned battle_collect_type_affinities_typed_capture_reverse(unsigned incoming_type, Byte *incoming_output)
{
    Byte * output = incoming_output;
    __schedule_barrier();
    unsigned type = incoming_type;
    __schedule_barrier();
    Byte count = 0;
    const ItemManagerState &state = cro_address_Battle_0ac934;
    for (unsigned i = 0; i < 18; ++i) {
        const unsigned selected_type = type;
        __schedule_barrier();
        const signed char mode = state.mode;
        __schedule_barrier();
        const unsigned affinity = cro_target_Battle_typeaffinity_001810(selected_type, static_cast<Byte>(i), mode);
        if (affinity == 6 || affinity == 0)
            output[count++] = static_cast<Byte>(i);
    }
    return count;
}
