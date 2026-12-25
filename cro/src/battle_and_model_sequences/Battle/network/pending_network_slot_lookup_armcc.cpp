#include "../../../Battle/network/network_static_armcc.cpp"

// CRO file offset 0xaa26c. Retrieve a pending record by network slot.
extern "C" NetworkTransferRecord *battle_find_pending_network_slot_checked(unsigned id)
{
    NetworkTransferRecord *record = find_network_transfer(cro_address_Battle_0aa2e4, id);
    if (!record) {
        cro_target_Battle_networkassert_000188(0, 0, 0, 0);
        return 0;
    }
    if (record->pending)
        return record;
    return 0;
}
