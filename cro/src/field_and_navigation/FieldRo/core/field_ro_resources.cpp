#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

using cro::field;

namespace {

struct ResourceData {
    void *methods;
    char *bytes;
};

struct ResourceOwner {
    void (**methods)(ResourceOwner *, void *);
};

extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
extern "C" void *cro_target_FieldRo_createnode_000204(void *, ResourceData *);
extern "C" void cro_target_FieldRo_modelinit_001164(ResourceData *);
extern "C" void cro_target_FieldRo_modelset_00116c(ResourceData *, char *);
extern "C" void cro_target_FieldRo_modelend_001174(ResourceData *);
extern "C" void cro_target_FieldRo_motioninit_00114c(ResourceData *);
extern "C" void cro_target_FieldRo_motionset_001154(ResourceData *, char *);
extern "C" void cro_target_FieldRo_motionend_00115c(ResourceData *);
extern "C" void *cro_target_FieldRo_instance_001914(void *, void *);

template<int &depth, void *&current, void *&manager>
static __forceinline void *create_node(void *allocator, ResourceData *data)
{
    if (!depth) {
        if (current)
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        if (!allocator)
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        current = allocator;
    }
    ++depth;
    void *node = cro_target_FieldRo_createnode_000204(manager, data);
    if (--depth == 0)
        current = 0;
    if (depth < 0)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return node;
}

template<unsigned Offset>
struct Resources {
    uint8_t unknown[Offset];
    void *allocator;
    void *model;
    void *motion;
    void *instance;
    ResourceOwner **owner;
};

template<unsigned Offset, int &depth, void *&current, void *&manager, bool Compact>
static __forceinline void load_model(void *object, char *data)
{
    Resources<Offset> *state = static_cast<Resources<Offset> *>(object);
    ResourceData binary;
    cro_target_FieldRo_modelinit_001164(&binary);
    cro_target_FieldRo_modelset_00116c(&binary, data);
    void *node = create_node<depth, current, manager>(state->allocator, &binary);
    state->model = node;
    ResourceOwner *owner = Compact ? *field<ResourceOwner **>(object, Offset + 12) : *state->owner;
    owner->methods[4](owner, node);
    (Compact ? state->motion : state->instance) =
        cro_target_FieldRo_instance_001914(state->allocator, state->model);
    cro_target_FieldRo_modelend_001174(&binary);
}

template<unsigned Offset, int &depth, void *&current, void *&manager>
static __forceinline void load_motion(void *object, char *data)
{
    Resources<Offset> *state = static_cast<Resources<Offset> *>(object);
    ResourceData binary;
    cro_target_FieldRo_motioninit_00114c(&binary);
    cro_target_FieldRo_motionset_001154(&binary, data);
    void *node = create_node<depth, current, manager>(state->allocator, &binary);
    state->motion = node;
    ResourceOwner *owner = *state->owner;
    owner->methods[4](owner, node);
    cro_target_FieldRo_motionend_00115c(&binary);
}

} // namespace

extern "C" int cro_address_FieldRo_03fc3c;
extern "C" void * cro_address_FieldRo_03fc40;
extern "C" void * cro_address_FieldRo_03fc44;
extern "C" int cro_address_FieldRo_03fd44;
extern "C" void * cro_address_FieldRo_03fd48;
extern "C" void * cro_address_FieldRo_03fd4c;
extern "C" int cro_address_FieldRo_040ebc;
extern "C" void * cro_address_FieldRo_040ec0;
extern "C" void * cro_address_FieldRo_040ec4;
extern "C" int cro_address_FieldRo_040fc4;
extern "C" void * cro_address_FieldRo_040fc8;
extern "C" void * cro_address_FieldRo_040fcc;
extern "C" int cro_address_FieldRo_04157c;
extern "C" void * cro_address_FieldRo_041580;
extern "C" void * cro_address_FieldRo_041584;
extern "C" int cro_address_FieldRo_041684;
extern "C" void * cro_address_FieldRo_041688;
extern "C" void * cro_address_FieldRo_04168c;
extern "C" int cro_address_FieldRo_0421ec;
extern "C" void * cro_address_FieldRo_0421f0;
extern "C" void * cro_address_FieldRo_0421f4;
extern "C" int cro_address_FieldRo_0422f4;
extern "C" void * cro_address_FieldRo_0422f8;
extern "C" void * cro_address_FieldRo_0422fc;
extern "C" int cro_address_FieldRo_043150;
extern "C" void * cro_address_FieldRo_043154;
extern "C" void * cro_address_FieldRo_043158;
extern "C" int cro_address_FieldRo_044b44;
extern "C" void * cro_address_FieldRo_044b48;
extern "C" void * cro_address_FieldRo_044b4c;
extern "C" int cro_address_FieldRo_044c4c;
extern "C" void * cro_address_FieldRo_044c50;
extern "C" void * cro_address_FieldRo_044c54;
extern "C" int cro_address_FieldRo_045cf4;
extern "C" void * cro_address_FieldRo_045cf8;
extern "C" void * cro_address_FieldRo_045cfc;
extern "C" int cro_address_FieldRo_046468;
extern "C" void * cro_address_FieldRo_04646c;
extern "C" void * cro_address_FieldRo_046470;
extern "C" int cro_address_FieldRo_047e20;
extern "C" void * cro_address_FieldRo_047e24;
extern "C" void * cro_address_FieldRo_047e28;
extern "C" int cro_address_FieldRo_047f28;
extern "C" void * cro_address_FieldRo_047f2c;
extern "C" void * cro_address_FieldRo_047f30;
extern "C" int cro_address_FieldRo_0494e0;
extern "C" void * cro_address_FieldRo_0494e4;
extern "C" void * cro_address_FieldRo_0494e8;
extern "C" int cro_address_FieldRo_0495e8;
extern "C" void * cro_address_FieldRo_0495ec;
extern "C" void * cro_address_FieldRo_0495f0;
extern "C" int cro_address_FieldRo_04a0e0;
extern "C" void * cro_address_FieldRo_04a0e4;
extern "C" void * cro_address_FieldRo_04a0e8;
extern "C" int cro_address_FieldRo_04a1e8;
extern "C" void * cro_address_FieldRo_04a1ec;
extern "C" void * cro_address_FieldRo_04a1f0;
extern "C" int cro_address_FieldRo_04ace0;
extern "C" void * cro_address_FieldRo_04ace4;
extern "C" void * cro_address_FieldRo_04ace8;
extern "C" int cro_address_FieldRo_04ade8;
extern "C" void * cro_address_FieldRo_04adec;
extern "C" void * cro_address_FieldRo_04adf0;
extern "C" int cro_address_FieldRo_05763c;
extern "C" void * cro_address_FieldRo_057640;
extern "C" void * cro_address_FieldRo_057644;
extern "C" int cro_address_FieldRo_057750;
extern "C" void * cro_address_FieldRo_057754;
extern "C" void * cro_address_FieldRo_057758;

// File 0x03fb34, text +0x03f9b4.
extern "C" void field_ro_load_model_03fb34(void *object, char *data)
{
    load_model<20, cro_address_FieldRo_03fc3c, cro_address_FieldRo_03fc40, cro_address_FieldRo_03fc44, false>(object, data);
}

// File 0x03fc48, text +0x03fac8.
extern "C" void field_ro_load_motion_03fc48(void *object, char *data)
{
    load_motion<20, cro_address_FieldRo_03fd44, cro_address_FieldRo_03fd48, cro_address_FieldRo_03fd4c>(object, data);
}

// File 0x040db4, text +0x040c34.
extern "C" void field_ro_load_model_040db4(void *object, char *data)
{
    load_model<20, cro_address_FieldRo_040ebc, cro_address_FieldRo_040ec0, cro_address_FieldRo_040ec4, false>(object, data);
}

// File 0x040ec8, text +0x040d48.
extern "C" void field_ro_load_motion_040ec8(void *object, char *data)
{
    load_motion<20, cro_address_FieldRo_040fc4, cro_address_FieldRo_040fc8, cro_address_FieldRo_040fcc>(object, data);
}

// File 0x041474, text +0x0412f4.
extern "C" void field_ro_load_model_041474(void *object, char *data)
{
    load_model<36, cro_address_FieldRo_04157c, cro_address_FieldRo_041580, cro_address_FieldRo_041584, false>(object, data);
}

// File 0x041588, text +0x041408.
extern "C" void field_ro_load_motion_041588(void *object, char *data)
{
    load_motion<36, cro_address_FieldRo_041684, cro_address_FieldRo_041688, cro_address_FieldRo_04168c>(object, data);
}

// File 0x0420e4, text +0x041f64.
extern "C" void field_ro_load_model_0420e4(void *object, char *data)
{
    load_model<232, cro_address_FieldRo_0421ec, cro_address_FieldRo_0421f0, cro_address_FieldRo_0421f4, false>(object, data);
}

// File 0x0421f8, text +0x042078.
extern "C" void field_ro_load_motion_0421f8(void *object, char *data)
{
    load_motion<232, cro_address_FieldRo_0422f4, cro_address_FieldRo_0422f8, cro_address_FieldRo_0422fc>(object, data);
}

// File 0x043048, text +0x042ec8.
extern "C" void field_ro_load_model_043048(void *object, char *data)
{
    load_model<24, cro_address_FieldRo_043150, cro_address_FieldRo_043154, cro_address_FieldRo_043158, false>(object, data);
}

// File 0x044a3c, text +0x0448bc.
extern "C" void field_ro_load_model_044a3c(void *object, char *data)
{
    load_model<36, cro_address_FieldRo_044b44, cro_address_FieldRo_044b48, cro_address_FieldRo_044b4c, false>(object, data);
}

// File 0x044b50, text +0x0449d0.
extern "C" void field_ro_load_motion_044b50(void *object, char *data)
{
    load_motion<36, cro_address_FieldRo_044c4c, cro_address_FieldRo_044c50, cro_address_FieldRo_044c54>(object, data);
}

// File 0x045bec, text +0x045a6c.
extern "C" void field_ro_load_model_045bec(void *object, char *data)
{
    load_model<24, cro_address_FieldRo_045cf4, cro_address_FieldRo_045cf8, cro_address_FieldRo_045cfc, false>(object, data);
}

// File 0x046360, text +0x0461e0.
extern "C" void field_ro_load_model_046360(void *object, char *data)
{
    load_model<232, cro_address_FieldRo_046468, cro_address_FieldRo_04646c, cro_address_FieldRo_046470, true>(object, data);
}

// File 0x047d18, text +0x047b98.
extern "C" void field_ro_load_model_047d18(void *object, char *data)
{
    load_model<20, cro_address_FieldRo_047e20, cro_address_FieldRo_047e24, cro_address_FieldRo_047e28, false>(object, data);
}

// File 0x047e2c, text +0x047cac.
extern "C" void field_ro_load_motion_047e2c(void *object, char *data)
{
    load_motion<20, cro_address_FieldRo_047f28, cro_address_FieldRo_047f2c, cro_address_FieldRo_047f30>(object, data);
}

// File 0x0493d8, text +0x049258.
extern "C" void field_ro_load_model_0493d8(void *object, char *data)
{
    load_model<20, cro_address_FieldRo_0494e0, cro_address_FieldRo_0494e4, cro_address_FieldRo_0494e8, false>(object, data);
}

// File 0x0494ec, text +0x04936c.
extern "C" void field_ro_load_motion_0494ec(void *object, char *data)
{
    load_motion<20, cro_address_FieldRo_0495e8, cro_address_FieldRo_0495ec, cro_address_FieldRo_0495f0>(object, data);
}

// File 0x049fd8, text +0x049e58.
extern "C" void field_ro_load_model_049fd8(void *object, char *data)
{
    load_model<20, cro_address_FieldRo_04a0e0, cro_address_FieldRo_04a0e4, cro_address_FieldRo_04a0e8, false>(object, data);
}

// File 0x04a0ec, text +0x049f6c.
extern "C" void field_ro_load_motion_04a0ec(void *object, char *data)
{
    load_motion<20, cro_address_FieldRo_04a1e8, cro_address_FieldRo_04a1ec, cro_address_FieldRo_04a1f0>(object, data);
}

// File 0x04abd8, text +0x04aa58.
extern "C" void field_ro_load_model_04abd8(void *object, char *data)
{
    load_model<20, cro_address_FieldRo_04ace0, cro_address_FieldRo_04ace4, cro_address_FieldRo_04ace8, false>(object, data);
}

// File 0x04acec, text +0x04ab6c.
extern "C" void field_ro_load_motion_04acec(void *object, char *data)
{
    load_motion<20, cro_address_FieldRo_04ade8, cro_address_FieldRo_04adec, cro_address_FieldRo_04adf0>(object, data);
}

// File 0x057540, text +0x0573c0.
extern "C" void field_ro_load_motion_057540(void *object, char *data)
{
    load_motion<232, cro_address_FieldRo_05763c, cro_address_FieldRo_057640, cro_address_FieldRo_057644>(object, data);
}

// File 0x057648, text +0x0574c8.
extern "C" void field_ro_load_model_057648(void *object, char *data)
{
    load_model<232, cro_address_FieldRo_057750, cro_address_FieldRo_057754, cro_address_FieldRo_057758, false>(object, data);
}

extern "C" int cro_address_FieldRo_03b314;
extern "C" void * cro_address_FieldRo_03b318;
extern "C" void * cro_address_FieldRo_03b31c;
extern "C" int cro_address_FieldRo_03b424;
extern "C" void * cro_address_FieldRo_03b428;
extern "C" void * cro_address_FieldRo_03b42c;
extern "C" int cro_address_FieldRo_03ef08;
extern "C" void * cro_address_FieldRo_03ef0c;
extern "C" void * cro_address_FieldRo_03ef10;
extern "C" int cro_address_FieldRo_042b0c;
extern "C" void * cro_address_FieldRo_042b10;
extern "C" void * cro_address_FieldRo_042b14;
extern "C" int cro_address_FieldRo_042c1c;
extern "C" void * cro_address_FieldRo_042c20;
extern "C" void * cro_address_FieldRo_042c24;
extern "C" int cro_address_FieldRo_059efc;
extern "C" void * cro_address_FieldRo_059f00;
extern "C" void * cro_address_FieldRo_059f04;
extern "C" int cro_address_FieldRo_05a034;
extern "C" void * cro_address_FieldRo_05a038;
extern "C" void * cro_address_FieldRo_05a03c;

// File 0x03b200, text +0x03b080.
extern "C" void field_ro_load_indexed_model_03b200(void *object, unsigned index, char *data)
{
    void **entries = static_cast<void **>(object);
    ResourceData binary;
    cro_target_FieldRo_modelinit_001164(&binary);
    cro_target_FieldRo_modelset_00116c(&binary, data);
    void *node = create_node<cro_address_FieldRo_03b314, cro_address_FieldRo_03b318, cro_address_FieldRo_03b31c>(
        entries[64], &binary);
    entries[index + 65] = node;
    ResourceOwner *owner = *field<ResourceOwner **>(object, 272);
    owner->methods[4](owner, node);
    entries[index + 67] = cro_target_FieldRo_instance_001914(
        entries[64], entries[index + 65]);
    cro_target_FieldRo_modelend_001174(&binary);
}

// File 0x03b320, text +0x03b1a0.
extern "C" void field_ro_load_indexed_motion_03b320(void *object, unsigned index, char *data)
{
    void **entries = static_cast<void **>(object);
    ResourceData binary;
    cro_target_FieldRo_motioninit_00114c(&binary);
    cro_target_FieldRo_motionset_001154(&binary, data);
    void *node = create_node<cro_address_FieldRo_03b424, cro_address_FieldRo_03b428, cro_address_FieldRo_03b42c>(
        entries[64], &binary);
    entries[index + 66] = node;
    ResourceOwner *owner = *field<ResourceOwner **>(object, 272);
    owner->methods[4](owner, node);
    cro_target_FieldRo_motionend_00115c(&binary);
}

// File 0x03ee04, text +0x03ec84.
extern "C" void field_ro_load_indexed_motion_03ee04(void *object, unsigned index, char *data)
{
    void **entries = static_cast<void **>(object);
    ResourceData binary;
    cro_target_FieldRo_motioninit_00114c(&binary);
    cro_target_FieldRo_motionset_001154(&binary, data);
    void *node = create_node<cro_address_FieldRo_03ef08, cro_address_FieldRo_03ef0c, cro_address_FieldRo_03ef10>(
        entries[112], &binary);
    entries[index + 115] = node;
    ResourceOwner *owner = *field<ResourceOwner **>(object, 476);
    owner->methods[4](owner, node);
    cro_target_FieldRo_motionend_00115c(&binary);
}

// File 0x0429f8, text +0x042878.
extern "C" void field_ro_load_indexed_model_0429f8(void *object, unsigned index, char *data)
{
    void **entries = static_cast<void **>(object);
    ResourceData binary;
    cro_target_FieldRo_modelinit_001164(&binary);
    cro_target_FieldRo_modelset_00116c(&binary, data);
    void *node = create_node<cro_address_FieldRo_042b0c, cro_address_FieldRo_042b10, cro_address_FieldRo_042b14>(
        entries[63], &binary);
    entries[index + 64] = node;
    ResourceOwner *owner = *field<ResourceOwner **>(object, 268);
    owner->methods[4](owner, node);
    entries[index + 66] = cro_target_FieldRo_instance_001914(
        entries[63], entries[index + 64]);
    cro_target_FieldRo_modelend_001174(&binary);
}

// File 0x042b18, text +0x042998.
extern "C" void field_ro_load_indexed_motion_042b18(void *object, unsigned index, char *data)
{
    void **entries = static_cast<void **>(object);
    ResourceData binary;
    cro_target_FieldRo_motioninit_00114c(&binary);
    cro_target_FieldRo_motionset_001154(&binary, data);
    void *node = create_node<cro_address_FieldRo_042c1c, cro_address_FieldRo_042c20, cro_address_FieldRo_042c24>(
        entries[63], &binary);
    entries[index + 65] = node;
    ResourceOwner *owner = *field<ResourceOwner **>(object, 268);
    owner->methods[4](owner, node);
    cro_target_FieldRo_motionend_00115c(&binary);
}

// File 0x059df8, text +0x059c78.
extern "C" void field_ro_load_indexed_motion_059df8(void *object, unsigned index, char *data)
{
    void **entries = static_cast<void **>(object);
    ResourceData binary;
    cro_target_FieldRo_motioninit_00114c(&binary);
    cro_target_FieldRo_motionset_001154(&binary, data);
    void *node = create_node<cro_address_FieldRo_059efc, cro_address_FieldRo_059f00, cro_address_FieldRo_059f04>(
        entries[172], &binary);
    entries[index + 176] = node;
    ResourceOwner *owner = *field<ResourceOwner **>(object, 728);
    owner->methods[4](owner, node);
    cro_target_FieldRo_motionend_00115c(&binary);
}

// File 0x059f20, text +0x059da0.
extern "C" void field_ro_load_indexed_model_059f20(void *object, unsigned index, char *data)
{
    void **entries = static_cast<void **>(object);
    ResourceData binary;
    cro_target_FieldRo_modelinit_001164(&binary);
    cro_target_FieldRo_modelset_00116c(&binary, data);
    void *node = create_node<cro_address_FieldRo_05a034, cro_address_FieldRo_05a038, cro_address_FieldRo_05a03c>(
        entries[172], &binary);
    entries[index + 173] = node;
    ResourceOwner *owner = *field<ResourceOwner **>(object, 728);
    owner->methods[4](owner, node);
    entries[index + 179] = cro_target_FieldRo_instance_001914(
        entries[172], entries[index + 173]);
    cro_target_FieldRo_modelend_001174(&binary);
}
#endif
