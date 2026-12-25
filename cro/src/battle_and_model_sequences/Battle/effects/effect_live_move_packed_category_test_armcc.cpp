#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0x1cc40.
extern "C" bool battle_effect_live_move_packed_category_test_category(unsigned owner,unsigned category,unsigned first,unsigned packed)
{
    return first==category||category==(packed>>27);
}
