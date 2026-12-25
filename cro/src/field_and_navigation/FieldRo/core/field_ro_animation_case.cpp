#ifdef NON_MATCHING
// Shared animation dispatch cases. The owner, registration and flags
// are live in r4, r5 and r6. The original frame contains the resource
// at sp + 4 and the outgoing flags at sp. Providers select the case body.
#include "../../../leaf_fields.hpp"
using cro::field;
namespace {
struct AnimationData { void *storage; };
struct Registration { void *methods; void *owner; };
}
extern "C" {
void *cro_target_FieldRo_resource_05936c(void *,unsigned);
void cro_target_FieldRo_set_0001dc(AnimationData *,void *);
void *cro_target_FieldRo_get_0001e4(AnimationData *,unsigned);
void cro_target_FieldRo_attach_00197c(void *,Registration *,void *,unsigned,unsigned);
void cro_target_FieldRo_destroy_00025c(AnimationData *);
}
__global_reg(1) void *animation_owner;
__global_reg(2) Registration *animation_registration;
__global_reg(3) unsigned animation_flags;
template<unsigned Slot>
static __forceinline void attach_animation(void *data)
{
    cro_target_FieldRo_attach_00197c(field<void *>(animation_owner,376),animation_registration,data,Slot,animation_flags);
}

// File 0x060478, text +0x0602f8.
extern "C" void field_ro_animation_case_060478()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,36));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<9>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x0604c4, text +0x060344.
extern "C" void field_ro_animation_case_0604c4()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,37));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<10>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060510, text +0x060390.
extern "C" void field_ro_animation_case_060510()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,41));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<11>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x06055c, text +0x0603dc.
extern "C" void field_ro_animation_case_06055c()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,50));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<18>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x0605a8, text +0x060428.
extern "C" void field_ro_animation_case_0605a8()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,52));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<19>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x0605f4, text +0x060474.
extern "C" void field_ro_animation_case_0605f4()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,53));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<20>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060640, text +0x0604c0.
extern "C" void field_ro_animation_case_060640()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,64));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<28>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x06068c, text +0x06050c.
extern "C" void field_ro_animation_case_06068c()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,65));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<29>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x0606d8, text +0x060558.
extern "C" void field_ro_animation_case_0606d8()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,30));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<30>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060724, text +0x0605a4.
extern "C" void field_ro_animation_case_060724()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,31));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<31>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060770, text +0x0605f0.
extern "C" void field_ro_animation_case_060770()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,32));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<32>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x0607bc, text +0x06063c.
extern "C" void field_ro_animation_case_0607bc()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,33));
    void *data=cro_target_FieldRo_get_0001e4(&resource,2);
    attach_animation<33>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060808, text +0x060688.
extern "C" void field_ro_animation_case_060808()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,67));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<35>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060854, text +0x0606d4.
extern "C" void field_ro_animation_case_060854()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,70));
    attach_animation<36>(cro_target_FieldRo_get_0001e4(&resource,0));
    attach_animation<37>(cro_target_FieldRo_get_0001e4(&resource,1));
    attach_animation<38>(cro_target_FieldRo_get_0001e4(&resource,2));
    attach_animation<39>(cro_target_FieldRo_get_0001e4(&resource,3));

    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060918, text +0x060798.
extern "C" void field_ro_animation_case_060918()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,71));
    attach_animation<40>(cro_target_FieldRo_get_0001e4(&resource,0));
    attach_animation<41>(cro_target_FieldRo_get_0001e4(&resource,1));
    attach_animation<42>(cro_target_FieldRo_get_0001e4(&resource,2));
    attach_animation<43>(cro_target_FieldRo_get_0001e4(&resource,3));

    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x0609dc, text +0x06085c.
extern "C" void field_ro_animation_case_0609dc()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,77));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<44>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060a28, text +0x0608a8.
extern "C" void field_ro_animation_case_060a28()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,78));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<45>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060a74, text +0x0608f4.
extern "C" void field_ro_animation_case_060a74()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,79));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<46>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060ac0, text +0x060940.
extern "C" void field_ro_animation_case_060ac0()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,80));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<47>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060b0c, text +0x06098c.
extern "C" void field_ro_animation_case_060b0c()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,81));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<48>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060b58, text +0x0609d8.
extern "C" void field_ro_animation_case_060b58()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,82));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<49>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060ba4, text +0x060a24.
extern "C" void field_ro_animation_case_060ba4()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,83));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<50>(data);
    __nop();
    __nop();
    cro_target_FieldRo_destroy_00025c(&resource);
}

// File 0x060bf0, text +0x060a70.
extern "C" void field_ro_animation_case_060bf0()
{
    AnimationData resource;
    cro_target_FieldRo_set_0001dc(&resource,cro_target_FieldRo_resource_05936c(animation_owner,84));
    void *data=cro_target_FieldRo_get_0001e4(&resource,0);
    attach_animation<51>(data);
    cro_target_FieldRo_destroy_00025c(&resource);
}
#endif
