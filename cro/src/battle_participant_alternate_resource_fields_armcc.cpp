#include "battle_participant_view_lifecycle_armcc.cpp"

// CRO file offset 0x26610.
extern "C" void battle_construct_participant_alternate_resource(void *view, void *alternate, void *configuration, void *context, unsigned parameter)
{
    void *constructed = cro_target_Battle_constructalternateview_02b134(alternate, configuration, context, parameter);
    cro::field<void *>(view, 3584) = constructed;
    cro::field<Byte>(view, 3600) = 4;
    cro::field<Byte>(view, 3601) = 31;
    cro::field<Byte>(view, 3602) = 4;
    cro::field<Byte>(view, 3603) = 4;
}
