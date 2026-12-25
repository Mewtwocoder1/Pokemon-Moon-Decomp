#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct Effect { void *methods; int count; };
struct EffectParams { unsigned id, flags; int node; };
struct Vector { float x,y,z; };
typedef void (*Update)(void *);
}
extern "C" {
Effect *cro_target_FieldRo_effect_00189c(void *);
void cro_target_FieldRo_release_0018ec(Effect *);
void cro_target_FieldRo_create_00188c(void *,void *,Vector *,unsigned,EffectParams);
void cro_target_FieldRo_update_057c30(void *);
void cro_target_FieldRo_update_057880(void *);
void cro_target_FieldRo_update_056a08(void *);
}
template<unsigned ID,Update update>
static __forceinline void prepare_effect(void *object)
{
    if (cro_target_FieldRo_effect_00189c(field<void *>(object,24)) &&
        cro_target_FieldRo_effect_00189c(field<void *>(object,24))->count<=0)
        cro_target_FieldRo_release_0018ec(cro_target_FieldRo_effect_00189c(field<void *>(object,24)));
    if (!cro_target_FieldRo_effect_00189c(field<void *>(object,24)) ||
        cro_target_FieldRo_effect_00189c(field<void *>(object,24))->count<=0) {
        EffectParams params = {ID,0,-1};
        Vector position = {0.0f,0.0f,0.0f};
        // Creation receives the resource and the descriptor through the
        // adjacent owner fields. Preserve the local descriptor's lifetime.
        cro_target_FieldRo_create_00188c(field<void *>(object,20),field<void *>(object,24),&position,0,params);
        update(object);
    }
}
// File 0x04085c, text +0x0406dc.
extern "C" void field_ro_prepare_effect_04085c(void *object)
{
    prepare_effect<1,cro_target_FieldRo_update_057c30>(object);
}
// File 0x040a64, text +0x0408e4.
extern "C" void field_ro_prepare_effect_040a64(void *object)
{
    prepare_effect<25,cro_target_FieldRo_update_057880>(object);
}
// File 0x04d3e0, text +0x04d260.
extern "C" void field_ro_prepare_effect_04d3e0(void *object)
{
    prepare_effect<26,cro_target_FieldRo_update_056a08>(object);
}
#endif
