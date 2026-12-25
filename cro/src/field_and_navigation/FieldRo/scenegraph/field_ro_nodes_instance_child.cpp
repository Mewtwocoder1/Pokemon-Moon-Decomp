#include "field_ro_nodes.hpp"

// File 0x08f7f4, text +0x08f674. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_instance_child()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_instance_child();
}
