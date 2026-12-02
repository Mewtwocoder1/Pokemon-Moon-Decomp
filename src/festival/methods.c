#include "runtime/original_text.h"
#include <stdint.h>

extern _Bool invoke_4aabac(int param_1) __asm__("festa_personal_data_is_open_attraction");
extern uint32_t invoke_357788(void) __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapersonaldatamanager_getinstance_357788");

/* VA 0x00470310, file offset 0x370310. NetAppLib::JoinFesta::JoinFestaSelectWordTable::~JoinFestaSelectWordTable(). */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaselectwordtable_joinfestaselectwordtable_470310)
uintptr_t text_netapplib_joinfesta_joinfestaselectwordtable_joinfestaselectwordtable_470310(uintptr_t value)
{
    return value;
}

/* VA 0x00471660, file offset 0x371660. NetAppLib::JoinFesta::JoinFestaAttractionManager::GetTimeLimitFrame(). */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaattractionmanager_gettimelimitframe_471660)
uint32_t text_netapplib_joinfesta_joinfestaattractionmanager_gettimelimitframe_471660(int arg_1)
{
    int number_1;
    uint32_t value_2;
    
    number_1 = invoke_357788();
    number_1 = invoke_4aabac(number_1 + 8);
    value_2 = 0;
    if (number_1 != 0) {
        value_2 = *(uint32_t *)(arg_1 + 0x2c);
    }
    return value_2;
}

/* VA 0x00471680, file offset 0x371680. NetAppLib::JoinFesta::JoinFestaAttractionManager::TimeCountDownStart(). */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaattractionmanager_timecountdownstart_471680)
void * text_netapplib_joinfesta_joinfestaattractionmanager_timecountdownstart_471680(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x30) = stored_value;
    return object;
}

/* VA 0x00473200, file offset 0x373200. NetAppLib::JoinFesta::JoinFestaPersonalDataManager::SetRecruiterVisibleOn(). */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapersonaldatamanager_setrecruitervisibleon_473200)
void * text_netapplib_joinfesta_joinfestapersonaldatamanager_setrecruitervisibleon_473200(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x988) = stored_value;
    return object;
}

/* VA 0x00473a14, file offset 0x373a14. NetAppLib::JoinFesta::JoinFestaPersonalDataManager::ResetScriptTalkFriendKey(). */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapersonaldatamanager_resetscripttalkfriendkey_473a14)
void * text_netapplib_joinfesta_joinfestapersonaldatamanager_resetscripttalkfriendkey_473a14(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x2a8) = stored_value;
    return object;
}
