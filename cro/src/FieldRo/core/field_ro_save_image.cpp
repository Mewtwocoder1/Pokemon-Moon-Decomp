#ifdef NON_MATCHING
// All five switch destinations match. The detail, image and result
// registers differ from 0x005ee0. See field_ro_blockers.tsv.
#include <stdint.h>

struct ImageAccessor {
    void (**methods)(ImageAccessor *);
};

extern "C" {
void *cro_target_FieldRo_allocate_000194(uint32_t, void *);
ImageAccessor *cro_target_FieldRo_construct_0002fc(void *, void *, void *, uint32_t);
void cro_target_FieldRo_initialize_000304(ImageAccessor *, uint32_t, uint32_t, uint32_t, bool);
int cro_target_FieldRo_save_00030c(ImageAccessor *, const void *, const void *, uint32_t, uint32_t, const void *, uint32_t, int);
uint8_t cro_target_FieldRo_detail_000314(ImageAccessor *);
void cro_target_FieldRo_finalize_00031c(ImageAccessor *);
void cro_target_FieldRo_report_0001fc(int, int, int, int);
}

// File 0x005ee0, text +0x005d60.
extern "C" int field_ro_save_image(uint8_t *detail, void *heap, const void *image)
{
    void *storage = cro_target_FieldRo_allocate_000194(136, heap);
    ImageAccessor *accessor = storage ? cro_target_FieldRo_construct_0002fc(storage, heap, heap, 0x1648) : 0;
    cro_target_FieldRo_initialize_000304(accessor, 0x130000, 400, 240, false);
    int result = cro_target_FieldRo_save_00030c(accessor, image, 0, 512, 256, 0, 0, 80);
    switch (result) {
    case 1:
        cro_target_FieldRo_report_0001fc(0, 0, 0, 0);
        __nop();
        __nop();
        break;
    case 4:
        if (detail)
            *detail = cro_target_FieldRo_detail_000314(accessor);
        break;
    case 0:
    case 2:
    case 3:
        break;
    }

    cro_target_FieldRo_finalize_00031c(accessor);
    bool release = accessor != 0;
    __nop();
    if (release)
        accessor->methods[1](accessor);
    return result;
}
#endif
