#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern uintptr_t call_324be8(void) __asm__("text_sub_324be8");
extern uintptr_t call_49bf48(uintptr_t, uintptr_t) __asm__("text_sub_49bf48");
extern unsigned char data_value_63e788[];
extern unsigned char data_value_65f084[];
extern unsigned char initialized_scene_node_default_63e0d4[];
extern unsigned char initialized_scene_node_default_65fcb4[];
extern unsigned char scene_node_default_63dcc8[];
extern unsigned char scene_node_default_63dcd0[];
extern unsigned char scene_node_default_63dd28[];
extern unsigned char scene_node_default_63e014[];
extern unsigned char scene_node_default_63e0e4[];
extern unsigned char scene_node_default_63e110[];
extern unsigned char scene_node_default_63e114[];
extern unsigned char scene_node_default_63e128[];
extern unsigned char scene_node_default_63e12c[];
extern unsigned char scene_node_default_63e130[];
extern unsigned char scene_node_default_63e13c[];
extern unsigned char scene_node_default_63e148[];
extern unsigned char scene_node_default_63e168[];
extern unsigned char scene_node_default_63e170[];
extern unsigned char scene_node_default_63e174[];
extern unsigned char scene_node_default_63e180[];
extern unsigned char scene_node_default_63e18c[];
extern unsigned char scene_node_default_63e240[];
extern unsigned char scene_node_default_63e580[];
extern unsigned char scene_node_default_63e658[];
extern unsigned char scene_node_default_63e6e4[];
extern unsigned char scene_node_default_63e780[];
extern unsigned char scene_node_default_63e7a0[];
extern unsigned char scene_node_default_63e7bc[];
extern unsigned char scene_node_default_63eeec[];
extern unsigned char scene_node_default_63eef0[];
extern unsigned char scene_node_default_65f0a8[];
extern unsigned char scene_node_default_65f114[];
extern unsigned char scene_node_default_65f120[];
extern unsigned char scene_node_default_65f290[];
extern unsigned char scene_node_default_65f294[];
extern unsigned char scene_node_default_65f2a0[];
extern unsigned char scene_node_default_65fb20[];
extern unsigned char scene_node_default_65fbb0[];
extern unsigned char scene_node_default_65fc04[];
extern unsigned char scene_node_default_65fc18[];
extern unsigned char scene_node_default_65fc1c[];
extern unsigned char scene_node_default_65fcc4[];
extern unsigned char scene_node_default_65fcc8[];
extern unsigned char scene_node_default_66b458[];
extern unsigned char virtual_method_618820[];
extern unsigned char vtable_618b1c[];
extern unsigned char vtable_618b48[];
extern unsigned char vtable_618ba0[];
extern unsigned char vtable_618bcc[];
extern unsigned char vtable_618f7c[];
extern unsigned char zero_storage_63e22d[];
extern unsigned char zero_storage_63e6fc[];
extern unsigned char zero_storage_63e825[];
extern unsigned char zero_storage_66e39d[];
extern void call_361acc(uintptr_t, uintptr_t) __asm__("text_gfl2_animation_animationslotbase_setanimationresource_361acc");
struct word_pair { uint32_t low; uint32_t high; };

/* VA 0x002a5dd4, file offset 0x1a5dd4. Named RomFS export. */
ORIGINAL_TEXT(text_nw_lyt_layout_setallocator_2a5dd4)
void text_nw_lyt_layout_setallocator_2a5dd4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_65f084;
    __asm__("" : "+r"(address));
    *(uint32_t *)address = object;
}

/* VA 0x003270e0, file offset 0x2270e0. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_instance_instancenode_instancenode_3270e0)
void text_gfl2_renderingengine_scenegraph_instance_instancenode_instancenode_3270e0(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t third;

    first = call_324be8();
    second = (uintptr_t)virtual_method_618820;
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        register uintptr_t live_second_08 __asm__("r1") = second;
        __asm__("" : "+r"(live_first_08), "+r"(live_second_08) : : "memory");
        first = live_first_08;
        second = live_second_08;
    }
    third = second + 0x1c;
    {
        register uintptr_t live_first_0c __asm__("r0") = first;
        register uintptr_t live_second_0c __asm__("r1") = second;
        register uintptr_t live_third_0c __asm__("r2") = third;
        __asm__("" : "+r"(live_first_0c), "+r"(live_second_0c), "+r"(live_third_0c) : : "memory");
        first = live_first_0c;
        second = live_second_0c;
        third = live_third_0c;
    }
    *(volatile uint32_t *)first = second;
    {
        register uintptr_t live_first_10 __asm__("r0") = first;
        register uintptr_t live_third_10 __asm__("r2") = third;
        __asm__("" : "+r"(live_first_10), "+r"(live_third_10) : : "memory");
        first = live_first_10;
        third = live_third_10;
    }
    *(volatile uint32_t *)(first + 8) = third;
    {
        __asm__("" :  : : "memory");
    }
    return;
}

/* VA 0x0032c7ec, file offset 0x22c7ec. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_gfbinaryenvdata_gfbinaryenvdata_32c7ec)
void text_gfl2_renderingengine_scenegraph_resource_gfbinaryenvdata_gfbinaryenvdata_32c7ec(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618b1c;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0032c9c0, file offset 0x22c9c0. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_gfbinarymdldata_gfbinarymdldata_32c9c0)
void text_gfl2_renderingengine_scenegraph_resource_gfbinarymdldata_gfbinarymdldata_32c9c0(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618b48;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0032ccc4, file offset 0x22ccc4. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_gfbinaryshddata_gfbinaryshddata_32ccc4)
void text_gfl2_renderingengine_scenegraph_resource_gfbinaryshddata_gfbinaryshddata_32ccc4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618ba0;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0032ce98, file offset 0x22ce98. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_gfbinarytexdata_gfbinarytexdata_32ce98)
void text_gfl2_renderingengine_scenegraph_resource_gfbinarytexdata_gfbinarytexdata_32ce98(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618bcc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003309ac, file offset 0x2309ac. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_gfbinarycollisionmdldata_gfbinarycollisionmdldata_3309ac)
void text_gfl2_renderingengine_scenegraph_resource_gfbinarycollisionmdldata_gfbinarycollisionmdldata_3309ac(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618f7c;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00337750, file offset 0x237750. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_renderingengine_renderer_util_dofrenderpath_setblurscale_337750)
void text_gfl2_renderingengine_renderer_util_dofrenderpath_setblurscale_337750(uintptr_t object, float scalar_1)
{
    *(float *)(object + 8) = scalar_1;
}

/* VA 0x00349be4, file offset 0x249be4. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_gfx_ctr_ctrgl_setscissor_349be4)
void text_gfl2_gfx_ctr_ctrgl_setscissor_349be4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth, uintptr_t stack_arg_5)
{
    uintptr_t temporary;
    float scalar_0;

    {
        register uintptr_t field_00 __asm__("ip") = *(const uint32_t *)(first + 0x2c0);
        __asm__("" : "+r"(field_00));
        temporary = field_00;
    }
    {
        register float scalar_field_04 __asm__("s0") = *(const float *)((uintptr_t)&stack_arg_5);
        __asm__("" : "+t"(scalar_field_04));
        scalar_0 = scalar_field_04;
    }
    {
        register uintptr_t value_08 __asm__("ip") = temporary | 0x200;
        __asm__("" : "+r"(value_08));
        temporary = value_08;
    }
    *(uint32_t *)(first + 0x2c0) = temporary;
    {
        register uintptr_t value_10 __asm__("ip") = 1;
        __asm__("" : "+r"(value_10));
        temporary = value_10;
    }
    *(uint8_t *)(first + 0x1d4) = temporary;
    {
        register uintptr_t adjusted_18 __asm__("ip") = first + 0x1d8;
        __asm__("" : "+r"(adjusted_18));
        temporary = adjusted_18;
    }
    *(struct word_pair *)(temporary) = (struct word_pair){second, third};
    *(float *)(first + 0x1e0) = scalar_0;
    *(uint32_t *)(first + 0x1e4) = fourth;
    return;
}

/* VA 0x00358bec, file offset 0x258bec. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_math_springsimulation_getpostion_358bec)
float text_gfl2_math_springsimulation_getpostion_358bec(uintptr_t object)
{
    float field = *(const float *)(object + 0x18);
    return field;
}

/* VA 0x0040d03c, file offset 0x30d03c. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_setposition_40d03c)
void text_poke_3d_model_basecamera_setposition_40d03c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x70) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 0x74) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 0x78) = field_3;
}

/* VA 0x0040d104, file offset 0x30d104. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_setaspectratio_40d104)
void text_poke_3d_model_basecamera_setaspectratio_40d104(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0xb0) = scalar_1;
}

/* VA 0x0040d2d4, file offset 0x30d2d4. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_setanimationframe_40d2d4)
void text_poke_3d_model_basecamera_setanimationframe_40d2d4(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x28) = scalar_1;
}

/* VA 0x0040d2dc, file offset 0x30d2dc. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_settargetposition_40d2dc)
void text_poke_3d_model_basecamera_settargetposition_40d2dc(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x7c) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 0x80) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 0x84) = field_3;
}

/* VA 0x0040d490, file offset 0x30d490. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_setanimationstepframe_40d490)
void text_poke_3d_model_basecamera_setanimationstepframe_40d490(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x24) = scalar_1;
}

/* VA 0x0040d498, file offset 0x30d498. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_setlocalanimationscale_40d498)
void text_poke_3d_model_basecamera_setlocalanimationscale_40d498(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x6c) = scalar_1;
}

/* VA 0x0040d4a0, file offset 0x30d4a0. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_changeanimationlocalbyresourcenode_40d4a0)
void text_poke_3d_model_basecamera_changeanimationlocalbyresourcenode_40d4a0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;

    fourth = 1;
    {
        register uintptr_t live_fourth_00 __asm__("r3") = fourth;
        __asm__("" : "+r"(live_fourth_00));
        fourth = live_fourth_00;
    }
    third = 0;
    {
        register uintptr_t live_third_04 __asm__("r2") = third;
        __asm__("" : "+r"(live_third_04));
        third = live_third_04;
    }
    *(uint8_t *)(first + 0x68) = fourth;
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_08) : : "memory");
        first = live_first_08;
    }
    *(uint32_t *)(first + 0x64) = third;
    {
        register uintptr_t live_first_0c __asm__("r0") = first;
        register uintptr_t live_third_0c __asm__("r2") = third;
        __asm__("" : "+r"(live_first_0c), "+r"(live_third_0c) : : "memory");
        first = live_first_0c;
        third = live_third_0c;
    }
    *(uint32_t *)(first + 0x60) = third;
    {
        register uintptr_t live_first_10 __asm__("r0") = first;
        register uintptr_t live_third_10 __asm__("r2") = third;
        __asm__("" : "+r"(live_first_10), "+r"(live_third_10) : : "memory");
        first = live_first_10;
        third = live_third_10;
    }
    *(uint8_t *)(first + 0x69) = third;
    {
        register uintptr_t live_first_14 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_14) : : "memory");
        first = live_first_14;
    }
    first = first + 0x20;
    {
        register uintptr_t live_first_18 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_18));
        first = live_first_18;
    }
    call_361acc(first, second);
    return;
}

/* VA 0x0040d4c0, file offset 0x30d4c0. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_changeanimationglobalbyresourcenode_40d4c0)
void text_poke_3d_model_basecamera_changeanimationglobalbyresourcenode_40d4c0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;

    fourth = 2;
    {
        register uintptr_t live_fourth_00 __asm__("r3") = fourth;
        __asm__("" : "+r"(live_fourth_00));
        fourth = live_fourth_00;
    }
    third = 0;
    {
        register uintptr_t live_third_04 __asm__("r2") = third;
        __asm__("" : "+r"(live_third_04));
        third = live_third_04;
    }
    *(uint8_t *)(first + 0x68) = fourth;
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_08) : : "memory");
        first = live_first_08;
    }
    *(uint32_t *)(first + 0x64) = third;
    {
        register uintptr_t live_first_0c __asm__("r0") = first;
        register uintptr_t live_third_0c __asm__("r2") = third;
        __asm__("" : "+r"(live_first_0c), "+r"(live_third_0c) : : "memory");
        first = live_first_0c;
        third = live_third_0c;
    }
    *(uint32_t *)(first + 0x60) = third;
    {
        register uintptr_t live_first_10 __asm__("r0") = first;
        register uintptr_t live_third_10 __asm__("r2") = third;
        __asm__("" : "+r"(live_first_10), "+r"(live_third_10) : : "memory");
        first = live_first_10;
        third = live_third_10;
    }
    *(uint8_t *)(first + 0x69) = third;
    {
        register uintptr_t live_first_14 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_14) : : "memory");
        first = live_first_14;
    }
    first = first + 0x20;
    {
        register uintptr_t live_first_18 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_18));
        first = live_first_18;
    }
    call_361acc(first, second);
    return;
}

/* VA 0x0040d5bc, file offset 0x30d5bc. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_setfar_40d5bc)
void text_poke_3d_model_basecamera_setfar_40d5bc(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0xa8) = scalar_1;
}

/* VA 0x0040d5c4, file offset 0x30d5c4. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_setfovy_40d5c4)
void text_poke_3d_model_basecamera_setfovy_40d5c4(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0xac) = scalar_1;
}

/* VA 0x0040d5cc, file offset 0x30d5cc. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_setnear_40d5cc)
void text_poke_3d_model_basecamera_setnear_40d5cc(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0xa4) = scalar_1;
}

/* VA 0x0040f9b4, file offset 0x30f9b4. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_pokemonmodel_setambientcolor_40f9b4)
void text_poke_3d_model_pokemonmodel_setambientcolor_40f9b4(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x2d0) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 0x2d4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 0x2d8) = field_3;
    register uintptr_t field_4 __asm__("r1") = *(const uint32_t *)(value + 0xc);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(object + 0x2dc) = field_4;
}

/* VA 0x004170e4, file offset 0x3170e4. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_setposition_4170e4)
uintptr_t text_poke_3d_model_basemodel_setposition_4170e4(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(field + 0x78);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted __asm__("r2") = field_2 | 1;
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(field + 0x78) = adjusted;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(field + 0x20) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(field + 0x24) = field_4;
    register uintptr_t field_5 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_5));
    *(uint32_t *)(field + 0x28) = field_5;
    return field;
}

/* VA 0x0041780c, file offset 0x31780c. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_setinterestspeed_41780c)
uintptr_t text_poke_3d_model_basemodel_setinterestspeed_41780c(uintptr_t object, uintptr_t value, float scalar_1)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 0xcc);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 3);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + 8);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted_2 __asm__("r0") = field_2 + (adjusted << 4);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_3 __asm__("r0") = *(const uint32_t *)(adjusted_2 + 0x10);
    __asm__("" : "+r"(field_3));
    *(float *)(field_3 + 0x44) = scalar_1;
    return field_3;
}

/* VA 0x00417efc, file offset 0x317efc. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_setinteresttagadjustangle_417efc)
uintptr_t text_poke_3d_model_basemodel_setinteresttagadjustangle_417efc(uintptr_t object, float scalar_1)
{
    uintptr_t field = *(const uint32_t *)(object + 0xcc);
    *(float *)(field + 0x18) = scalar_1;
    return field;
}

/* VA 0x00417f08, file offset 0x317f08. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_setinterestresetframecount_417f08)
uintptr_t text_poke_3d_model_basemodel_setinterestresetframecount_417f08(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 0xcc);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 3);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + 8);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted_2 __asm__("r0") = field_2 + (adjusted << 4);
    __asm__("" : "+r"(adjusted_2));
    *(uint32_t *)(adjusted_2 + 0x84) = third;
    return adjusted_2;
}

/* VA 0x00417f60, file offset 0x317f60. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_resetinteresttagadjustangle_417f60)
uintptr_t text_poke_3d_model_basemodel_resetinteresttagadjustangle_417f60(uintptr_t object)
{
    uintptr_t field = *(const uint32_t *)(object + 0xcc);
    register float scalar __asm__("s0") = 0x0.0p+0f;
    __asm__("" : "+t"(scalar));
    *(float *)(field + 0x1c) = scalar;
    *(float *)(field + 0x18) = scalar;
    return field;
}

/* VA 0x004185d4, file offset 0x3185d4. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_setscale_4185d4)
uintptr_t text_poke_3d_model_basemodel_setscale_4185d4(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(field + 0x78);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted __asm__("r2") = field_2 | 1;
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(field + 0x78) = adjusted;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(field + 0x2c) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(field + 0x30) = field_4;
    register uintptr_t field_5 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_5));
    *(uint32_t *)(field + 0x34) = field_5;
    return field;
}

/* VA 0x004a3800, file offset 0x3a3800. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_isanimation_4a3800)
uint32_t text_poke_3d_model_basecamera_isanimation_4a3800(const uint8_t *object)
{
    uint32_t value = object[0x68];
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004a3f04, file offset 0x3a3f04. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_isanimationloop_4a3f04)
uint32_t text_poke_3d_model_basecamera_isanimationloop_4a3f04(const uint8_t *object)
{
    uint32_t value = object[0x34];
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004a3f14, file offset 0x3a3f14. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_getanimationframe_4a3f14)
float text_poke_3d_model_basecamera_getanimationframe_4a3f14(uintptr_t object)
{
    float field = *(const float *)(object + 0x28);
    return field;
}

/* VA 0x004a3f1c, file offset 0x3a3f1c. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_gettargetposition_4a3f1c)
void text_poke_3d_model_basecamera_gettargetposition_4a3f1c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(value + 0x7c);
    __asm__("" : "+r"(field));
    *(uint32_t *)object = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 0x80);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 4) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(value + 0x84);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 8) = field_3;
}

/* VA 0x004a54d0, file offset 0x3a54d0. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getmeshcount_4a54d0)
uint32_t text_poke_3d_model_basemodel_getmeshcount_4a54d0(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 4);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0xcc);
}

/* VA 0x004a54e0, file offset 0x3a54e0. Named RomFS export. */
uintptr_t forward_call_4a54e0(uintptr_t base, uintptr_t value) __asm__("text_poke_3d_model_basemodel_getwalkspeed_4a54e0");
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getwalkspeed_4a54e0)
uintptr_t forward_call_4a54e0(uintptr_t base, uintptr_t value)
{
    return call_49bf48(base, *(uint32_t *)(value + 0x20));
}

/* VA 0x004a56c0, file offset 0x3a56c0. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getmaterialcount_4a56c0)
uint32_t text_poke_3d_model_basemodel_getmaterialcount_4a56c0(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 4);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0xc0);
}

/* VA 0x004a593c, file offset 0x3a593c. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getinterestjointcount_4a593c)
uint32_t text_poke_3d_model_basemodel_getinterestjointcount_4a593c(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xcc);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0xc);
}

/* VA 0x004a59a0, file offset 0x3a59a0. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_hasanimationcontroller_4a59a0)
uint32_t text_poke_3d_model_basemodel_hasanimationcontroller_4a59a0(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0x20);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004a5d00, file offset 0x3a5d00. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_iscreated_4a5d00)
uint32_t text_poke_3d_model_basemodel_iscreated_4a5d00(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 4);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004be098, file offset 0x3be098. */
void write_scene_scalar_4be098(void) __asm__("text_sub_4be098");
ORIGINAL_TEXT(text_sub_4be098)
void write_scene_scalar_4be098(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_63e6fc + 0xc);
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004be370, file offset 0x3be370. */
ORIGINAL_TEXT(text_store_scene_node_default_4be370)
void text_store_scene_node_default_4be370(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e7bc;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c0834, file offset 0x3c0834. */
ORIGINAL_TEXT(text_store_scene_node_default_4c0834)
void text_store_scene_node_default_4c0834(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e168;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c1368, file offset 0x3c1368. */
ORIGINAL_TEXT(text_store_scene_node_default_4c1368)
void text_store_scene_node_default_4c1368(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e170;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c1640, file offset 0x3c1640. */
ORIGINAL_TEXT(text_store_scene_node_default_4c1640)
void text_store_scene_node_default_4c1640(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e6e4;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c4330, file offset 0x3c4330. */
void write_scene_scalar_4c4330(void) __asm__("text_sub_4c4330");
ORIGINAL_TEXT(text_sub_4c4330)
void write_scene_scalar_4c4330(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_63e825 + 7);
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c4348, file offset 0x3c4348. */
void write_scene_scalar_4c4348(void) __asm__("text_sub_4c4348");
ORIGINAL_TEXT(text_sub_4c4348)
void write_scene_scalar_4c4348(void)
{
    register uintptr_t address __asm__("r0") = 0x65f300;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c4f98, file offset 0x3c4f98. */
ORIGINAL_TEXT(text_store_scene_node_default_4c4f98)
void text_store_scene_node_default_4c4f98(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e114;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c6898, file offset 0x3c6898. */
ORIGINAL_TEXT(text_store_scene_node_default_4c6898)
void text_store_scene_node_default_4c6898(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e7a0;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c8450, file offset 0x3c8450. */
ORIGINAL_TEXT(text_initialize_scene_float_4c8450)
void text_initialize_scene_float_4c8450(void)
{
    register uintptr_t address __asm__("r0") = 0x63e784;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c8a38, file offset 0x3c8a38. */
ORIGINAL_TEXT(text_store_scene_node_default_4c8a38)
void text_store_scene_node_default_4c8a38(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65fcc4;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c8a50, file offset 0x3c8a50. */
ORIGINAL_TEXT(text_store_scene_node_default_4c8a50)
void text_store_scene_node_default_4c8a50(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e180;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c944c, file offset 0x3c944c. */
ORIGINAL_TEXT(text_store_scene_node_default_4c944c)
void text_store_scene_node_default_4c944c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_66b458;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004c95b8, file offset 0x3c95b8. */
ORIGINAL_TEXT(text_store_scene_node_default_4c95b8)
void text_store_scene_node_default_4c95b8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e014;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004cfb88, file offset 0x3cfb88. */
void write_scene_scalar_4cfb88(void) __asm__("text_sub_4cfb88");
ORIGINAL_TEXT(text_sub_4cfb88)
void write_scene_scalar_4cfb88(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63e788;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address + 0xc) = default_value;
}

/* VA 0x004d2ad4, file offset 0x3d2ad4. */
ORIGINAL_TEXT(text_store_scene_node_default_4d2ad4)
void text_store_scene_node_default_4d2ad4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65fb20;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004d5abc, file offset 0x3d5abc. */
ORIGINAL_TEXT(text_store_scene_node_default_4d5abc)
void text_store_scene_node_default_4d5abc(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63eef0;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004d622c, file offset 0x3d622c. */
ORIGINAL_TEXT(text_store_scene_node_default_4d622c)
void text_store_scene_node_default_4d622c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65f120;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004da028, file offset 0x3da028. */
ORIGINAL_TEXT(text_store_scene_node_default_4da028)
void text_store_scene_node_default_4da028(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e174;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004dab4c, file offset 0x3dab4c. */
ORIGINAL_TEXT(text_store_scene_node_default_4dab4c)
void text_store_scene_node_default_4dab4c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63eeec;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004db8fc, file offset 0x3db8fc. */
ORIGINAL_TEXT(text_store_scene_node_default_4db8fc)
void text_store_scene_node_default_4db8fc(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65fcc8;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004dc00c, file offset 0x3dc00c. */
ORIGINAL_TEXT(text_store_scene_node_default_4dc00c)
void text_store_scene_node_default_4dc00c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e780;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004dc290, file offset 0x3dc290. */
ORIGINAL_TEXT(text_store_scene_node_default_4dc290)
void text_store_scene_node_default_4dc290(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e110;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004e0c64, file offset 0x3e0c64. */
ORIGINAL_TEXT(text_store_scene_node_default_4e0c64)
void text_store_scene_node_default_4e0c64(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e0e4;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004e2fc0, file offset 0x3e2fc0. */
ORIGINAL_TEXT(text_store_scene_node_default_4e2fc0)
void text_store_scene_node_default_4e2fc0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65fc1c;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004e50d8, file offset 0x3e50d8. */
void write_scene_scalar_4e50d8(void) __asm__("text_sub_4e50d8");
ORIGINAL_TEXT(text_sub_4e50d8)
void write_scene_scalar_4e50d8(void)
{
    register uintptr_t address __asm__("r0") = 0x63e6f4;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address + 0x10) = default_value;
}

/* VA 0x004e5f4c, file offset 0x3e5f4c. */
ORIGINAL_TEXT(text_store_scene_node_default_4e5f4c)
void text_store_scene_node_default_4e5f4c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e13c;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004e6994, file offset 0x3e6994. */
ORIGINAL_TEXT(text_store_scene_node_default_4e6994)
void text_store_scene_node_default_4e6994(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63dcd0;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004e7b70, file offset 0x3e7b70. */
void write_scene_scalar_4e7b70(void) __asm__("text_sub_4e7b70");
ORIGINAL_TEXT(text_sub_4e7b70)
void write_scene_scalar_4e7b70(void)
{
    register uintptr_t address __asm__("r0") = 0x63e0d8;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004ebe30, file offset 0x3ebe30. */
ORIGINAL_TEXT(text_store_scene_node_default_4ebe30)
void text_store_scene_node_default_4ebe30(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65f290;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004ebe48, file offset 0x3ebe48. */
ORIGINAL_TEXT(text_store_scene_node_default_4ebe48)
void text_store_scene_node_default_4ebe48(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e148;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004ebe60, file offset 0x3ebe60. */
ORIGINAL_TEXT(text_store_scene_node_default_4ebe60)
void text_store_scene_node_default_4ebe60(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e240;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004ebea0, file offset 0x3ebea0. */
void write_scene_scalar_4ebea0(void) __asm__("text_sub_4ebea0");
ORIGINAL_TEXT(text_sub_4ebea0)
void write_scene_scalar_4ebea0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_66e39d + 7);
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.0000000000000p+0f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
    *(float *)(address + 4) = default_value;
}

/* VA 0x004ed97c, file offset 0x3ed97c. */
ORIGINAL_TEXT(text_store_scene_node_default_4ed97c)
void text_store_scene_node_default_4ed97c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65fbb0;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004efaa8, file offset 0x3efaa8. */
ORIGINAL_TEXT(text_store_scene_node_default_4efaa8)
void text_store_scene_node_default_4efaa8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e128;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004efac0, file offset 0x3efac0. */
ORIGINAL_TEXT(text_store_scene_node_default_4efac0)
void text_store_scene_node_default_4efac0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e130;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004efd98, file offset 0x3efd98. */
ORIGINAL_TEXT(text_store_scene_node_default_4efd98)
void text_store_scene_node_default_4efd98(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65f294;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004f0448, file offset 0x3f0448. */
ORIGINAL_TEXT(text_store_scene_node_default_4f0448)
void text_store_scene_node_default_4f0448(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63dcc8;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004f0460, file offset 0x3f0460. */
ORIGINAL_TEXT(text_store_scene_node_default_4f0460)
void text_store_scene_node_default_4f0460(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65f0a8;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004f06ac, file offset 0x3f06ac. */
ORIGINAL_TEXT(text_store_scene_node_default_4f06ac)
void text_store_scene_node_default_4f06ac(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_scene_node_default_63e0d4;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004f06c4, file offset 0x3f06c4. */
ORIGINAL_TEXT(text_store_scene_node_default_4f06c4)
void text_store_scene_node_default_4f06c4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_scene_node_default_65fcb4;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004f8a2c, file offset 0x3f8a2c. */
void write_scene_scalar_4f8a2c(void) __asm__("text_sub_4f8a2c");
ORIGINAL_TEXT(text_sub_4f8a2c)
void write_scene_scalar_4f8a2c(void)
{
    register uintptr_t address __asm__("r0") = 0x63dd5c;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004faecc, file offset 0x3faecc. */
ORIGINAL_TEXT(text_store_scene_node_default_4faecc)
void text_store_scene_node_default_4faecc(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65fc04;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x004fc0cc, file offset 0x3fc0cc. */
void write_scene_scalar_4fc0cc(void) __asm__("text_sub_4fc0cc");
ORIGINAL_TEXT(text_sub_4fc0cc)
void write_scene_scalar_4fc0cc(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_63e22d + 0xf);
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x0050128c, file offset 0x40128c. */
ORIGINAL_TEXT(text_store_scene_node_default_50128c)
void text_store_scene_node_default_50128c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e580;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x00501ad0, file offset 0x401ad0. */
ORIGINAL_TEXT(text_store_scene_node_default_501ad0)
void text_store_scene_node_default_501ad0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65f2a0;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x00505d78, file offset 0x405d78. */
ORIGINAL_TEXT(text_store_scene_node_default_505d78)
void text_store_scene_node_default_505d78(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65f114;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x0050be20, file offset 0x40be20. */
ORIGINAL_TEXT(text_store_scene_node_default_50be20)
void text_store_scene_node_default_50be20(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e18c;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x0050d4c0, file offset 0x40d4c0. */
ORIGINAL_TEXT(text_store_scene_node_default_50d4c0)
void text_store_scene_node_default_50d4c0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_65fc18;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x0050dbb0, file offset 0x40dbb0. */
ORIGINAL_TEXT(text_store_scene_node_default_50dbb0)
void text_store_scene_node_default_50dbb0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e12c;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x00510584, file offset 0x410584. */
ORIGINAL_TEXT(text_store_scene_node_default_510584)
void text_store_scene_node_default_510584(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63e658;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

/* VA 0x00514964, file offset 0x414964. */
ORIGINAL_TEXT(text_store_scene_node_default_514964)
void text_store_scene_node_default_514964(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)scene_node_default_63dd28;
    __asm__("" : "+r"(address));
    register float default_value __asm__("s0") = 0x1.657186p-1f;
    __asm__("" : "+t"(default_value));
    *(float *)(address) = default_value;
}

}
