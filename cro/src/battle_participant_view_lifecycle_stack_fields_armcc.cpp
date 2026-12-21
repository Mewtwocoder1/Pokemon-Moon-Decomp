#include "battle_participant_view_lifecycle_armcc.cpp"

union StackFloat {float value; unsigned representation;};

extern "C" Byte *battle_initialize_participant_view_stack_weight(Byte *storage, void *owner, void *configuration, Byte *context, StackFloat incoming_weight, void *heap)
{
    const float weight=incoming_weight.value;
    __schedule_barrier();
    Byte *base = cro_target_Battle_initializeview_047590(storage + 3508);
    base = cro_target_Battle_initializeviewstate_08a288(base + 24);
    base = cro_target_Battle_initializeviewqueue_0501b0(base + 16);
    base = cro_target_Battle_initializeviewcounter_049eb0(base + 28) - 3576;
    const unsigned zero = 0;
    cro::field<unsigned>(base, 3584) = zero;
    cro::field<unsigned>(base, 3588) = zero;
    base = cro_target_Battle_initializeparticipantrecords_0b40a8(base + 4192);
    base = cro_target_Battle_constructviewrecords_000238(base + 84, cro_address_Battle_026678, 496, 5);
    base = cro_target_Battle_initializeviewbase_0003e0(base + 3092);
    base = cro_target_Battle_initializeviewevent_0dc200(base + 40);
    base = cro_target_Battle_initializeviewlistener_0dc298(base + 52);
    base = cro_target_Battle_initializeviewlist_00206c(base + 700);
    base = cro_target_Battle_initializeviewstatus_050498(base + 340);
    base = cro_target_Battle_initializeviewresult_049e30(base + 16);
    base = cro_target_Battle_initializeviewtail_0474a4(base + 896) - 9412;
    cro::field<void *>(base, 0) = owner;
    cro::field<void *>(base, 4) = configuration;
    cro::field<void *>(base, 8) = context;
    cro::field<Byte>(base, 3644) = zero;
    cro::field<unsigned>(base, 20) = zero;
    cro::field<Byte>(base, 24) = zero;
    cro::field<float>(base, 12) = weight;
    cro::field<void *>(base, 16) = heap;
    cro::field<void *>(base, 28) = context + 328;
    void *resource = cro_target_Battle_allocaterender_000210(196, heap);
    if (resource)
        resource = cro_target_Battle_constructviewresource_02cea8(resource);
    cro::field<void *>(base, 3596) = resource;
    if (cro_target_Battle_checkviewresource_0dd59c(configuration)) {
        void *primary = cro_target_Battle_allocaterender_000210(28, heap);
        if (primary)
            primary = cro_target_Battle_constructprimaryview_0314f8(primary, configuration, context);
        cro::field<void *>(base, 3588) = primary;
    } else if (cro_target_Battle_checkalternateviewresource_0dd4fc(configuration)) {
        void *alternate = cro_target_Battle_allocaterender_000210(2552, heap);
        if (alternate)
            alternate = cro_target_Battle_constructalternateview_02b134(alternate, configuration, context, cro_target_Battle_getalternateviewparameter_0ddbf0(configuration));
        cro::field<void *>(base, 3584) = alternate;
    }
    cro::field<Byte>(base, 3600) = 4;
    cro::field<Byte>(base, 3601) = 31;
    cro::field<Byte>(base, 3602) = 4;
    cro::field<Byte>(base, 3603) = 4;
    cro::field<Byte>(base, 3608) = zero;
    cro::field<void *>(base, 3604) = 0;
    if (cro::field<void *>(base, 3584) || cro::field<void *>(base, 3588)) {
        void *container = cro_target_Battle_allocaterender_000210(16, heap);
        if (container)
            container = cro_target_Battle_constructviewcontainer_0003e8(container, heap);
        cro::field<void *>(base, 3604) = container;
    }
    cro_target_Battle_initializeviewselection_01294c(base);
    return base;
}
