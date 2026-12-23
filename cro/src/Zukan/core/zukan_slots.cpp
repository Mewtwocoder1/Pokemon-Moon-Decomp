#ifdef NON_MATCHING
// Only the idle slot is placed. Execution continues in the enclosing body.
extern "C" void zukan_idle_slot()
{
    __nop();
}
#endif
