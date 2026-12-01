#ifdef NON_MATCHING

#include "runtime/startup.h"

extern void runtime_init_service_dependencies(void); /* 0x00104d04 */
extern int32_t runtime_acquire_service_manager(void); /* 0x0010694c */

// UNMATCHED (needs heavy pass)
int32_t runtime_init_services(void)
{
    runtime_init_service_dependencies();
    return runtime_acquire_service_manager();
}

#endif
