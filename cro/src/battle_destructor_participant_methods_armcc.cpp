#include "battle_participant_view_lifecycle_armcc.cpp"

// CRO file offset 0x26a50.
extern "C" void battle_destroy_selection_packet_captured_buffer(LifecycleSelectionPacket *packet, void *initial_buffer)
{
    __schedule_barrier();
    const Byte *table = cro_address_Battle_026ac0;
    void *allocation = initial_buffer;
    __schedule_barrier();
    packet->methods = table;
    if (allocation) {
        cro_target_Battle_deallocate_000208(allocation);
        packet->buffer = 0;
    }
    LifecycleResource *query = reinterpret_cast<LifecycleResource *>(packet->query);
    if (query) {
        query->methods->release(query);
        packet->query = 0;
    }
    LifecycleResource *view = static_cast<LifecycleResource *>(packet->view);
    if (view) {
        view->methods->release(view);
        packet->view = 0;
    }
    cro_target_Battle_deallocate_000208(packet);
}

// CRO file offset 0x275a4.
extern "C" void battle_destroy_alternate_packet_captured_buffer(LifecycleAlternatePacket *packet, void *initial_buffer)
{
    __schedule_barrier();
    const Byte *table = cro_address_Battle_027614;
    void *allocation = initial_buffer;
    __schedule_barrier();
    packet->methods = table;
    if (allocation) {
        cro_target_Battle_deallocate_000208(allocation);
        packet->buffer = 0;
    }
    if (packet->query) {
        packet->query->methods->release(packet->query);
        packet->query = 0;
    }
    if (packet->view) {
        packet->view->methods->release(packet->view);
        packet->view = 0;
    }
    cro_target_Battle_deallocate_000208(packet);
}
