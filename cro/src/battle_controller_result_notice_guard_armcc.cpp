#include "battle_controller_teardown_armcc.cpp"

// CRO file offset 0x1254c. Check the result-reporting configuration flag.
extern "C" bool battle_should_report_controller_result(const void *config, unsigned result, unsigned flags)
{
    if ((flags & 8388608) == 0 || field<unsigned char>(config,103) == 1)
        return false;
    if (result == 1 || result == 3 || result == 4) {
        const unsigned mode = field<unsigned char>(config,0);
        return mode == 0 || mode == 1;
    }
    return false;
}
