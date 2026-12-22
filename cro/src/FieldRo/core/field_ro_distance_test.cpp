#ifdef NON_MATCHING
// File 0x06a988, text +0x06a808. The target sets the byte at +271.
// The enclosing loop computes the distance and supplies the owner at
// +56. Only the call under the floating-point comparison is placed.
extern "C" void cro_target_FieldRo_setflag_01da94(void *);
extern "C" void field_ro_set_flag_in_range(void *object, float distance,
                                           float limit, void (*resume)())
{
    if (distance <= limit)
        cro_target_FieldRo_setflag_01da94(object);
    resume();
}
#endif
