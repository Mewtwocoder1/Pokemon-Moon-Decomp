#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offsets 0x5d8e0 and 0x5d8f0. Resolve the opposing side after masking the slot parity.
extern "C" unsigned char battle_select_opposite_formation_parity(unsigned mode,unsigned formation,unsigned parity,unsigned side)
{
    unsigned opposite=parity^1;
    if (side!=0) {
        unsigned candidate=opposite+((side&1)<<1);
        unsigned selected=static_cast<unsigned char>(candidate);
        if (selected<4) {
            for (unsigned index=0;index<4;++index) {
                if (cro_target_Battle_slot_089b38(mode,formation,static_cast<unsigned char>(index))==selected)
                    return static_cast<unsigned char>(candidate);
            }
        }
    }
    return static_cast<unsigned char>(opposite);
}
