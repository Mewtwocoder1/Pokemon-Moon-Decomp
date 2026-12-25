#include "../../../scenegraph_initializer.hpp"

extern "C" float initial_float[];

// The loader binds the array base to the original scene state.
extern "C" void battle_initialize_inheritance_float_72()
{
    initial_float[18] = 0.69813174f;
    initialize_scenegraph_inheritance();
}
