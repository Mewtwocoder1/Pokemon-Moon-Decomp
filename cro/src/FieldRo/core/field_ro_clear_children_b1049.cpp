#include "field_ro_cleanup.hpp"

namespace {

struct Children {
    void *methods;
    uint32_t words[4];
    uint8_t unknown[64];
    FieldObject *children[4];
};

} // namespace

// File 0x024a08, text +0x024888.
extern "C" void field_ro_clear_children_28(void *object)
{
    Children *state = field<Children *>(object, 28);
    state->words[0] = 0;
    state->words[1] = 0;
    state->words[2] = 0;
    state->words[3] = 0;
    if (state->children[0]) {
        state->children[0]->methods[1](state->children[0]);
        state->children[0] = 0;
    }
    if (state->children[1]) {
        state->children[1]->methods[1](state->children[1]);
        state->children[1] = 0;
    }
    if (state->children[2]) {
        state->children[2]->methods[1](state->children[2]);
        state->children[2] = 0;
    }
    if (state->children[3]) {
        state->children[3]->methods[1](state->children[3]);
        state->children[3] = 0;
    }
    release_object<28>(object);
}

// File 0x024f70, text +0x024df0.
extern "C" void field_ro_clear_children_32(void *object)
{
    Children *state = field<Children *>(object, 32);
    state->words[0] = 0;
    state->words[1] = 0;
    state->words[2] = 0;
    state->words[3] = 0;
    if (state->children[0]) {
        state->children[0]->methods[1](state->children[0]);
        state->children[0] = 0;
    }
    if (state->children[1]) {
        state->children[1]->methods[1](state->children[1]);
        state->children[1] = 0;
    }
    if (state->children[2]) {
        state->children[2]->methods[1](state->children[2]);
        state->children[2] = 0;
    }
    if (state->children[3]) {
        state->children[3]->methods[1](state->children[3]);
        state->children[3] = 0;
    }
    release_object<32>(object);
}
