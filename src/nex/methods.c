#include "runtime/original_text.h"
#include <stdint.h>

extern uintptr_t nn_nex_memorymanager_allocate_190d9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_memorymanager_allocate_190d9c");

/* VA 0x0017a570, file offset 0x07a570. nn::nex::RootObject::operator new(unsigned int). */
ORIGINAL_TEXT(text_nn_nex_rootobject_operator_new_17a570)
uintptr_t text_nn_nex_rootobject_operator_new_17a570(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    return nn_nex_memorymanager_allocate_190d9c(base, value, third, fourth);
}

/* VA 0x003f7530, file offset 0x2f7530. gflnet2::nex::NexManager::GetCredentials(). */
ORIGINAL_TEXT(text_gflnet2_nex_nexmanager_getcredentials_3f7530)
uint32_t text_gflnet2_nex_nexmanager_getcredentials_3f7530(int arg_1)
{
    uint32_t value_1;
    
    value_1 = 0;
    if (*(int *)(arg_1 + 0x138) != 0) {
        value_1 = *(uint32_t *)(*(int *)(arg_1 + 0x138) + 0x78);
    }
    return value_1;
}

/* VA 0x00483fb0, file offset 0x383fb0. nn::nex::qResult::operator bool() const. */
ORIGINAL_TEXT(text_nn_nex_qresult_operator_bool_483fb0)
int text_nn_nex_qresult_operator_bool_483fb0(int *arg_1)
{
    return (*arg_1 >> 0x1f) + 1;
}

/* VA 0x004a34b0, file offset 0x3a34b0. gflnet2::nex::NexManager::GetAuthenticationToken() const. */
ORIGINAL_TEXT(text_gflnet2_nex_nexmanager_getauthenticationtoken_4a34b0)
uintptr_t text_gflnet2_nex_nexmanager_getauthenticationtoken_4a34b0(uintptr_t base)
{
    return base + 0x28;
}

/* VA 0x004a3520, file offset 0x3a3520. gflnet2::nex::NexRankingClient::IsConnecting() const. */
ORIGINAL_TEXT(text_gflnet2_nex_nexrankingclient_isconnecting_4a3520)
uintptr_t text_gflnet2_nex_nexrankingclient_isconnecting_4a3520(const uint8_t *object)
{
    return *(int8_t *)(object + 5);
}

/* VA 0x004a3528, file offset 0x3a3528. gflnet2::nex::NexDataStoreClient::IsConnecting() const. */
ORIGINAL_TEXT(text_gflnet2_nex_nexdatastoreclient_isconnecting_4a3528)
uintptr_t text_gflnet2_nex_nexdatastoreclient_isconnecting_4a3528(const uint8_t *object)
{
    return *(int8_t *)(object + 5);
}

/* VA 0x004a3550, file offset 0x3a3550. gflnet2::nex::NexMatchMakingClient::IsConnecting() const. */
ORIGINAL_TEXT(text_gflnet2_nex_nexmatchmakingclient_isconnecting_4a3550)
uintptr_t text_gflnet2_nex_nexmatchmakingclient_isconnecting_4a3550(const uint8_t *object)
{
    return *(int8_t *)(object + 5);
}
