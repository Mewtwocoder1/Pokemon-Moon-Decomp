#include "../../../Battle/records/local_records_armcc.cpp"

struct DetailPriorityScratch {
    unsigned char prefix[16];
    unsigned second_kind;
    unsigned padding_20;
    unsigned third_kind;
    unsigned padding_28;
    unsigned fourth_kind;
    unsigned char padding_36[20];
    int second_rank;
    int third_rank;
    unsigned padding_64[2];
    int fourth_rank;
};

// CRO file offsets 0x6e9ac and 0x6e9b4. Capture the third rank and fourth kind.
extern "C" void battle_capture_detail_priorities(DetailPriorityScratch *scratch, const ChoiceDetailPriorities *source)
{
    scratch->second_kind = source->priorities[1].kind;
    scratch->second_rank = source->priorities[1].rank;
    scratch->third_kind = source->priorities[2].kind;
    scratch->third_rank = source->priorities[2].rank;
    scratch->fourth_kind = source->priorities[3].kind;
    scratch->fourth_rank = source->priorities[3].rank;
}
