#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;

namespace {
struct Params { void *archive, *heap, *owner; };
struct FirstRecord { void *archive; unsigned a, b; };
struct SecondRecord { unsigned a, b, c; void *archive; unsigned d; };
struct Records { FirstRecord first; SecondRecord second; };
struct Setup {
    FirstRecord *first;
    SecondRecord *second;
    unsigned a,b,c;
};
typedef void (*Finish)(void *,unsigned);
}
extern "C" {
void cro_target_FieldRo_heapinit_00101c(void *,void *,void *,unsigned,unsigned);
void *cro_target_FieldRo_alloc_000194(unsigned,void *);
void *cro_target_FieldRo_construct_05a1b4(void *,void *,void *);
void cro_target_FieldRo_setup_05a108(void *,Setup *,unsigned,unsigned);
void cro_target_FieldRo_attach_001074(void *,void *);
extern Records cro_address_FieldRo_03a1c4;
extern Records cro_address_FieldRo_03f6fc;
extern Records cro_address_FieldRo_048eb4;
}
template<unsigned Capacity, unsigned Limit, unsigned Mode>
static __forceinline void setup_actor(void *object, Params *params, const Records *records)
{
    field<void *>(object,56) = params->owner;
    cro_target_FieldRo_heapinit_00101c(&field<char>(object,16), params->heap, params->heap, 24576, Capacity);
    void *owner = field<void *>(field<void *>(object,56),16);
    void *actor = cro_target_FieldRo_alloc_000194(144,params->heap);
    if (actor)
        actor = cro_target_FieldRo_construct_05a1b4(actor,&field<char>(object,16),owner);
    field<void *>(object,52) = actor;
    FirstRecord first = records->first;
    first.archive = params->archive;
    SecondRecord second = records->second;
    second.archive = params->archive;
    Setup setup = {&first,&second,1,1,1};
    cro_target_FieldRo_setup_05a108(field<void *>(object,52), &setup,0,0);
    cro_target_FieldRo_attach_001074(field<void *>(field<void *>(object,56),4),field<void *>(object,52));
    field<unsigned>(field<void *>(object,52),136) = Limit;
    actor = field<void *>(object,52);
    field<Finish>(field<void *>(actor,0),60)(actor,Mode);
}
// File 0x03a0d0, text +0x039f50.
extern "C" void field_ro_actor_setup_03a0d0(void *object,Params *params)
{
    setup_actor<24576,64,0>(object,params,&cro_address_FieldRo_03a1c4);
}
// File 0x03f608, text +0x03f488.
extern "C" void field_ro_actor_setup_03f608(void *object,Params *params)
{
    setup_actor<36864,128,1>(object,params,&cro_address_FieldRo_03f6fc);
}
// File 0x048dc0, text +0x048c40.
extern "C" void field_ro_actor_setup_048dc0(void *object,Params *params)
{
    setup_actor<24576,128,0>(object,params,&cro_address_FieldRo_048eb4);
}
#endif
