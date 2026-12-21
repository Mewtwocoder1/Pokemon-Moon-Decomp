struct HandlerArgs { void *state; const unsigned char *handler; };
typedef unsigned long long HandlerWords __attribute__((aligned(4)));
__global_reg(7) const unsigned char *handler_table;

// CRO file offsets 0x3154 and 0x32dc.
extern "C" __value_in_regs HandlerArgs battle_command_capture_live_selection_handler_args(void *state)
{
    HandlerArgs args={state,handler_table+56}; return args;
}

extern "C" HandlerWords battle_command_capture_live_selection_handler()
{
    return *reinterpret_cast<const HandlerWords *>(handler_table+48);
}
