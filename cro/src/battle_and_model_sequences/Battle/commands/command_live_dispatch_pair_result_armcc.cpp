#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned long long NoticePair __attribute__((aligned(4)));
__global_reg(5) const unsigned char *templates;

// CRO file offset 0x37b0.
extern "C" NoticePair battle_command_live_dispatch_pair_result_result()
{
    return field<NoticePair>(templates,56);
}
