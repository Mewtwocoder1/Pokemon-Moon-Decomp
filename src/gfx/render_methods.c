#include "runtime/original_text.h"
#include <stdint.h>

/* VA 0x002f203c, file offset 0x1f203c. app::tool::CharaSimpleModel::GetBaseModel(). */
ORIGINAL_TEXT(text_app_tool_charasimplemodel_getbasemodel_2f203c)
uintptr_t text_app_tool_charasimplemodel_getbasemodel_2f203c(uintptr_t base)
{
    return base + 0x74;
}

/* VA 0x00322f58, file offset 0x222f58. gfl2::renderingengine::scenegraph::Inheritance::Generate(gfl2::renderingengine::scenegraph::Inheritance const*, gfl2::util::FnvHash). */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_inheritance_generate_322f58)
void * text_gfl2_renderingengine_scenegraph_inheritance_generate_322f58(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 4) = value;
    *(uint32_t *)object = third;
    return object;
}

/* VA 0x0032a438, file offset 0x22a438. gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::StateChangeCallBack(unsigned int). */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_instance_modelinstancenode_statechangecallback_32a438)
uintptr_t text_gfl2_renderingengine_scenegraph_instance_modelinstancenode_statechangecallback_32a438(uintptr_t value)
{
    return value;
}

/* VA 0x0032a864, file offset 0x22a864. gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::PreDraw(gfl2::renderingengine::renderer::RenderState&). */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_instance_modelinstancenode_predraw_32a864)
uintptr_t text_gfl2_renderingengine_scenegraph_instance_modelinstancenode_predraw_32a864(uintptr_t value)
{
    return value;
}

/* VA 0x0034a0b0, file offset 0x24a0b0. gfl2::gfx::ctr::CTRGL::GetBackBuffer_(void*). */
ORIGINAL_TEXT(text_gfl2_gfx_ctr_ctrgl_getbackbuffer_34a0b0)
uintptr_t text_gfl2_gfx_ctr_ctrgl_getbackbuffer_34a0b0(uintptr_t base, uintptr_t value)
{
    return *(uint32_t *)(value + 0x20);
}

/* VA 0x0034a3ac, file offset 0x24a3ac. gfl2::gfx::ctr::CTRGL::SetDepthStencil_(gfl2::gfx::Surface const*). */
ORIGINAL_TEXT(text_gfl2_gfx_ctr_ctrgl_setdepthstencil_34a3ac)
uintptr_t text_gfl2_gfx_ctr_ctrgl_setdepthstencil_34a3ac(uintptr_t base, uintptr_t value)
{
    *(uint32_t *)(base + 0x18) = value;
    return 1;
}

/* VA 0x0034a3b8, file offset 0x24a3b8. gfl2::gfx::ctr::CTRGL::SetRenderTarget_(unsigned int, gfl2::gfx::Surface const*). */
ORIGINAL_TEXT(text_gfl2_gfx_ctr_ctrgl_setrendertarget_34a3b8)
uintptr_t text_gfl2_gfx_ctr_ctrgl_setrendertarget_34a3b8(uintptr_t base, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(base + 0x14) = third;
    return 1;
}

/* VA 0x0034ae20, file offset 0x24ae20. gfl2::gfx::ctr::CTRGL::GetDepthStencilBuffer_(void*). */
ORIGINAL_TEXT(text_gfl2_gfx_ctr_ctrgl_getdepthstencilbuffer_34ae20)
uintptr_t text_gfl2_gfx_ctr_ctrgl_getdepthstencilbuffer_34ae20(uintptr_t base, uintptr_t value)
{
    return *(uint32_t *)(value + 0x24);
}

/* VA 0x003589cc, file offset 0x2589cc. gfl2::math::SFMTRandom::SFMTRandom(). */
ORIGINAL_TEXT(text_gfl2_math_sfmtrandom_sfmtrandom_3589cc)
uintptr_t text_gfl2_math_sfmtrandom_sfmtrandom_3589cc(uintptr_t value)
{
    return value;
}

/* VA 0x003591e0, file offset 0x2591e0. gfl2::math::Random::Random(). */
ORIGINAL_TEXT(text_gfl2_math_random_random_3591e0)
uintptr_t text_gfl2_math_random_random_3591e0(uintptr_t value)
{
    return value;
}

/* VA 0x0036ce0c, file offset 0x26ce0c. gfl2::collision::CollisionModel::CollisionModel(). */
ORIGINAL_TEXT(text_gfl2_collision_collisionmodel_collisionmodel_36ce0c)
void * text_gfl2_collision_collisionmodel_collisionmodel_36ce0c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x0036ce18, file offset 0x26ce18. gfl2::collision::CollisionModel::~CollisionModel(). */
ORIGINAL_TEXT(text_gfl2_collision_collisionmodel_collisionmodel_36ce18)
uintptr_t text_gfl2_collision_collisionmodel_collisionmodel_36ce18(uintptr_t value)
{
    return value;
}

/* VA 0x003a6520, file offset 0x2a6520. Field::MoveModel::FieldActionCommandManager::FieldActionCommandManager(). */
ORIGINAL_TEXT(text_field_movemodel_fieldactioncommandmanager_fieldactioncommandmanager_3a6520)
uintptr_t text_field_movemodel_fieldactioncommandmanager_fieldactioncommandmanager_3a6520(uintptr_t value)
{
    return value;
}

/* VA 0x0040dd5c, file offset 0x30dd5c. poke_3d::model::CharaModel::SetAutoBlinkMode(poke_3d::model::CharaModel::AutoBlinkMode). */
ORIGINAL_TEXT(text_poke_3d_model_charamodel_setautoblinkmode_40dd5c)
void * text_poke_3d_model_charamodel_setautoblinkmode_40dd5c(uint8_t *object, uintptr_t value)
{
    *(uint8_t *)(object + 0xde) = value;
    *(uint8_t *)(object + 0xdf) = 0;
    *(uint8_t *)(object + 0xe0) = 0;
    *(uint8_t *)(object + 0xdc) = 0;
    return object;
}

/* VA 0x004120e4, file offset 0x3120e4. poke_3d::model::CharaModelFactory::CharaModelFactory(). */
ORIGINAL_TEXT(text_poke_3d_model_charamodelfactory_charamodelfactory_4120e4)
void * text_poke_3d_model_charamodelfactory_charamodelfactory_4120e4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    return object;
}

/* VA 0x00417504, file offset 0x317504. poke_3d::model::BaseModel::GetWorldMatrix(). */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getworldmatrix_417504)
uintptr_t text_poke_3d_model_basemodel_getworldmatrix_417504(uintptr_t base)
{
    return (*(uint32_t *)(base + 4) + 0x48);
}

/* VA 0x004178cc, file offset 0x3178cc. poke_3d::model::BaseModel::SetInterestPosition(gfl2::math::Vector3 const*). */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_setinterestposition_4178cc)
uintptr_t text_poke_3d_model_basemodel_setinterestposition_4178cc(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 0xcc);
    *(uint32_t *)(field + 0x10) = value;
    return field;
}

/* VA 0x00417ffc, file offset 0x317ffc. poke_3d::model::BaseModel::SetInterestAdjustAngleEnable(bool). */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_setinterestadjustangleenable_417ffc)
uintptr_t text_poke_3d_model_basemodel_setinterestadjustangleenable_417ffc(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 0xcc);
    *(uint8_t *)(field + 0x15) = value;
    return field;
}

/* VA 0x00493fb8, file offset 0x393fb8. gfl2::renderingengine::scenegraph::NodeName::GetNodeName() const. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_nodename_getnodename_493fb8)
uintptr_t text_gfl2_renderingengine_scenegraph_nodename_getnodename_493fb8(uintptr_t base)
{
    return base + 4;
}

/* VA 0x004a54b4, file offset 0x3a54b4. poke_3d::model::BaseModel::GetPosition() const. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getposition_4a54b4)
uintptr_t text_poke_3d_model_basemodel_getposition_4a54b4(uintptr_t base)
{
    return (*(uint32_t *)(base + 4) + 0x20);
}

/* VA 0x004a5674, file offset 0x3a5674. poke_3d::model::BaseModel::GetRotationQuat() const. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getrotationquat_4a5674)
uintptr_t text_poke_3d_model_basemodel_getrotationquat_4a5674(uintptr_t base)
{
    return (*(uint32_t *)(base + 4) + 0x38);
}

/* VA 0x004a5cf4, file offset 0x3a5cf4. poke_3d::model::BaseModel::GetScale() const. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getscale_4a5cf4)
uintptr_t text_poke_3d_model_basemodel_getscale_4a5cf4(uintptr_t base)
{
    return (*(uint32_t *)(base + 4) + 0x2c);
}
