#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *record;

// CRO file offset 0xa949c.
extern "C" unsigned battle_widget_live_advance_record_tag_tag()
{
    record+=20; return field<unsigned>(record,0);
}
