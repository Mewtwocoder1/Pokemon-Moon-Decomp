#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x610d4.
extern "C" void battle_initialize_item_layout_with_default_fields(void *view, void *controller, const BattleItemLayoutData *configuration, unsigned kind, unsigned zero)
{
    const void *methods = cro_address_Battle_06115c;
    cro::field<void *>(view, 4) = controller;
    __schedule_barrier();
    cro::field<const void *>(view, 0) = methods;
    cro::field<unsigned>(view, 8) = configuration->words[1];
    cro::field<unsigned>(view, 12) = configuration->words[0];
    cro::field<unsigned>(view, 16) = configuration->words[2];
    cro::field<unsigned>(view, 20) = configuration->words[3];
    const BattleItemLayoutPair pair = {configuration->words[4], kind};
    cro::field<BattleItemLayoutPair>(view, 24) = pair;
    cro::field<unsigned char>(view, 61) = zero;
    cro::field<unsigned char>(view, 96) = zero;
    cro::field<unsigned char>(view, 60) = zero;
    for (unsigned index = 5; index < 12; ++index)
        cro::field<unsigned>(view, 12 + index * 4) = configuration->words[index];
}
