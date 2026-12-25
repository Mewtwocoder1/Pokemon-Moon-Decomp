#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *archive;

// CRO file offset 0x64f9c.
extern "C" unsigned battle_message_live_archive_queue_count_count()
{
    return field<unsigned short>(archive,108);
}
