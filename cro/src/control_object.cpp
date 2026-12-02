#include <stdint.h>

extern "C" {
extern uint32_t cro_loader_state;
extern uint32_t cro_loader_callback;
extern uint32_t cro_loader_pair_a_start;
extern uint32_t cro_loader_pair_a_end;
extern uint32_t cro_loader_pair_b_start;
extern uint32_t cro_loader_pair_b_end;

// The original default path loads two constants at no-op sites before
// returning. These calls reserve the slots. Packing binds the literals
// and fills the call sites with compiler-generated no-ops.
extern char cro_control_default_value_a;
extern char cro_control_default_value_b;
void cro_control_noop_slot(uint32_t value);

uint32_t cro_control_dispatch(uint32_t *output, unsigned command)
{
    switch (command) {
    case 0:
        *output = reinterpret_cast<uint32_t>(&cro_loader_callback);
        break;
    case 1:
        cro_loader_state = reinterpret_cast<uint32_t>(output);
        break;
    case 2:
        *output = cro_loader_state;
        break;
    case 3:
        output[0] = reinterpret_cast<uint32_t>(&cro_loader_pair_a_start);
        output[1] = reinterpret_cast<uint32_t>(&cro_loader_pair_a_end);
        break;
    case 4:
        output[0] = reinterpret_cast<uint32_t>(&cro_loader_pair_b_start);
        output[1] = reinterpret_cast<uint32_t>(&cro_loader_pair_b_end);
        break;
    default:
        cro_control_noop_slot(reinterpret_cast<uint32_t>(&cro_control_default_value_a));
        cro_control_noop_slot(reinterpret_cast<uint32_t>(&cro_control_default_value_b));
        return 0xd8e12c21u;
    }
    return 0;
}
}
