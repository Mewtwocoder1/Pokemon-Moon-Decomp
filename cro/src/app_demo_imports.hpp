#ifndef CRO_APP_DEMO_IMPORTS_HPP
#define CRO_APP_DEMO_IMPORTS_HPP

#include <stdint.h>

// AppDemo.cro file offsets. Signatures describe the compiled providers.
extern "C" {

// 0x920
uint32_t app_demo_initialize_utility(uint32_t first, uint32_t second, uint32_t third, uint32_t);

// 0x125c
uint32_t app_demo_is_state_four(const void *object);

}

#endif
