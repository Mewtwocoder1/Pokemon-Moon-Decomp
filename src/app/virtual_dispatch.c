#include "runtime/original_text.h"
#include <stdint.h>

/* VA 0x0016837c, file offset 0x06837c. Function pointer at 0x0060f1a8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_16837c)
uintptr_t text_dispatch_via_vtable_16837c(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 8);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[9];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x00168564, file offset 0x068564. Function pointer at 0x0060f124. */
ORIGINAL_TEXT(text_dispatch_via_vtable_168564)
uintptr_t text_dispatch_via_vtable_168564(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[17];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x0018b3a8, file offset 0x08b3a8. Function pointer at 0x0060fe90. */
ORIGINAL_TEXT(text_dispatch_via_vtable_18b3a8)
uintptr_t text_dispatch_via_vtable_18b3a8(uintptr_t base, uintptr_t value)
{
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[32];
    __asm__("" : "+r"(dispatch));
    return dispatch(base, value);
}

/* VA 0x0018b4bc, file offset 0x08b4bc. Function pointer at 0x0060fea4. */
ORIGINAL_TEXT(text_dispatch_via_vtable_18b4bc)
uintptr_t text_dispatch_via_vtable_18b4bc(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[14];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x0018b4cc, file offset 0x08b4cc. Function pointer at 0x0060fe9c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_18b4cc)
uintptr_t text_dispatch_via_vtable_18b4cc(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[12];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x0018b4dc, file offset 0x08b4dc. Function pointer at 0x0060fea0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_18b4dc)
uintptr_t text_dispatch_via_vtable_18b4dc(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[13];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0018b508, file offset 0x08b508. Function pointer at 0x0060feb4. */
ORIGINAL_TEXT(text_dispatch_via_vtable_18b508)
uintptr_t text_dispatch_via_vtable_18b508(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[18];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x001d3314, file offset 0x0d3314. Function pointer at 0x006118a0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_1d3314)
uintptr_t text_dispatch_via_vtable_1d3314(uintptr_t base)
{
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[9];
    __asm__("" : "+r"(dispatch));
    return dispatch(base);
}

/* VA 0x001e25d4, file offset 0x0e25d4. Function pointer at 0x00611d9c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_1e25d4)
uintptr_t text_dispatch_via_vtable_1e25d4(uintptr_t base, uintptr_t value, uintptr_t third)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    uintptr_t *vtable = *(uintptr_t **)receiver;
    uintptr_t (*dispatch)(uintptr_t, uintptr_t, uintptr_t) = (void *)vtable[16];
    return dispatch(receiver, value, third);
}

/* VA 0x001e2670, file offset 0x0e2670. Function pointer at 0x00611da0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_1e2670)
uintptr_t text_dispatch_via_vtable_1e2670(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[15];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x001e5e18, file offset 0x0e5e18. Function pointer at 0x00611f98. */
ORIGINAL_TEXT(text_dispatch_via_vtable_1e5e18)
uintptr_t text_dispatch_via_vtable_1e5e18(uintptr_t base)
{
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[10];
    __asm__("" : "+r"(dispatch));
    return dispatch(base);
}

/* VA 0x001e94a0, file offset 0x0e94a0. Function pointer at 0x006120b8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_1e94a0)
uintptr_t text_dispatch_via_vtable_1e94a0(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x10);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[22];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x001f95ec, file offset 0x0f95ec. Function pointer at 0x005adcc0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_1f95ec)
uintptr_t text_dispatch_via_vtable_1f95ec(uintptr_t base)
{
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[14];
    __asm__("" : "+r"(dispatch));
    return dispatch(base);
}

/* VA 0x00217e84, file offset 0x117e84. Function pointer at 0x00613ea8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_217e84)
uintptr_t text_dispatch_via_vtable_217e84(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x44);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[22];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x002ad054, file offset 0x1ad054. Call at 0x0035c8fc. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2ad054)
uintptr_t text_dispatch_via_vtable_2ad054(uintptr_t base, uintptr_t value, uintptr_t third)
{
    uintptr_t *vtable = *(uintptr_t **)base;
    uintptr_t (*dispatch)(uintptr_t, uintptr_t, uintptr_t) = (void *)vtable[3];
    return dispatch(base, value, third);
}

/* VA 0x002b4b44, file offset 0x1b4b44. Function pointer at 0x006165d0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2b4b44)
uintptr_t text_dispatch_via_vtable_2b4b44(uintptr_t base, uintptr_t value, uintptr_t third)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    uintptr_t *vtable = *(uintptr_t **)receiver;
    uintptr_t (*dispatch)(uintptr_t, uintptr_t, uintptr_t) = (void *)vtable[18];
    return dispatch(receiver, value, third);
}

/* VA 0x002b4d2c, file offset 0x1b4d2c. Function pointer at 0x006165c0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2b4d2c)
uintptr_t text_dispatch_via_vtable_2b4d2c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[14];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x002b4d3c, file offset 0x1b4d3c. Function pointer at 0x006165cc. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2b4d3c)
uintptr_t text_dispatch_via_vtable_2b4d3c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[17];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x002c1284, file offset 0x1c1284. Function pointer at 0x00616894. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2c1284)
uintptr_t text_dispatch_via_vtable_2c1284(uintptr_t base)
{
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[5];
    __asm__("" : "+r"(dispatch));
    return dispatch(base);
}

/* VA 0x002e1a78, file offset 0x1e1a78. Function pointer at 0x00617294. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2e1a78)
uintptr_t text_dispatch_via_vtable_2e1a78(uintptr_t base, uintptr_t value)
{
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[24];
    __asm__("" : "+r"(dispatch));
    return dispatch(base, value);
}

/* VA 0x002e2f4c, file offset 0x1e2f4c. Function pointer at 0x00617318. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2e2f4c)
uintptr_t text_dispatch_via_vtable_2e2f4c(uintptr_t base, uintptr_t value)
{
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[11];
    __asm__("" : "+r"(dispatch));
    return dispatch(base, value);
}

/* VA 0x002ec050, file offset 0x1ec050. app::tool::ButtonManager::ResetHoldState(). */
ORIGINAL_TEXT(text_app_tool_buttonmanager_resetholdstate_2ec050)
uintptr_t text_app_tool_buttonmanager_resetholdstate_2ec050(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x28);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[13];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x002ec3ac, file offset 0x1ec3ac. app::tool::ButtonManager::StartSelectedAct(unsigned int). */
ORIGINAL_TEXT(text_app_tool_buttonmanager_startselectedact_2ec3ac)
uintptr_t text_app_tool_buttonmanager_startselectedact_2ec3ac(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x28);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[12];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x0030daa4, file offset 0x20daa4. app::util::AppQRTextureCreateUtility::IsBusy(). */
ORIGINAL_TEXT(text_app_util_appqrtexturecreateutility_isbusy_30daa4)
uintptr_t text_app_util_appqrtexturecreateutility_isbusy_30daa4(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x20);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[5];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0030dab4, file offset 0x20dab4. app::util::AppQRTextureCreateUtility::Update(). */
ORIGINAL_TEXT(text_app_util_appqrtexturecreateutility_update_30dab4)
uintptr_t text_app_util_appqrtexturecreateutility_update_30dab4(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x20);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[4];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0030f5a4, file offset 0x20f5a4. app::util::G2DUtil::SetMessage(gfl2::str::StrBuf const*). */
ORIGINAL_TEXT(text_app_util_g2dutil_setmessage_30f5a4)
uintptr_t text_app_util_g2dutil_setmessage_30f5a4(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x34);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[6];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x00335f80, file offset 0x235f80. Function pointer at 0x0060ed98. */
ORIGINAL_TEXT(text_dispatch_via_vtable_335f80)
uintptr_t text_dispatch_via_vtable_335f80(uintptr_t base, uintptr_t value)
{
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[3];
    __asm__("" : "+r"(dispatch));
    return dispatch(base, value);
}

/* VA 0x0034736c, file offset 0x24736c. gfl2::ui::Gyroscope::EnableZeroDrift(). */
ORIGINAL_TEXT(text_gfl2_ui_gyroscope_enablezerodrift_34736c)
uintptr_t text_gfl2_ui_gyroscope_enablezerodrift_34736c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x48);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[12];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0034737c, file offset 0x24737c. gfl2::ui::Gyroscope::EnableZeroPlayParam(). */
ORIGINAL_TEXT(text_gfl2_ui_gyroscope_enablezeroplayparam_34737c)
uintptr_t text_gfl2_ui_gyroscope_enablezeroplayparam_34737c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x48);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[18];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0034738c, file offset 0x24738c. gfl2::ui::Gyroscope::EnableRevisionByAcceleration(). */
ORIGINAL_TEXT(text_gfl2_ui_gyroscope_enablerevisionbyacceleration_34738c)
uintptr_t text_gfl2_ui_gyroscope_enablerevisionbyacceleration_34738c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x48);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[31];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0034739c, file offset 0x24739c. gfl2::ui::Gyroscope::SetAxisRotationMatrixFromCurrentDirection(). */
ORIGINAL_TEXT(text_gfl2_ui_gyroscope_setaxisrotationmatrixfromcurrentdirection_34739c)
uintptr_t text_gfl2_ui_gyroscope_setaxisrotationmatrixfromcurrentdirection_34739c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x48);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[29];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x003578d8, file offset 0x2578d8. Function pointer at 0x0061a370. */
ORIGINAL_TEXT(text_dispatch_via_vtable_3578d8)
uintptr_t text_dispatch_via_vtable_3578d8(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[4];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00357fb0, file offset 0x257fb0. Function pointer at 0x0061a470. */
ORIGINAL_TEXT(text_dispatch_via_vtable_357fb0)
uintptr_t text_dispatch_via_vtable_357fb0(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[5];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00357fc0, file offset 0x257fc0. Function pointer at 0x0061a480. */
ORIGINAL_TEXT(text_dispatch_via_vtable_357fc0)
uintptr_t text_dispatch_via_vtable_357fc0(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[9];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00357fd0, file offset 0x257fd0. Function pointer at 0x0061a464. */
ORIGINAL_TEXT(text_dispatch_via_vtable_357fd0)
uintptr_t text_dispatch_via_vtable_357fd0(uintptr_t base, uintptr_t value, uintptr_t third)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    uintptr_t *vtable = *(uintptr_t **)receiver;
    uintptr_t (*dispatch)(uintptr_t, uintptr_t, uintptr_t) = (void *)vtable[2];
    return dispatch(receiver, value, third);
}

/* VA 0x00357fe0, file offset 0x257fe0. Function pointer at 0x0061a4b0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_357fe0)
uintptr_t text_dispatch_via_vtable_357fe0(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[21];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00357ff0, file offset 0x257ff0. Function pointer at 0x0061a4ac. */
ORIGINAL_TEXT(text_dispatch_via_vtable_357ff0)
uintptr_t text_dispatch_via_vtable_357ff0(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[20];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00358004, file offset 0x258004. Function pointer at 0x0061a478. */
ORIGINAL_TEXT(text_dispatch_via_vtable_358004)
uintptr_t text_dispatch_via_vtable_358004(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[7];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00358014, file offset 0x258014. Function pointer at 0x0061a484. */
ORIGINAL_TEXT(text_dispatch_via_vtable_358014)
uintptr_t text_dispatch_via_vtable_358014(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[10];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00358024, file offset 0x258024. Function pointer at 0x0061a488. */
ORIGINAL_TEXT(text_dispatch_via_vtable_358024)
uintptr_t text_dispatch_via_vtable_358024(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[11];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00358034, file offset 0x258034. Function pointer at 0x0061a4c8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_358034)
uintptr_t text_dispatch_via_vtable_358034(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[27];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x00358044, file offset 0x258044. Function pointer at 0x0061a468. */
ORIGINAL_TEXT(text_dispatch_via_vtable_358044)
uintptr_t text_dispatch_via_vtable_358044(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[3];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00358054, file offset 0x258054. Function pointer at 0x0061a4c0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_358054)
uintptr_t text_dispatch_via_vtable_358054(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[25];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}

/* VA 0x00358064, file offset 0x258064. Function pointer at 0x0061a474. */
ORIGINAL_TEXT(text_dispatch_via_vtable_358064)
uintptr_t text_dispatch_via_vtable_358064(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[6];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0035f1b4, file offset 0x25f1b4. Call at 0x003efdd4. */
ORIGINAL_TEXT(text_dispatch_via_vtable_35f1b4)
uintptr_t text_dispatch_via_vtable_35f1b4(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[7];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0035f24c, file offset 0x25f24c. Call at 0x003f79d0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_35f24c)
uintptr_t text_dispatch_via_vtable_35f24c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[4];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0035f264, file offset 0x25f264. Call at 0x0043fd9c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_35f264)
uintptr_t text_dispatch_via_vtable_35f264(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[10];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00361c58, file offset 0x261c58. Call at 0x005811d8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_361c58)
uintptr_t text_dispatch_via_vtable_361c58(uintptr_t base)
{
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[4];
    __asm__("" : "+r"(dispatch));
    return dispatch(base);
}

/* VA 0x00371a74, file offset 0x271a74. Function pointer at 0x006158d4. */
ORIGINAL_TEXT(text_dispatch_via_vtable_371a74)
uintptr_t text_dispatch_via_vtable_371a74(uintptr_t base, uintptr_t value)
{
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[9];
    __asm__("" : "+r"(dispatch));
    return dispatch(base, value);
}

/* VA 0x00371c8c, file offset 0x271c8c. Function pointer at 0x006158bc. */
ORIGINAL_TEXT(text_dispatch_via_vtable_371c8c)
uintptr_t text_dispatch_via_vtable_371c8c(uintptr_t base)
{
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[7];
    __asm__("" : "+r"(dispatch));
    return dispatch(base);
}

/* VA 0x003b5c6c, file offset 0x2b5c6c. Function pointer at 0x0061be0c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_3b5c6c)
uintptr_t text_dispatch_via_vtable_3b5c6c(uintptr_t base)
{
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[0];
    __asm__("" : "+r"(dispatch));
    return dispatch(base);
}

/* VA 0x003b5c78, file offset 0x2b5c78. Function pointer at 0x0061be14. */
ORIGINAL_TEXT(text_dispatch_via_vtable_3b5c78)
uintptr_t text_dispatch_via_vtable_3b5c78(uintptr_t base)
{
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[2];
    __asm__("" : "+r"(dispatch));
    return dispatch(base);
}

/* VA 0x00479de0, file offset 0x379de0. Function pointer at 0x0060fea8. */
ORIGINAL_TEXT(text_dispatch_via_callback_479de0)
uintptr_t text_dispatch_via_callback_479de0(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(value + 0x14);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[15];
    __asm__("" : "+r"(dispatch));
    return dispatch(base, receiver);
}

/* VA 0x0048444c, file offset 0x38444c. Function pointer at 0x0060f638. */
ORIGINAL_TEXT(text_dispatch_via_vtable_48444c)
uintptr_t text_dispatch_via_vtable_48444c(uintptr_t base)
{
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[3];
    __asm__("" : "+r"(dispatch));
    return dispatch(base);
}

/* VA 0x00486928, file offset 0x386928. Call at 0x002ae1bc. */
ORIGINAL_TEXT(text_dispatch_via_vtable_486928)
uintptr_t text_dispatch_via_vtable_486928(uintptr_t base, uintptr_t value)
{
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[5];
    __asm__("" : "+r"(dispatch));
    return dispatch(base, value);
}

/* VA 0x00487b18, file offset 0x387b18. Function pointer at 0x00616594. */
ORIGINAL_TEXT(text_dispatch_via_vtable_487b18)
uintptr_t text_dispatch_via_vtable_487b18(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[3];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00487b28, file offset 0x387b28. Function pointer at 0x006165d4. */
ORIGINAL_TEXT(text_dispatch_via_vtable_487b28)
uintptr_t text_dispatch_via_vtable_487b28(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[19];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00487b38, file offset 0x387b38. Function pointer at 0x006165c4. */
ORIGINAL_TEXT(text_dispatch_via_vtable_487b38)
uintptr_t text_dispatch_via_vtable_487b38(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[15];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00487b48, file offset 0x387b48. Function pointer at 0x0061659c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_487b48)
uintptr_t text_dispatch_via_vtable_487b48(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[5];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00487b58, file offset 0x387b58. Function pointer at 0x00616598. */
ORIGINAL_TEXT(text_dispatch_via_vtable_487b58)
uintptr_t text_dispatch_via_vtable_487b58(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[4];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00487b68, file offset 0x387b68. Function pointer at 0x006165d8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_487b68)
uintptr_t text_dispatch_via_vtable_487b68(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x14);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[20];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00488e9c, file offset 0x388e9c. Function pointer at 0x006166d4. */
ORIGINAL_TEXT(text_dispatch_via_vtable_488e9c)
uintptr_t text_dispatch_via_vtable_488e9c(uintptr_t base, uintptr_t value)
{
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)base;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[4];
    __asm__("" : "+r"(dispatch));
    return dispatch(base, value);
}

/* VA 0x0048d9e8, file offset 0x38d9e8. app::tool::ButtonManager::GetHoldingButtonId() const. */
ORIGINAL_TEXT(text_app_tool_buttonmanager_getholdingbuttonid_48d9e8)
uintptr_t text_app_tool_buttonmanager_getholdingbuttonid_48d9e8(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x28);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[4];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0048d9f8, file offset 0x38d9f8. app::tool::ButtonManager::GetSelectedButtonId() const. */
ORIGINAL_TEXT(text_app_tool_buttonmanager_getselectedbuttonid_48d9f8)
uintptr_t text_app_tool_buttonmanager_getselectedbuttonid_48d9f8(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x28);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[5];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0049aafc, file offset 0x39aafc. Function pointer at 0x0061a4a8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_49aafc)
uintptr_t text_dispatch_via_vtable_49aafc(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[19];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0049ab0c, file offset 0x39ab0c. Function pointer at 0x0061a47c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_49ab0c)
uintptr_t text_dispatch_via_vtable_49ab0c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 0x1c);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[8];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x00554714, file offset 0x454714. Function pointer at 0x006150d0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_554714)
uintptr_t text_dispatch_via_vtable_554714(uintptr_t base, uintptr_t value, uintptr_t third)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r3") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t, uintptr_t) __asm__("r3") = (void *)vtable[4];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value, third);
}

/* VA 0x00554724, file offset 0x454724. Function pointer at 0x006150cc. */
ORIGINAL_TEXT(text_dispatch_via_vtable_554724)
uintptr_t text_dispatch_via_vtable_554724(uintptr_t base, uintptr_t value, uintptr_t third)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    uintptr_t *vtable = *(uintptr_t **)receiver;
    uintptr_t (*dispatch)(uintptr_t, uintptr_t, uintptr_t) = (void *)vtable[3];
    return dispatch(receiver, value, third);
}

/* VA 0x005547ac, file offset 0x4547ac. Function pointer at 0x006150ec. */
ORIGINAL_TEXT(text_dispatch_via_vtable_5547ac)
uintptr_t text_dispatch_via_vtable_5547ac(uintptr_t base, uintptr_t value, uintptr_t third)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    uintptr_t *vtable = *(uintptr_t **)receiver;
    uintptr_t (*dispatch)(uintptr_t, uintptr_t, uintptr_t) = (void *)vtable[4];
    return dispatch(receiver, value, third);
}
