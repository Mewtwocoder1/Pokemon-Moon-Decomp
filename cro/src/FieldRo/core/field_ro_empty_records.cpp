#ifdef NON_MATCHING
namespace {
// Each stride starts at the tested field, 60 or 54 bytes from the list base.
struct Record84 {
    unsigned value;
    unsigned char tail[80];
};
struct Record56 {
    unsigned short value;
    unsigned char tail[54];
};
template<class Record>
struct List {
    unsigned count;
};
template<class Record>
static __forceinline unsigned count_empty(const List<Record> *list)
{
    unsigned occupied = 0;
    const unsigned total = list->count;
    if (total) {
        unsigned left = total;
        const Record *entry = reinterpret_cast<const Record *>(
            reinterpret_cast<const unsigned char *>(list) + (sizeof(Record) == 84 ? 60 : 54));
        do {
            if (entry->value != 0) ++occupied;
            ++entry;
        } while (--left);
    }
    return (list ? total : 0) - occupied;
}
}

// File 0x085790, text +0x085610.
extern "C" unsigned field_ro_count_empty_84(const List<Record84> *const *owner)
{
    return count_empty(*owner);
}

// File 0x085ff4, text +0x085e74.
extern "C" unsigned field_ro_count_empty_56(const List<Record56> *const *owner)
{
    return count_empty(*owner);
}
#endif
