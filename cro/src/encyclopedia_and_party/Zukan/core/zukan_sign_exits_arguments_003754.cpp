#ifdef NON_MATCHING
// Only the branch is placed. The caller supplies the flags. The manifest
// maps the compiler's local taken path to its verified Zukan destination.
// The untaken path falls through to the next original instruction.
extern "C" {
void cro_target_Zukan_resume_003758(unsigned);
void cro_target_Zukan_resume_00377c(unsigned);
void cro_target_Zukan_resume_006f14(unsigned);
void cro_target_Zukan_resume_006f40(unsigned);
void cro_target_Zukan_resume_00744c(unsigned);
void cro_target_Zukan_resume_007478(unsigned);
void cro_target_Zukan_resume_0110b0(unsigned);
void cro_target_Zukan_resume_0110cc(unsigned);
void cro_target_Zukan_resume_011230(unsigned);
void cro_target_Zukan_resume_01123c(unsigned);
void cro_target_Zukan_resume_015c50(unsigned);
void cro_target_Zukan_resume_015c78(unsigned);
void cro_target_Zukan_resume_0255dc(unsigned);
void cro_target_Zukan_resume_025600(unsigned);
void cro_target_Zukan_resume_025640(unsigned);
void cro_target_Zukan_resume_025664(unsigned);
}

// File 0x003754, text +0x0035d4.
extern "C" void zukan_exit_at_003754(unsigned value)
{
    if (static_cast<int>(--value) < 0) return cro_target_Zukan_resume_003758(value);
    return cro_target_Zukan_resume_00377c(value);
}

// File 0x006f10, text +0x006d90.
extern "C" void zukan_exit_at_006f10(unsigned value)
{
    if (static_cast<int>(--value) >= 0) return cro_target_Zukan_resume_006f14(value);
    return cro_target_Zukan_resume_006f40(value);
}

// File 0x007448, text +0x0072c8.
extern "C" void zukan_exit_at_007448(unsigned value)
{
    if (static_cast<int>(--value) >= 0) return cro_target_Zukan_resume_00744c(value);
    return cro_target_Zukan_resume_007478(value);
}

// File 0x0110ac, text +0x010f2c.
extern "C" void zukan_exit_at_0110ac(unsigned value)
{
    if (static_cast<int>(--value) < 0) return cro_target_Zukan_resume_0110b0(value);
    return cro_target_Zukan_resume_0110cc(value);
}

// File 0x01122c, text +0x0110ac.
extern "C" void zukan_exit_at_01122c(unsigned value)
{
    if (static_cast<int>(--value) < 0) return cro_target_Zukan_resume_011230(value);
    return cro_target_Zukan_resume_01123c(value);
}

// File 0x015c74, text +0x015af4.
extern "C" void zukan_exit_at_015c74(unsigned value)
{
    if (static_cast<int>(--value) < 0) return cro_target_Zukan_resume_015c78(value);
    return cro_target_Zukan_resume_015c50(value);
}

// File 0x0255fc, text +0x02547c.
extern "C" void zukan_exit_at_0255fc(unsigned value)
{
    if (static_cast<int>(--value) < 0) return cro_target_Zukan_resume_025600(value);
    return cro_target_Zukan_resume_0255dc(value);
}

// File 0x025660, text +0x0254e0.
extern "C" void zukan_exit_at_025660(unsigned value)
{
    if (static_cast<int>(--value) < 0) return cro_target_Zukan_resume_025664(value);
    return cro_target_Zukan_resume_025640(value);
}
#endif
