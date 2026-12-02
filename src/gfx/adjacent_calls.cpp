#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uintptr_t call_278830(uintptr_t) __asm__("text_sub_278830");
extern uintptr_t call_324c9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_324c9c");
extern uintptr_t call_411270(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_poke_3d_model_charamodelfactory_initialize_411270");
extern void call_30fd40(uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_util_g2dutil_setpanevisible_30fd40");
extern void call_333adc(uintptr_t, uintptr_t) __asm__("text_gfl2_renderingengine_renderer_drawmanager_adddrawenv_333adc");
extern void call_361c58(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_vtable_361c58");
extern void call_4a54e0(uintptr_t, uintptr_t) __asm__("text_poke_3d_model_basemodel_getwalkspeed_4a54e0");

/* VA 0x0027882c, file offset 0x17882c. Named RomFS export. */
ORIGINAL_TEXT(text_nngxgetphysicaladdr_27882c)
uintptr_t text_nngxgetphysicaladdr_27882c(uintptr_t first)
{
    return call_278830(first);
}

/* VA 0x0030fd30, file offset 0x20fd30. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_apptoolgaugepartslayout_setvisible_30fd30)
void text_app_tool_apptoolgaugepartslayout_setvisible_30fd30(uintptr_t first, uintptr_t second)
{
    uintptr_t third;

    third = second;
    second = *(const uint32_t *)(first + 0xc);
    first = *(const uint32_t *)(first + 4);
    call_30fd40(first, second, third);
    return;
}

/* VA 0x00324c98, file offset 0x224c98. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_instance_instancenode_instancenode_324c98)
uintptr_t text_gfl2_renderingengine_scenegraph_instance_instancenode_instancenode_324c98(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_324c9c(first, second, third, fourth);
}

/* VA 0x00333ad4, file offset 0x233ad4. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_adddrawenv_333ad4)
void text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_adddrawenv_333ad4(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 4);
    call_333adc(first, second);
    return;
}

/* VA 0x00361c50, file offset 0x261c50. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_destroy_361c50)
void text_poke_3d_model_basecamera_destroy_361c50(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first + 0x20;
    call_361c58(first, second, third, fourth);
    return;
}

/* VA 0x0041126c, file offset 0x31126c. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_charamodelfactory_initializeasync_41126c)
uintptr_t text_poke_3d_model_charamodelfactory_initializeasync_41126c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_411270(first, second, third, fourth);
}

/* VA 0x004a54dc, file offset 0x3a54dc. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_pokemonmodel_getwalkspeed_4a54dc)
void text_poke_3d_model_pokemonmodel_getwalkspeed_4a54dc(uintptr_t first, uintptr_t second)
{
    call_4a54e0(first, second);
    return;
}

}
