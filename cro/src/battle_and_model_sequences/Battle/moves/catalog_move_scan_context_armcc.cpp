#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0x9a450.
extern "C" unsigned battle_scan_catalog_move_fields(void *catalog, unsigned short preferred, unsigned first)
{
    for (unsigned group = 0; group < 6; ++group) {
        unsigned count = cro_target_Battle_scenecatalogcount_001a70(catalog, group, 0);
        for (unsigned index = 0; index < count; ++index) {
            const unsigned *item = cro_target_Battle_scenecatalogitem_001a78(catalog, group, index);
            const unsigned accepted = cro_target_Battle_scenecatalogfilter_001128(2, *item & 1023);
            __nop();
            if (accepted) {
                if (first == ~0u)
                    first = *item & 1023;
                if (!preferred)
                    return first;
                if ((*item & 1023) == preferred)
                    return *item & 1023;
            }
        }
    }
    return first;
}
