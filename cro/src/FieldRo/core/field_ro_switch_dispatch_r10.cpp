#ifdef NON_MATCHING
// Each arm resumes the original destination from the internal patch table.
// The default resumes the instruction directly after the table dispatch.
__global_reg(7) unsigned state;
extern "C" void cro_target_FieldRo_resume_00fd7c();
extern "C" void cro_target_FieldRo_resume_00fdc8();
extern "C" void cro_target_FieldRo_resume_00fde4();
extern "C" void cro_target_FieldRo_resume_00fe04();
extern "C" void cro_target_FieldRo_resume_00fe3c();
extern "C" void cro_target_FieldRo_resume_00fe58();
extern "C" void cro_target_FieldRo_resume_00fe74();
extern "C" void cro_target_FieldRo_resume_00fe90();
extern "C" void cro_target_FieldRo_resume_00feac();
extern "C" void cro_target_FieldRo_resume_00fec8();
extern "C" void cro_target_FieldRo_resume_00fef0();
extern "C" void cro_target_FieldRo_resume_00ff0c();
extern "C" void cro_target_FieldRo_resume_00ff5c();
extern "C" void cro_target_FieldRo_resume_00ff78();
extern "C" void cro_target_FieldRo_resume_00ff98();
extern "C" void cro_target_FieldRo_resume_0100a0();
extern "C" void cro_target_FieldRo_resume_0100c8();
extern "C" void cro_target_FieldRo_resume_010114();
extern "C" void cro_target_FieldRo_resume_06b908();
extern "C" void cro_target_FieldRo_resume_06ba80();
extern "C" void cro_target_FieldRo_resume_06bb2c();
extern "C" void cro_target_FieldRo_resume_06bb60();
extern "C" void cro_target_FieldRo_resume_06bc20();
extern "C" void cro_target_FieldRo_resume_06bcd0();
extern "C" void cro_target_FieldRo_resume_06bd94();
extern "C" void cro_target_FieldRo_resume_06bdc4();
extern "C" void cro_target_FieldRo_resume_06be1c();
extern "C" void cro_target_FieldRo_resume_06be4c();
extern "C" void cro_target_FieldRo_resume_06be84();
extern "C" void cro_target_FieldRo_resume_06bf10();
extern "C" void cro_target_FieldRo_resume_06bf84();
extern "C" void cro_target_FieldRo_resume_06bfb4();
extern "C" void cro_target_FieldRo_resume_06bfec();
extern "C" void cro_target_FieldRo_resume_06c04c();
extern "C" void cro_target_FieldRo_resume_06c0a8();
extern "C" void cro_target_FieldRo_resume_06c108();
extern "C" void cro_target_FieldRo_resume_06c18c();
extern "C" void cro_target_FieldRo_resume_06c208();
extern "C" void cro_target_FieldRo_resume_06c284();
extern "C" void cro_target_FieldRo_resume_06c2fc();
extern "C" void cro_target_FieldRo_resume_06c328();
extern "C" void cro_target_FieldRo_resume_06c3a0();
extern "C" void cro_target_FieldRo_resume_06c418();
extern "C" void cro_target_FieldRo_resume_06c490();
extern "C" void cro_target_FieldRo_resume_06c508();
extern "C" void cro_target_FieldRo_resume_06c58c();
extern "C" void cro_target_FieldRo_resume_06c604();
extern "C" void cro_target_FieldRo_resume_06c654();
extern "C" void cro_target_FieldRo_resume_06c6e8();
extern "C" void cro_target_FieldRo_resume_06c758();
extern "C" void cro_target_FieldRo_resume_06c784();
extern "C" void cro_target_FieldRo_resume_06c7b4();
extern "C" void cro_target_FieldRo_resume_06c7ec();
extern "C" void cro_target_FieldRo_resume_06c87c();
extern "C" void cro_target_FieldRo_resume_06c90c();
extern "C" void cro_target_FieldRo_resume_06c9c8();
extern "C" void cro_target_FieldRo_resume_06ca88();
extern "C" void cro_target_FieldRo_resume_06cb18();
extern "C" void cro_target_FieldRo_resume_06cba8();
extern "C" void cro_target_FieldRo_resume_06cc74();
extern "C" void cro_target_FieldRo_resume_06ccb0();
extern "C" void cro_target_FieldRo_resume_06cd44();
extern "C" void cro_target_FieldRo_resume_06cdd4();
extern "C" void cro_target_FieldRo_resume_06ce6c();
extern "C" void cro_target_FieldRo_resume_06cf04();
extern "C" void cro_target_FieldRo_resume_06cf9c();
extern "C" void cro_target_FieldRo_resume_06d034();
extern "C" void cro_target_FieldRo_resume_06d0c4();
extern "C" void cro_target_FieldRo_resume_06d154();

// File 0x00fd78, text +0x00fbf8. Bound at 0x00fd74.
extern "C" void field_ro_dispatch_at_00fd78()
{
    switch (state) {
    case 0:
    case 13:
        return cro_target_FieldRo_resume_010114();
    case 1:
        return cro_target_FieldRo_resume_00fdc8();
    case 2:
        return cro_target_FieldRo_resume_00fde4();
    case 3:
        return cro_target_FieldRo_resume_00fe04();
    case 4:
        return cro_target_FieldRo_resume_00fe3c();
    case 5:
        return cro_target_FieldRo_resume_00fe58();
    case 6:
        return cro_target_FieldRo_resume_00fe74();
    case 7:
        return cro_target_FieldRo_resume_00fe90();
    case 8:
        return cro_target_FieldRo_resume_00feac();
    case 9:
        return cro_target_FieldRo_resume_00fec8();
    case 10:
        return cro_target_FieldRo_resume_00fef0();
    case 11:
        return cro_target_FieldRo_resume_00ff0c();
    case 12:
        return cro_target_FieldRo_resume_00ff5c();
    case 14:
        return cro_target_FieldRo_resume_00ff78();
    case 15:
        return cro_target_FieldRo_resume_00ff98();
    case 16:
        return cro_target_FieldRo_resume_0100a0();
    case 17:
        return cro_target_FieldRo_resume_0100c8();
    default: return cro_target_FieldRo_resume_00fd7c();
    }
}

// File 0x06b904, text +0x06b784. Bound at 0x06b900.
extern "C" void field_ro_dispatch_at_06b904()
{
    switch (state) {
    case 0:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
        return cro_target_FieldRo_resume_06bcd0();
    case 1:
        return cro_target_FieldRo_resume_06bb60();
    case 2:
        return cro_target_FieldRo_resume_06ba80();
    case 3:
    case 7:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 29:
    case 38:
    case 39:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 51:
    case 52:
    case 56:
    case 58:
    case 63:
    case 64:
    case 72:
    case 73:
    case 74:
        return cro_target_FieldRo_resume_06d154();
    case 4:
        return cro_target_FieldRo_resume_06bb2c();
    case 5:
        return cro_target_FieldRo_resume_06bc20();
    case 6:
        return cro_target_FieldRo_resume_06bd94();
    case 8:
        return cro_target_FieldRo_resume_06bdc4();
    case 18:
        return cro_target_FieldRo_resume_06be4c();
    case 19:
        return cro_target_FieldRo_resume_06be84();
    case 20:
        return cro_target_FieldRo_resume_06bf10();
    case 21:
        return cro_target_FieldRo_resume_06bf84();
    case 22:
        return cro_target_FieldRo_resume_06bfb4();
    case 28:
        return cro_target_FieldRo_resume_06be1c();
    case 30:
        return cro_target_FieldRo_resume_06c6e8();
    case 31:
        return cro_target_FieldRo_resume_06c758();
    case 32:
        return cro_target_FieldRo_resume_06c784();
    case 33:
        return cro_target_FieldRo_resume_06c7b4();
    case 34:
        return cro_target_FieldRo_resume_06bfec();
    case 35:
        return cro_target_FieldRo_resume_06c108();
    case 36:
        return cro_target_FieldRo_resume_06c18c();
    case 37:
        return cro_target_FieldRo_resume_06c208();
    case 40:
        return cro_target_FieldRo_resume_06c2fc();
    case 41:
        return cro_target_FieldRo_resume_06c284();
    case 42:
        return cro_target_FieldRo_resume_06c328();
    case 43:
        return cro_target_FieldRo_resume_06c3a0();
    case 49:
        return cro_target_FieldRo_resume_06c04c();
    case 50:
        return cro_target_FieldRo_resume_06c418();
    case 53:
        return cro_target_FieldRo_resume_06c490();
    case 54:
        return cro_target_FieldRo_resume_06c0a8();
    case 55:
        return cro_target_FieldRo_resume_06c508();
    case 57:
        return cro_target_FieldRo_resume_06c58c();
    case 59:
    case 60:
    case 61:
    case 62:
        return cro_target_FieldRo_resume_06c604();
    case 65:
        return cro_target_FieldRo_resume_06c654();
    case 66:
        return cro_target_FieldRo_resume_06c7ec();
    case 67:
        return cro_target_FieldRo_resume_06c87c();
    case 68:
        return cro_target_FieldRo_resume_06c90c();
    case 69:
        return cro_target_FieldRo_resume_06c9c8();
    case 70:
        return cro_target_FieldRo_resume_06ca88();
    case 71:
        return cro_target_FieldRo_resume_06cb18();
    case 75:
        return cro_target_FieldRo_resume_06cba8();
    case 76:
        return cro_target_FieldRo_resume_06cc74();
    case 77:
        return cro_target_FieldRo_resume_06ccb0();
    case 78:
        return cro_target_FieldRo_resume_06cd44();
    case 79:
        return cro_target_FieldRo_resume_06cdd4();
    case 80:
        return cro_target_FieldRo_resume_06ce6c();
    case 81:
        return cro_target_FieldRo_resume_06cf04();
    case 82:
        return cro_target_FieldRo_resume_06cf9c();
    case 83:
        return cro_target_FieldRo_resume_06d034();
    case 84:
        return cro_target_FieldRo_resume_06d0c4();
    default: return cro_target_FieldRo_resume_06b908();
    }
}
#endif
