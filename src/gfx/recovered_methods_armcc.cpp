#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uintptr_t call_32a43c(uintptr_t, uintptr_t) __asm__("text_sub_32a43c");
extern uintptr_t call_34a3ac(uintptr_t, uintptr_t) __asm__("text_gfl2_gfx_ctr_ctrgl_setdepthstencil_34a3ac");
extern uintptr_t call_34a3b8(uintptr_t, uintptr_t, uintptr_t) __asm__("text_gfl2_gfx_ctr_ctrgl_setrendertarget_34a3b8");
extern unsigned char data_data_value_672040[] __asm__("data_value_672040");
extern unsigned char data_virtual_method_618b74[] __asm__("virtual_method_618b74");
extern unsigned char data_virtual_method_618dcc[] __asm__("virtual_method_618dcc");
extern void call_30fd40(uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_util_g2dutil_setpanevisible_30fd40");
extern void call_360d68(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_360d68");

/* VA 0x002fbb40, file offset 0x1fbb40. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_apptoolhpgaugepartslayout_settextvisible_2fbb40)
void text_app_tool_apptoolhpgaugepartslayout_settextvisible_2fbb40(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t saved_second;

    saved_second = second;
    second = *(const uint32_t *)(first + 0x18);
    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    third = saved_second;
    call_30fd40(first, second, third);
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x14);
    third = saved_second;
    call_30fd40(first, second, third);
    saved_first = saved_first + 4;
    first = *(const uint32_t *)(saved_first);
    third = saved_second;
    second = *(const uint32_t *)(saved_first + 0x18);
    call_30fd40(first, second, third);
    return;
}

/* VA 0x0032cae4, file offset 0x22cae4. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_gfbinarymotdata_gfbinarymotdata_32cae4)
void text_gfl2_renderingengine_scenegraph_resource_gfbinarymotdata_gfbinarymotdata_32cae4(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_virtual_method_618b74);
    arg_1[1] = 0;
}

/* VA 0x0032f688, file offset 0x22f688. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_gfbinarymdldatapack_gfbinarymdldatapack_32f688)
void text_gfl2_renderingengine_scenegraph_resource_gfbinarymdldatapack_gfbinarymdldatapack_32f688(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_virtual_method_618dcc);
    arg_1[1] = 0;
}

/* VA 0x00333e10, file offset 0x233e10. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_renderer_drawmanager_viewspacerenderenable_333e10)
void text_gfl2_renderingengine_renderer_drawmanager_viewspacerenderenable_333e10(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    second = *(const uint32_t *)(first + 0x134);
    if (condition_left == condition_right) {
        second = second | 0x40;
    }
    if (condition_left != condition_right) {
        second = second & ~(uintptr_t)(0x40);
    }
    *(uint32_t *)(first + 0x134) = second;
    return;
}

/* VA 0x003367d4, file offset 0x2367d4. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_setrendertargetoverride_3367d4)
void text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_setrendertargetoverride_3367d4(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    saved_second = (uintptr_t)data_data_value_672040;
    saved_first = third;
    if (condition_left == condition_right) {
        goto block_24;
    }
    third = second;
    first = *(const uint32_t *)(saved_second);
    second = 0;
    first = call_34a3b8(first, second, third);
    block_24:
    condition_left = saved_first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    first = *(const uint32_t *)(saved_second);
    second = saved_first;
    call_34a3ac(first, second);
    return;
    block_3c:
    return;
}

/* VA 0x00336f30, file offset 0x236f30. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_renderer_renderingpipeline_update_336f30)
void text_gfl2_renderingengine_renderer_renderingpipeline_update_336f30(int *arg_1)
{
    int number_1;
    int *number_ptr_2;

    number_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 8))))((uintptr_t)(arg_1));
    while (number_1 != 0) {
        number_ptr_2 = (int *)((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1));
        if (number_ptr_2 != (int *)0x0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 8))))((uintptr_t)(number_ptr_2), (uintptr_t)(arg_1 + 1));
        }
        number_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x10))))((uintptr_t)(arg_1));
    }
}

/* VA 0x0034a384, file offset 0x24a384. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_gfx_ctr_ctrgl_getdisplaywidth_34a384)
uintptr_t text_gfl2_gfx_ctr_ctrgl_getdisplaywidth_34a384(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    first = *(const uint8_t *)(second + 0x1c);
    condition_left = first;
    condition_right = 0x19;
    if (condition_left == condition_right) {
        first = 0x140;
    }
    if (condition_left != condition_right) {
        first = 0x190;
    }
    block_1c:
    return first;
}

/* VA 0x0034a620, file offset 0x24a620. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_gfx_ctr_ctrgl_getdisplayheight_34a620)
uintptr_t text_gfl2_gfx_ctr_ctrgl_getdisplayheight_34a620(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        first = 0xf0;
    }
    return first;
}

/* VA 0x0040d2c4, file offset 0x30d2c4. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_setanimationloop_40d2c4)
void text_poke_3d_model_basecamera_setanimationloop_40d2c4(int arg_1,int arg_2)
{
    *(bool *)(arg_1 + 0x34) = arg_2 != 0;
}

/* VA 0x0040f8fc, file offset 0x30f8fc. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_pokemonmodel_updatespring_40f8fc)
void text_poke_3d_model_pokemonmodel_updatespring_40f8fc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0x20c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    call_360d68(first, second, third, fourth);
    return;
    block_14:
    return;
}

/* VA 0x00414550, file offset 0x314550. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_dressupmodelresourcemanager_waitinitializeasync_414550)
uintptr_t text_poke_3d_model_dressupmodelresourcemanager_waitinitializeasync_414550(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 1;
    second = 0;
    block_08:
    second = second + 1;
    condition_left = second;
    condition_right = 2;
    if (condition_left < condition_right) {
        goto block_08;
    }
    return first;
}

/* VA 0x0048e648, file offset 0x38e648. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_apptoolhpgaugepartslayout_isanime_48e648)
bool text_app_tool_apptoolhpgaugepartslayout_isanime_48e648(int arg_1)
{
    return *(char *)(*(int *)(arg_1 + 0x34) + 0xd) == '\x01';
}

/* VA 0x004a40e0, file offset 0x3a40e0. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_isanimationlastframe_4a40e0)
uintptr_t text_poke_3d_model_basecamera_isanimationlastframe_4a40e0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x4c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    first = *(const uint8_t *)(first + 0x36);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    block_18:
    first = 1;
    block_1c:
    return first;
}

/* VA 0x004a43b0, file offset 0x3a43b0. Named RomFS export. */
bool update_or_read_fields_4a43b0(uint8_t *first) __asm__("text_poke_3d_model_charamodel_isfinishneck_4a43b0");
ORIGINAL_TEXT(text_poke_3d_model_charamodel_isfinishneck_4a43b0)
bool update_or_read_fields_4a43b0(uint8_t *first)
{
    return (*(uint32_t *)((first + 264) + 4) >= *(uint32_t *)(first + 264));
}

/* VA 0x004a5608, file offset 0x3a5608. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getanimationid_4a5608)
uintptr_t text_poke_3d_model_basemodel_getanimationid_4a5608(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_bits;

    second = second + (second << 2);
    fourth = first;
    second = fourth + (second << 2);
    condition_bits = third & 1;
    first = ~(uintptr_t)(0);
    if (condition_bits != 0) {
        first = *(const uint32_t *)(second + 0x2c);
    }
    if (condition_bits != 0) {
        goto block_48;
    }
    condition_bits = third & 2;
    if (condition_bits != 0) {
        first = *(const uint32_t *)(second + 0x30);
    }
    if (condition_bits != 0) {
        goto block_48;
    }
    condition_bits = third & 4;
    if (condition_bits != 0) {
        first = *(const uint32_t *)(second + 0x34);
    }
    if (condition_bits != 0) {
        goto block_48;
    }
    condition_bits = third & 8;
    if (condition_bits != 0) {
        first = *(const uint32_t *)(second + 0x38);
    }
    if (condition_bits != 0) {
        goto block_48;
    }
    condition_bits = third & 0x10;
    if (condition_bits != 0) {
        first = *(const uint32_t *)(second + 0x3c);
    }
    block_48:
    return first;
}

/* VA 0x004a5840, file offset 0x3a5840. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getjointworldmatrix_4a5840)
uintptr_t text_poke_3d_model_basemodel_getjointworldmatrix_4a5840(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 4);
    first = *(const uint32_t *)(third + 0x13c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    first = call_32a43c(first, second);
    goto block_2c;
    block_1c:
    first = *(const uint32_t *)(third + 0x100);
    third = second + (second << 1);
    second = third + (second << 6);
    first = first + (second << 2);
    block_2c:
    first = first + 0x48;
    return first;
}

}
