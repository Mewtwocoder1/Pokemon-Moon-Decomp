#ifndef SAVEDATA_NET_APP_COMMON_SAVE_H
#define SAVEDATA_NET_APP_COMMON_SAVE_H

#include <stdint.h>

struct net_app_common_save_utility {
    const void *vtable;
    uint8_t teardown_state;
    uint8_t unknown_05[3];
    uint32_t timeout_storage[12];
    uint8_t save_pending;
};

#endif
