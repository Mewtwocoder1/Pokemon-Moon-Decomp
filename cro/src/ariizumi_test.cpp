#include "scenegraph_initializer.hpp"

extern "C" float initial_float;

// AriizumiTest file offset 0x0198.
extern "C" void ariizumi_initialize_inheritance()
{
    initial_float = 0.69813174f;
    initialize_scenegraph_inheritance();
}
