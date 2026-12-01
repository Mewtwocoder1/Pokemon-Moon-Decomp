#ifndef FESTIVAL_PACKET_MANAGER_H
#define FESTIVAL_PACKET_MANAGER_H

#include <stdint.h>

struct niji_network_system;

struct festa_information_message {
    uint8_t unknown_00[0x14];
    uint32_t message_state;
};

struct festa_send_timing {
    uint8_t unknown_00[6];
    uint16_t period_units; /* The send threshold uses 30 ticks per unit. */
};

struct festa_packet_manager {
    uint8_t unknown_00[0x18];
    struct niji_network_system *network_system;
    uint8_t unknown_1c[4];
    struct festa_information_message *information_message;
    uint8_t unknown_24[0x20];
    const struct festa_send_timing *send_timing;
    uint8_t unknown_48[0x35c];
    uint32_t send_elapsed_ticks;
};

struct festa_information_message *festa_packet_manager_get_information_message(
    const struct festa_packet_manager *manager);

#endif
