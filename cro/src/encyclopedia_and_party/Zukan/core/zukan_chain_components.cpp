#include "../../../background_imports.hpp"
#include "../../../field_ro_imports.hpp"
#include "../../../rader_chart_imports.hpp"

#ifdef NON_MATCHING
// Float arguments model the live components at each site. A call
// separates values kept in the saved registers from new operands.
__global_reg(1) float *output;
extern "C" float next_value();
extern "C" void write_group(float, float, float, float, float);
struct Node { unsigned prefix[3]; Node *next; float data[4]; };
extern "C" Node *get_node();

// File 0x00f9e8, text +0x00f868.
extern "C" void zukan_xy_0_2_0(
    float v0, float v1)
{
    float x = next_value();
    float a = output[0] - v0;
    float b = output[1] - v1;
    write_group(x, a, b, x, x);
    output[0] = v1;
    output[1] = v0;
}

// File 0x01961c, text +0x01949c.
extern "C" float zukan_chain_sum_0_5_2(
    Node *node, float input)
{
    float a = 0.0f;
    node = get_node();
    while (node) {
        float b = next_value();
        a += b;
        node = node->next;
    }
    return a;
}
#endif
