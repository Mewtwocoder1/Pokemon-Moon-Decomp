#include "field_ro_nodes.hpp"

// File 0x09c98c, text +0x09c80c. All placements are in cpp_scenegraph_sites.tsv.
extern "C" void field_ro_nodes_field()
{
    initialize_dag();
    initialize_instance<false>();
    initialize_field<false>();
}
