#ifdef NON_MATCHING
typedef void (*Continuation)();

struct FourWay {
    unsigned dispatch;
    Continuation cases[4];
};

extern "C" void cro_target_FieldRo_resume_05e524();
extern "C" void cro_target_FieldRo_resume_05e5b0();
extern "C" void cro_target_FieldRo_resume_05ea64();
extern "C" void cro_target_FieldRo_resume_05eac4();
extern "C" void cro_target_FieldRo_resume_05ec70();
extern "C" void cro_target_FieldRo_resume_05ec78();
extern "C" void cro_target_FieldRo_resume_05ef80();
extern "C" void cro_target_FieldRo_resume_05f29c();
extern "C" void cro_target_FieldRo_resume_05f338();
extern "C" void cro_target_FieldRo_resume_05f4cc();
extern "C" void cro_target_FieldRo_resume_05f684();
extern "C" void cro_target_FieldRo_resume_05f68c();
extern "C" void cro_target_FieldRo_resume_062fac();
extern "C" void cro_target_FieldRo_resume_062fb4();
extern "C" void cro_target_FieldRo_resume_062fd8();
extern "C" void cro_target_FieldRo_resume_062fe0();
extern "C" void cro_target_FieldRo_resume_063018();
extern "C" void cro_target_FieldRo_resume_063064();
extern "C" void cro_target_FieldRo_resume_0634d8();
extern "C" void cro_target_FieldRo_resume_0634e0();
extern "C" void cro_target_FieldRo_resume_063504();
extern "C" void cro_target_FieldRo_resume_06350c();
extern "C" void cro_target_FieldRo_resume_063514();
extern "C" void cro_target_FieldRo_resume_06351c();
extern "C" void cro_target_FieldRo_resume_06353c();
extern "C" void cro_target_FieldRo_resume_063544();
extern "C" void cro_target_FieldRo_resume_068bd4();
extern "C" void cro_target_FieldRo_resume_068bdc();
extern "C" void cro_target_FieldRo_resume_068bfc();
extern "C" void cro_target_FieldRo_resume_068c04();
extern "C" void cro_target_FieldRo_resume_068c78();
extern "C" void cro_target_FieldRo_resume_068d38();
extern "C" void cro_target_FieldRo_resume_06901c();
extern "C" void cro_target_FieldRo_resume_06923c();
extern "C" void cro_target_FieldRo_resume_0692d4();
extern "C" void cro_target_FieldRo_resume_06957c();
extern "C" void cro_target_FieldRo_resume_069584();


// The default branch goes to the same continuation as case zero.
// The loader installs each pointer at dispatch + 8 + 4 * index.
extern "C" const FourWay field_ro_four_way[] = {
    { 0x05e50c, { cro_target_FieldRo_resume_05e5b0, cro_target_FieldRo_resume_05e524,
                  cro_target_FieldRo_resume_05e5b0, cro_target_FieldRo_resume_05e524 } },
    { 0x05ea4c, { cro_target_FieldRo_resume_05eac4, cro_target_FieldRo_resume_05ea64,
                  cro_target_FieldRo_resume_05eac4, cro_target_FieldRo_resume_05ea64 } },
    { 0x05ec58, { cro_target_FieldRo_resume_05ec78, cro_target_FieldRo_resume_05ec70,
                  cro_target_FieldRo_resume_05ec78, cro_target_FieldRo_resume_05ec70 } },
    { 0x05ef68, { cro_target_FieldRo_resume_05ef80, cro_target_FieldRo_resume_05f29c,
                  cro_target_FieldRo_resume_05ef80, cro_target_FieldRo_resume_05f29c } },
    { 0x05f320, { cro_target_FieldRo_resume_05f338, cro_target_FieldRo_resume_05f4cc,
                  cro_target_FieldRo_resume_05f338, cro_target_FieldRo_resume_05f4cc } },
    { 0x05f66c, { cro_target_FieldRo_resume_05f68c, cro_target_FieldRo_resume_05f684,
                  cro_target_FieldRo_resume_05f68c, cro_target_FieldRo_resume_05f684 } },
    { 0x062f94, { cro_target_FieldRo_resume_062fb4, cro_target_FieldRo_resume_062fac,
                  cro_target_FieldRo_resume_062fb4, cro_target_FieldRo_resume_062fac } },
    { 0x062fc0, { cro_target_FieldRo_resume_062fe0, cro_target_FieldRo_resume_062fd8,
                  cro_target_FieldRo_resume_062fe0, cro_target_FieldRo_resume_062fd8 } },
    { 0x063000, { cro_target_FieldRo_resume_063064, cro_target_FieldRo_resume_063018,
                  cro_target_FieldRo_resume_063064, cro_target_FieldRo_resume_063018 } },
    { 0x063494, { cro_target_FieldRo_resume_063514, cro_target_FieldRo_resume_06351c,
                  cro_target_FieldRo_resume_063514, cro_target_FieldRo_resume_06351c } },
    { 0x0634c0, { cro_target_FieldRo_resume_0634e0, cro_target_FieldRo_resume_0634d8,
                  cro_target_FieldRo_resume_0634e0, cro_target_FieldRo_resume_0634d8 } },
    { 0x0634ec, { cro_target_FieldRo_resume_06350c, cro_target_FieldRo_resume_063504,
                  cro_target_FieldRo_resume_06350c, cro_target_FieldRo_resume_063504 } },
    { 0x063524, { cro_target_FieldRo_resume_063544, cro_target_FieldRo_resume_06353c,
                  cro_target_FieldRo_resume_063544, cro_target_FieldRo_resume_06353c } },
    { 0x068bbc, { cro_target_FieldRo_resume_068bd4, cro_target_FieldRo_resume_068bdc,
                  cro_target_FieldRo_resume_068bd4, cro_target_FieldRo_resume_068bdc } },
    { 0x068be4, { cro_target_FieldRo_resume_068c04, cro_target_FieldRo_resume_068bfc,
                  cro_target_FieldRo_resume_068c04, cro_target_FieldRo_resume_068bfc } },
    { 0x069564, { cro_target_FieldRo_resume_069584, cro_target_FieldRo_resume_06957c,
                  cro_target_FieldRo_resume_069584, cro_target_FieldRo_resume_06957c } },
};

// File 0x068be4, text +0x068a64. Only the indexed branch is placed.
// The same saved state, biased by one at 0x068c54, indexes the eight
// destinations at 0x068c74. Keep that dispatch separate from the
// four-entry bound, default and loader destinations above.
__global_reg(4) unsigned state;

extern "C" void field_ro_saved_state_dispatch()
{
    switch (state) {
    case 0:
        return cro_target_FieldRo_resume_0692d4();
    case 1:
    case 3:
    case 5:
    case 7:
        return cro_target_FieldRo_resume_068d38();
    case 2:
    case 4:
        return cro_target_FieldRo_resume_06901c();
    case 6:
        return cro_target_FieldRo_resume_06923c();
    default: return cro_target_FieldRo_resume_068c78();
    }
}
#endif
