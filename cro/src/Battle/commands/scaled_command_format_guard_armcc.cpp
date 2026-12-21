#include "../records/shared_queries_armcc.cpp"

// CRO file offset 0x80fe0. Check the selected command format before scaling.
extern "C" int battle_check_scaled_command_format(int index, const unsigned char *entry)
{
    if (index < 0)
        return -1;
    if (entry[1348] != 3) {
        report_invalid_query();
        return -1;
    }
    return index;
}
