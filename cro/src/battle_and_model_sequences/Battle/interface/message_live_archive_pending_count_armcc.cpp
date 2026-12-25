#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *archive;

// CRO file offset 0x64cc0.
extern "C" unsigned battle_message_live_archive_pending_count_count()
{
    return field<unsigned short>(archive,110);
}
