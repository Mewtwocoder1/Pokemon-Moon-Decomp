// Typed stack slots retained by Battle instruction placements.
// An incoming value snapshot and a local scratch record preserve each
// field width and byte offset in the compiler-emitted stack access.

struct BattleStackValueArguments1 { unsigned values[1]; };
struct BattleStackValueArguments2 { unsigned values[2]; };
struct BattleStackValueArguments3 { unsigned values[3]; };
struct BattleStackValueArguments4 { unsigned values[4]; };

struct BattleStackLocalByteAt1 {
    unsigned char preceding_fields[1];
    unsigned char value;
};

struct BattleStackLocalByteAt2 {
    unsigned char preceding_fields[2];
    unsigned char value;
};

struct BattleStackLocalByteAt10 {
    unsigned char preceding_fields[16];
    unsigned char value;
};

struct BattleStackLocalByteAt14 {
    unsigned char preceding_fields[20];
    unsigned char value;
};

struct BattleStackLocalByteAt15 {
    unsigned char preceding_fields[21];
    unsigned char value;
};

struct BattleStackLocalByteAt1c {
    unsigned char preceding_fields[28];
    unsigned char value;
};

struct BattleStackLocalByteAt1d {
    unsigned char preceding_fields[29];
    unsigned char value;
};

struct BattleStackLocalByteAt1e {
    unsigned char preceding_fields[30];
    unsigned char value;
};

struct BattleStackLocalByteAt1f {
    unsigned char preceding_fields[31];
    unsigned char value;
};

struct BattleStackLocalByteAt20 {
    unsigned char preceding_fields[32];
    unsigned char value;
};

struct BattleStackLocalByteAt21 {
    unsigned char preceding_fields[33];
    unsigned char value;
};

struct BattleStackLocalByteAt27 {
    unsigned char preceding_fields[39];
    unsigned char value;
};

struct BattleStackLocalByteAt29 {
    unsigned char preceding_fields[41];
    unsigned char value;
};

struct BattleStackLocalByteAt2a {
    unsigned char preceding_fields[42];
    unsigned char value;
};

struct BattleStackLocalByteAt2b {
    unsigned char preceding_fields[43];
    unsigned char value;
};

struct BattleStackLocalByteAt2c {
    unsigned char preceding_fields[44];
    unsigned char value;
};

struct BattleStackLocalByteAt2d {
    unsigned char preceding_fields[45];
    unsigned char value;
};

struct BattleStackLocalByteAt2e {
    unsigned char preceding_fields[46];
    unsigned char value;
};

struct BattleStackLocalByteAt2f {
    unsigned char preceding_fields[47];
    unsigned char value;
};

struct BattleStackLocalByteAt30 {
    unsigned char preceding_fields[48];
    unsigned char value;
};

struct BattleStackLocalByteAt38 {
    unsigned char preceding_fields[56];
    unsigned char value;
};

struct BattleStackLocalByteAt4a {
    unsigned char preceding_fields[74];
    unsigned char value;
};

struct BattleStackLocalByteAtd9 {
    unsigned char preceding_fields[217];
    unsigned char value;
};

struct BattleStackLocalByteAt0 {
    unsigned char value;
};

struct BattleStackLocalByteAt28 {
    unsigned char preceding_fields[40];
    unsigned char value;
};

struct BattleStackLocalByteAt45 {
    unsigned char preceding_fields[69];
    unsigned char value;
};

struct BattleStackLocalByteAt49 {
    unsigned char preceding_fields[73];
    unsigned char value;
};

struct BattleStackLocalByteAt4c {
    unsigned char preceding_fields[76];
    unsigned char value;
};

struct BattleStackLocalByteAt64 {
    unsigned char preceding_fields[100];
    unsigned char value;
};

struct BattleStackLocalByteAt79 {
    unsigned char preceding_fields[121];
    unsigned char value;
};

struct BattleStackLocalByteAt8c {
    unsigned char preceding_fields[140];
    unsigned char value;
};

struct BattleStackLocalByteAta9 {
    unsigned char preceding_fields[169];
    unsigned char value;
};

struct BattleStackLocalByteAt280 {
    unsigned char preceding_fields[640];
    unsigned char value;
};

struct BattleStackLocalByteAt7 {
    unsigned char preceding_fields[7];
    unsigned char value;
};

struct BattleStackLocalByteAt8 {
    unsigned char preceding_fields[8];
    unsigned char value;
};

struct BattleStackLocalByteAtd {
    unsigned char preceding_fields[13];
    unsigned char value;
};

struct BattleStackLocalByteAt19 {
    unsigned char preceding_fields[25];
    unsigned char value;
};

struct BattleStackLocalByteAt44 {
    unsigned char preceding_fields[68];
    unsigned char value;
};

struct BattleStackLocalByteAt4d {
    unsigned char preceding_fields[77];
    unsigned char value;
};

struct BattleStackLocalByteAt528 {
    unsigned char preceding_fields[1320];
    unsigned char value;
};

struct BattleStackLocalByteAt53c {
    unsigned char preceding_fields[1340];
    unsigned char value;
};

struct BattleStackLocalByteAt5 {
    unsigned char preceding_fields[5];
    unsigned char value;
};

struct BattleStackLocalByteAtc {
    unsigned char preceding_fields[12];
    unsigned char value;
};

struct BattleStackLocalByteAt46 {
    unsigned char preceding_fields[70];
    unsigned char value;
};

struct BattleStackLocalHalfAt4 {
    unsigned char preceding_fields[4];
    unsigned short value;
};

struct BattleStackLocalHalfAt6 {
    unsigned char preceding_fields[6];
    unsigned short value;
};

struct BattleStackLocalHalfAtc {
    unsigned char preceding_fields[12];
    unsigned short value;
};

struct BattleStackLocalHalfAte {
    unsigned char preceding_fields[14];
    unsigned short value;
};

struct BattleStackLocalHalfAt14 {
    unsigned char preceding_fields[20];
    unsigned short value;
};

struct BattleStackLocalHalfAt1c {
    unsigned char preceding_fields[28];
    unsigned short value;
};

struct BattleStackLocalHalfAt24 {
    unsigned char preceding_fields[36];
    unsigned short value;
};

struct BattleStackLocalHalfAt28 {
    unsigned char preceding_fields[40];
    unsigned short value;
};

struct BattleStackLocalHalfAt2c {
    unsigned char preceding_fields[44];
    unsigned short value;
};

struct BattleStackLocalHalfAt48 {
    unsigned char preceding_fields[72];
    unsigned short value;
};

struct BattleStackLocalHalfAt4c {
    unsigned char preceding_fields[76];
    unsigned short value;
};

struct BattleStackLocalHalfAt4e {
    unsigned char preceding_fields[78];
    unsigned short value;
};

struct BattleStackLocalWordAt4 {
    unsigned char preceding_fields[4];
    unsigned value;
};

struct BattleStackLocalWordAt8 {
    unsigned char preceding_fields[8];
    unsigned value;
};

struct BattleStackLocalWordAtc {
    unsigned char preceding_fields[12];
    unsigned value;
};

struct BattleStackLocalWordAt10 {
    unsigned char preceding_fields[16];
    unsigned value;
};

struct BattleStackLocalWordAt14 {
    unsigned char preceding_fields[20];
    unsigned value;
};

struct BattleStackLocalWordAt18 {
    unsigned char preceding_fields[24];
    unsigned value;
};

struct BattleStackLocalWordAt1c {
    unsigned char preceding_fields[28];
    unsigned value;
};

struct BattleStackLocalWordAt20 {
    unsigned char preceding_fields[32];
    unsigned value;
};

struct BattleStackLocalWordAt24 {
    unsigned char preceding_fields[36];
    unsigned value;
};

struct BattleStackLocalWordAt28 {
    unsigned char preceding_fields[40];
    unsigned value;
};

struct BattleStackLocalWordAt2c {
    unsigned char preceding_fields[44];
    unsigned value;
};

struct BattleStackLocalWordAt30 {
    unsigned char preceding_fields[48];
    unsigned value;
};

struct BattleStackLocalWordAt34 {
    unsigned char preceding_fields[52];
    unsigned value;
};

struct BattleStackLocalWordAt40 {
    unsigned char preceding_fields[64];
    unsigned value;
};

struct BattleStackLocalWordAt44 {
    unsigned char preceding_fields[68];
    unsigned value;
};

struct BattleStackLocalWordAt48 {
    unsigned char preceding_fields[72];
    unsigned value;
};

struct BattleStackLocalWordAt4c {
    unsigned char preceding_fields[76];
    unsigned value;
};

struct BattleStackLocalWordAt50 {
    unsigned char preceding_fields[80];
    unsigned value;
};

struct BattleStackLocalWordAt60 {
    unsigned char preceding_fields[96];
    unsigned value;
};

struct BattleStackLocalWordAt64 {
    unsigned char preceding_fields[100];
    unsigned value;
};

struct BattleStackLocalWordAt68 {
    unsigned char preceding_fields[104];
    unsigned value;
};

struct BattleStackLocalWordAt6c {
    unsigned char preceding_fields[108];
    unsigned value;
};

struct BattleStackLocalWordAt70 {
    unsigned char preceding_fields[112];
    unsigned value;
};

struct BattleStackLocalWordAt74 {
    unsigned char preceding_fields[116];
    unsigned value;
};

struct BattleStackLocalWordAt78 {
    unsigned char preceding_fields[120];
    unsigned value;
};

struct BattleStackLocalWordAt80 {
    unsigned char preceding_fields[128];
    unsigned value;
};

struct BattleStackLocalWordAt84 {
    unsigned char preceding_fields[132];
    unsigned value;
};

struct BattleStackLocalWordAt8c {
    unsigned char preceding_fields[140];
    unsigned value;
};

struct BattleStackLocalWordAt90 {
    unsigned char preceding_fields[144];
    unsigned value;
};

struct BattleStackLocalWordAt98 {
    unsigned char preceding_fields[152];
    unsigned value;
};

struct BattleStackLocalWordAt9c {
    unsigned char preceding_fields[156];
    unsigned value;
};

struct BattleStackLocalWordAta4 {
    unsigned char preceding_fields[164];
    unsigned value;
};

struct BattleStackLocalWordAtac {
    unsigned char preceding_fields[172];
    unsigned value;
};

struct BattleStackLocalWordAtb0 {
    unsigned char preceding_fields[176];
    unsigned value;
};

struct BattleStackLocalWordAtb4 {
    unsigned char preceding_fields[180];
    unsigned value;
};

struct BattleStackLocalWordAtc0 {
    unsigned char preceding_fields[192];
    unsigned value;
};

struct BattleStackLocalWordAtc4 {
    unsigned char preceding_fields[196];
    unsigned value;
};

struct BattleStackLocalWordAtcc {
    unsigned char preceding_fields[204];
    unsigned value;
};

struct BattleStackLocalWordAtd8 {
    unsigned char preceding_fields[216];
    unsigned value;
};

struct BattleStackLocalWordAte4 {
    unsigned char preceding_fields[228];
    unsigned value;
};

struct BattleStackLocalWordAtf0 {
    unsigned char preceding_fields[240];
    unsigned value;
};

struct BattleStackLocalWordAtf4 {
    unsigned char preceding_fields[244];
    unsigned value;
};

struct BattleStackLocalWordAtf8 {
    unsigned char preceding_fields[248];
    unsigned value;
};

struct BattleStackLocalWordAtfc {
    unsigned char preceding_fields[252];
    unsigned value;
};

struct BattleStackLocalWordAt11c {
    unsigned char preceding_fields[284];
    unsigned value;
};

struct BattleStackLocalWordAt120 {
    unsigned char preceding_fields[288];
    unsigned value;
};

struct BattleStackLocalWordAt144 {
    unsigned char preceding_fields[324];
    unsigned value;
};

struct BattleStackLocalWordAt154 {
    unsigned char preceding_fields[340];
    unsigned value;
};

struct BattleStackLocalWordAt168 {
    unsigned char preceding_fields[360];
    unsigned value;
};

struct BattleStackLocalWordAt16c {
    unsigned char preceding_fields[364];
    unsigned value;
};

struct BattleStackLocalWordAt184 {
    unsigned char preceding_fields[388];
    unsigned value;
};

struct BattleStackLocalWordAt18c {
    unsigned char preceding_fields[396];
    unsigned value;
};

struct BattleStackLocalWordAt190 {
    unsigned char preceding_fields[400];
    unsigned value;
};

struct BattleStackLocalWordAt1b0 {
    unsigned char preceding_fields[432];
    unsigned value;
};

struct BattleStackLocalWordAt1d4 {
    unsigned char preceding_fields[468];
    unsigned value;
};

struct BattleStackLocalWordAt1ec {
    unsigned char preceding_fields[492];
    unsigned value;
};

struct BattleStackLocalWordAt1f8 {
    unsigned char preceding_fields[504];
    unsigned value;
};

struct BattleStackLocalWordAt21c {
    unsigned char preceding_fields[540];
    unsigned value;
};

struct BattleStackLocalWordAt240 {
    unsigned char preceding_fields[576];
    unsigned value;
};

struct BattleStackLocalWordAt264 {
    unsigned char preceding_fields[612];
    unsigned value;
};

struct BattleStackLocalWordAt270 {
    unsigned char preceding_fields[624];
    unsigned value;
};

struct BattleStackLocalWordAt274 {
    unsigned char preceding_fields[628];
    unsigned value;
};

struct BattleStackLocalWordAt288 {
    unsigned char preceding_fields[648];
    unsigned value;
};

struct BattleStackLocalWordAt28c {
    unsigned char preceding_fields[652];
    unsigned value;
};

struct BattleStackLocalWordAt290 {
    unsigned char preceding_fields[656];
    unsigned value;
};

struct BattleStackLocalWordAt294 {
    unsigned char preceding_fields[660];
    unsigned value;
};

struct BattleStackLocalWordAt2b4 {
    unsigned char preceding_fields[692];
    unsigned value;
};

struct BattleStackLocalWordAt628 {
    unsigned char preceding_fields[1576];
    unsigned value;
};

struct BattleStackLocalWordAt0 {
    unsigned value;
};

struct BattleStackLocalWordAt38 {
    unsigned char preceding_fields[56];
    unsigned value;
};

struct BattleStackLocalWordAt3c {
    unsigned char preceding_fields[60];
    unsigned value;
};

struct BattleStackLocalWordAt54 {
    unsigned char preceding_fields[84];
    unsigned value;
};

struct BattleStackLocalWordAt58 {
    unsigned char preceding_fields[88];
    unsigned value;
};

struct BattleStackLocalWordAt5c {
    unsigned char preceding_fields[92];
    unsigned value;
};

struct BattleStackLocalWordAt7c {
    unsigned char preceding_fields[124];
    unsigned value;
};

struct BattleStackLocalWordAt88 {
    unsigned char preceding_fields[136];
    unsigned value;
};

struct BattleStackLocalWordAta8 {
    unsigned char preceding_fields[168];
    unsigned value;
};

struct BattleStackLocalWordAtb8 {
    unsigned char preceding_fields[184];
    unsigned value;
};

struct BattleStackLocalWordAt100 {
    unsigned char preceding_fields[256];
    unsigned value;
};

struct BattleStackLocalWordAt150 {
    unsigned char preceding_fields[336];
    unsigned value;
};

struct BattleStackLocalWordAt2a8 {
    unsigned char preceding_fields[680];
    unsigned value;
};

struct BattleStackLocalWordAt2d4 {
    unsigned char preceding_fields[724];
    unsigned value;
};

struct BattleStackLocalWordAt46c {
    unsigned char preceding_fields[1132];
    unsigned value;
};

struct BattleStackLocalWordAt470 {
    unsigned char preceding_fields[1136];
    unsigned value;
};

struct BattleStackLocalWordAt480 {
    unsigned char preceding_fields[1152];
    unsigned value;
};

struct BattleStackLocalWordAt484 {
    unsigned char preceding_fields[1156];
    unsigned value;
};

struct BattleStackLocalWordAt4e4 {
    unsigned char preceding_fields[1252];
    unsigned value;
};

struct BattleStackLocalWordAt4e8 {
    unsigned char preceding_fields[1256];
    unsigned value;
};

struct BattleStackLocalWordAt4f8 {
    unsigned char preceding_fields[1272];
    unsigned value;
};

struct BattleStackLocalWordAt4fc {
    unsigned char preceding_fields[1276];
    unsigned value;
};

struct BattleStackLocalWordAt524 {
    unsigned char preceding_fields[1316];
    unsigned value;
};

struct BattleStackLocalWordAt55c {
    unsigned char preceding_fields[1372];
    unsigned value;
};

struct BattleStackLocalWordAt560 {
    unsigned char preceding_fields[1376];
    unsigned value;
};

struct BattleStackLocalWordAt570 {
    unsigned char preceding_fields[1392];
    unsigned value;
};

struct BattleStackLocalWordAt574 {
    unsigned char preceding_fields[1396];
    unsigned value;
};

struct BattleStackLocalWordAt584 {
    unsigned char preceding_fields[1412];
    unsigned value;
};

struct BattleStackLocalWordAt588 {
    unsigned char preceding_fields[1416];
    unsigned value;
};

struct BattleStackLocalWordAt5b8 {
    unsigned char preceding_fields[1464];
    unsigned value;
};

struct BattleStackLocalWordAt124 {
    unsigned char preceding_fields[292];
    unsigned value;
};

struct BattleStackLocalWordAt2d0 {
    unsigned char preceding_fields[720];
    unsigned value;
};

struct BattleStackReadWordAt0 {
    unsigned argument_values[4];
    unsigned value;
};

struct BattleStackReadWordAt4 {
    unsigned argument_values[4];
    unsigned char preceding_fields[4];
    unsigned value;
};

struct BattleStackReadWordAt8 {
    unsigned argument_values[4];
    unsigned char preceding_fields[8];
    unsigned value;
};

struct BattleStackReadWordAtc {
    unsigned argument_values[4];
    unsigned char preceding_fields[12];
    unsigned value;
};

struct BattleStackReadWordAt10 {
    unsigned argument_values[4];
    unsigned char preceding_fields[16];
    unsigned value;
};

struct BattleStackReadWordAt14 {
    unsigned argument_values[4];
    unsigned char preceding_fields[20];
    unsigned value;
};

struct BattleStackReadWordAt18 {
    unsigned argument_values[4];
    unsigned char preceding_fields[24];
    unsigned value;
};

struct BattleStackReadWordAt1c {
    unsigned argument_values[4];
    unsigned char preceding_fields[28];
    unsigned value;
};

struct BattleStackReadWordAt20 {
    unsigned argument_values[4];
    unsigned char preceding_fields[32];
    unsigned value;
};

struct BattleStackReadWordAt24 {
    unsigned argument_values[4];
    unsigned char preceding_fields[36];
    unsigned value;
};

struct BattleStackReadWordAt28 {
    unsigned argument_values[4];
    unsigned char preceding_fields[40];
    unsigned value;
};

struct BattleStackReadWordAt2c {
    unsigned argument_values[4];
    unsigned char preceding_fields[44];
    unsigned value;
};

struct BattleStackReadWordAt30 {
    unsigned argument_values[4];
    unsigned char preceding_fields[48];
    unsigned value;
};

struct BattleStackReadWordAt34 {
    unsigned argument_values[4];
    unsigned char preceding_fields[52];
    unsigned value;
};

struct BattleStackReadWordAt38 {
    unsigned argument_values[4];
    unsigned char preceding_fields[56];
    unsigned value;
};

struct BattleStackReadWordAt40 {
    unsigned argument_values[4];
    unsigned char preceding_fields[64];
    unsigned value;
};

struct BattleStackReadWordAt44 {
    unsigned argument_values[4];
    unsigned char preceding_fields[68];
    unsigned value;
};

struct BattleStackReadWordAt48 {
    unsigned argument_values[4];
    unsigned char preceding_fields[72];
    unsigned value;
};

struct BattleStackReadWordAt50 {
    unsigned argument_values[4];
    unsigned char preceding_fields[80];
    unsigned value;
};

struct BattleStackReadWordAt54 {
    unsigned argument_values[4];
    unsigned char preceding_fields[84];
    unsigned value;
};

struct BattleStackReadWordAt60 {
    unsigned argument_values[4];
    unsigned char preceding_fields[96];
    unsigned value;
};

struct BattleStackReadWordAt64 {
    unsigned argument_values[4];
    unsigned char preceding_fields[100];
    unsigned value;
};

struct BattleStackReadWordAt68 {
    unsigned argument_values[4];
    unsigned char preceding_fields[104];
    unsigned value;
};

struct BattleStackReadWordAt6c {
    unsigned argument_values[4];
    unsigned char preceding_fields[108];
    unsigned value;
};

struct BattleStackReadWordAt70 {
    unsigned argument_values[4];
    unsigned char preceding_fields[112];
    unsigned value;
};

struct BattleStackReadWordAt74 {
    unsigned argument_values[4];
    unsigned char preceding_fields[116];
    unsigned value;
};

struct BattleStackReadWordAt78 {
    unsigned argument_values[4];
    unsigned char preceding_fields[120];
    unsigned value;
};

struct BattleStackReadWordAt7c {
    unsigned argument_values[4];
    unsigned char preceding_fields[124];
    unsigned value;
};

struct BattleStackReadWordAt80 {
    unsigned argument_values[4];
    unsigned char preceding_fields[128];
    unsigned value;
};

struct BattleStackReadWordAt84 {
    unsigned argument_values[4];
    unsigned char preceding_fields[132];
    unsigned value;
};

struct BattleStackReadWordAt88 {
    unsigned argument_values[4];
    unsigned char preceding_fields[136];
    unsigned value;
};

struct BattleStackReadWordAt8c {
    unsigned argument_values[4];
    unsigned char preceding_fields[140];
    unsigned value;
};

struct BattleStackReadWordAt90 {
    unsigned argument_values[4];
    unsigned char preceding_fields[144];
    unsigned value;
};

struct BattleStackReadWordAt94 {
    unsigned argument_values[4];
    unsigned char preceding_fields[148];
    unsigned value;
};

struct BattleStackReadWordAt98 {
    unsigned argument_values[4];
    unsigned char preceding_fields[152];
    unsigned value;
};

struct BattleStackReadWordAt9c {
    unsigned argument_values[4];
    unsigned char preceding_fields[156];
    unsigned value;
};

struct BattleStackReadWordAta0 {
    unsigned argument_values[4];
    unsigned char preceding_fields[160];
    unsigned value;
};

struct BattleStackReadWordAta4 {
    unsigned argument_values[4];
    unsigned char preceding_fields[164];
    unsigned value;
};

struct BattleStackReadWordAta8 {
    unsigned argument_values[4];
    unsigned char preceding_fields[168];
    unsigned value;
};

struct BattleStackReadWordAtac {
    unsigned argument_values[4];
    unsigned char preceding_fields[172];
    unsigned value;
};

struct BattleStackReadWordAtb0 {
    unsigned argument_values[4];
    unsigned char preceding_fields[176];
    unsigned value;
};

struct BattleStackReadWordAtb4 {
    unsigned argument_values[4];
    unsigned char preceding_fields[180];
    unsigned value;
};

struct BattleStackReadWordAtb8 {
    unsigned argument_values[4];
    unsigned char preceding_fields[184];
    unsigned value;
};

struct BattleStackReadWordAtbc {
    unsigned argument_values[4];
    unsigned char preceding_fields[188];
    unsigned value;
};

struct BattleStackReadWordAtc0 {
    unsigned argument_values[4];
    unsigned char preceding_fields[192];
    unsigned value;
};

struct BattleStackReadWordAtc4 {
    unsigned argument_values[4];
    unsigned char preceding_fields[196];
    unsigned value;
};

struct BattleStackReadWordAtc8 {
    unsigned argument_values[4];
    unsigned char preceding_fields[200];
    unsigned value;
};

struct BattleStackReadWordAtcc {
    unsigned argument_values[4];
    unsigned char preceding_fields[204];
    unsigned value;
};

struct BattleStackReadWordAtd8 {
    unsigned argument_values[4];
    unsigned char preceding_fields[216];
    unsigned value;
};

struct BattleStackReadWordAte0 {
    unsigned argument_values[4];
    unsigned char preceding_fields[224];
    unsigned value;
};

struct BattleStackReadWordAtec {
    unsigned argument_values[4];
    unsigned char preceding_fields[236];
    unsigned value;
};

struct BattleStackReadWordAtfc {
    unsigned argument_values[4];
    unsigned char preceding_fields[252];
    unsigned value;
};

struct BattleStackReadWordAt110 {
    unsigned argument_values[4];
    unsigned char preceding_fields[272];
    unsigned value;
};

struct BattleStackReadWordAt11c {
    unsigned argument_values[4];
    unsigned char preceding_fields[284];
    unsigned value;
};

struct BattleStackReadWordAt120 {
    unsigned argument_values[4];
    unsigned char preceding_fields[288];
    unsigned value;
};

struct BattleStackReadWordAt148 {
    unsigned argument_values[4];
    unsigned char preceding_fields[328];
    unsigned value;
};

struct BattleStackReadWordAt160 {
    unsigned argument_values[4];
    unsigned char preceding_fields[352];
    unsigned value;
};

struct BattleStackReadWordAt17c {
    unsigned argument_values[4];
    unsigned char preceding_fields[380];
    unsigned value;
};

struct BattleStackReadWordAt180 {
    unsigned argument_values[4];
    unsigned char preceding_fields[384];
    unsigned value;
};

struct BattleStackReadWordAt1a8 {
    unsigned argument_values[4];
    unsigned char preceding_fields[424];
    unsigned value;
};

struct BattleStackReadWordAt1ac {
    unsigned argument_values[4];
    unsigned char preceding_fields[428];
    unsigned value;
};

struct BattleStackReadWordAt1b0 {
    unsigned argument_values[4];
    unsigned char preceding_fields[432];
    unsigned value;
};

struct BattleStackReadWordAt1fc {
    unsigned argument_values[4];
    unsigned char preceding_fields[508];
    unsigned value;
};

struct BattleStackReadWordAt270 {
    unsigned argument_values[4];
    unsigned char preceding_fields[624];
    unsigned value;
};

struct BattleStackReadWordAt274 {
    unsigned argument_values[4];
    unsigned char preceding_fields[628];
    unsigned value;
};

struct BattleStackReadWordAt2b0 {
    unsigned argument_values[4];
    unsigned char preceding_fields[688];
    unsigned value;
};

struct BattleStackReadWordAt2b4 {
    unsigned argument_values[4];
    unsigned char preceding_fields[692];
    unsigned value;
};

// Original store of a byte stack field at offset 0x1, CRO file offset 0x66fe0.
extern "C" void battle_store_byte_stack_at_066fe0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt1 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x2, CRO file offset 0x66fe4.
extern "C" void battle_store_byte_stack_at_066fe4(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt2 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x10, CRO file offset 0x2aa58.
extern "C" void battle_store_byte_stack_at_02aa58(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt10 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x14, CRO file offset 0x20f0.
extern "C" void battle_store_byte_stack_at_0020f0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt14 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x15, CRO file offset 0x37f58.
extern "C" void battle_store_byte_stack_at_037f58(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt15 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x1c, CRO file offset 0x65ef0.
extern "C" void battle_store_byte_stack_at_065ef0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt1c frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x1d, CRO file offset 0x65e84.
extern "C" void battle_store_byte_stack_at_065e84(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt1d frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x1e, CRO file offset 0x65f00.
extern "C" void battle_store_byte_stack_at_065f00(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt1e frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x1f, CRO file offset 0x65e90.
extern "C" void battle_store_byte_stack_at_065e90(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt1f frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x20, CRO file offset 0x150e0.
extern "C" void battle_store_byte_stack_at_0150e0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt20 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x21, CRO file offset 0x5cba4.
extern "C" void battle_store_byte_stack_at_05cba4(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt21 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x27, CRO file offset 0xa7bcc.
extern "C" void battle_store_byte_stack_at_0a7bcc(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt27 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x29, CRO file offset 0x13f8c.
extern "C" void battle_store_byte_stack_at_013f8c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt29 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x2a, CRO file offset 0x13f90.
extern "C" void battle_store_byte_stack_at_013f90(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt2a frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x2b, CRO file offset 0x144b0.
extern "C" void battle_store_byte_stack_at_0144b0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt2b frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x2c, CRO file offset 0x144b4.
extern "C" void battle_store_byte_stack_at_0144b4(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt2c frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x2d, CRO file offset 0x2aae4.
extern "C" void battle_store_byte_stack_at_02aae4(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt2d frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x2e, CRO file offset 0x2aafc.
extern "C" void battle_store_byte_stack_at_02aafc(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt2e frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x2f, CRO file offset 0x2ab2c.
extern "C" void battle_store_byte_stack_at_02ab2c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt2f frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x30, CRO file offset 0x2ab3c.
extern "C" void battle_store_byte_stack_at_02ab3c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt30 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x38, CRO file offset 0x7e024.
extern "C" void battle_store_byte_stack_at_07e024(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt38 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x4a, CRO file offset 0x5aeac.
extern "C" void battle_store_byte_stack_at_05aeac(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAt4a frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0xd9, CRO file offset 0x6a9b0.
extern "C" void battle_store_byte_stack_at_06a9b0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalByteAtd9 frame;
    frame.value = static_cast<unsigned char>(values.values[0]);
}

// Original store of a byte stack field at offset 0x0, CRO file offset 0xdb408.
extern "C" void battle_store_byte_stack_at_0db408(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt0 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x1, CRO file offset 0x6d6d8.
extern "C" void battle_store_byte_stack_at_06d6d8(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt1 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x10, CRO file offset 0xdb120.
extern "C" void battle_store_byte_stack_at_0db120(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt10 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x20, CRO file offset 0x14274.
extern "C" void battle_store_byte_stack_at_014274(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt20 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x28, CRO file offset 0x13f88.
extern "C" void battle_store_byte_stack_at_013f88(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt28 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x2c, CRO file offset 0x81158.
extern "C" void battle_store_byte_stack_at_081158(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt2c frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x45, CRO file offset 0x233a0.
extern "C" void battle_store_byte_stack_at_0233a0(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt45 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x49, CRO file offset 0x6a998.
extern "C" void battle_store_byte_stack_at_06a998(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt49 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x4a, CRO file offset 0x5ae70.
extern "C" void battle_store_byte_stack_at_05ae70(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt4a frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x4c, CRO file offset 0x1b4b0.
extern "C" void battle_store_byte_stack_at_01b4b0(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt4c frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x64, CRO file offset 0x5ae78.
extern "C" void battle_store_byte_stack_at_05ae78(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt64 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x79, CRO file offset 0x6a9a0.
extern "C" void battle_store_byte_stack_at_06a9a0(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt79 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x8c, CRO file offset 0x5acd0.
extern "C" void battle_store_byte_stack_at_05acd0(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt8c frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0xa9, CRO file offset 0x6a9a8.
extern "C" void battle_store_byte_stack_at_06a9a8(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAta9 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x280, CRO file offset 0x69004.
extern "C" void battle_store_byte_stack_at_069004(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalByteAt280 frame;
    frame.value = static_cast<unsigned char>(values.values[1]);
}

// Original store of a byte stack field at offset 0x2, CRO file offset 0x6d6dc.
extern "C" void battle_store_byte_stack_at_06d6dc(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalByteAt2 frame;
    frame.value = static_cast<unsigned char>(values.values[2]);
}

// Original store of a byte stack field at offset 0x7, CRO file offset 0x92e0.
extern "C" void battle_store_byte_stack_at_0092e0(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalByteAt7 frame;
    frame.value = static_cast<unsigned char>(values.values[2]);
}

// Original store of a byte stack field at offset 0x8, CRO file offset 0xdaec4.
extern "C" void battle_store_byte_stack_at_0daec4(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalByteAt8 frame;
    frame.value = static_cast<unsigned char>(values.values[2]);
}

// Original store of a byte stack field at offset 0xd, CRO file offset 0x3c9e4.
extern "C" void battle_store_byte_stack_at_03c9e4(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalByteAtd frame;
    frame.value = static_cast<unsigned char>(values.values[2]);
}

// Original store of a byte stack field at offset 0x19, CRO file offset 0x1a7a0.
extern "C" void battle_store_byte_stack_at_01a7a0(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalByteAt19 frame;
    frame.value = static_cast<unsigned char>(values.values[2]);
}

// Original store of a byte stack field at offset 0x44, CRO file offset 0x2339c.
extern "C" void battle_store_byte_stack_at_02339c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalByteAt44 frame;
    frame.value = static_cast<unsigned char>(values.values[2]);
}

// Original store of a byte stack field at offset 0x4d, CRO file offset 0x1b4b4.
extern "C" void battle_store_byte_stack_at_01b4b4(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalByteAt4d frame;
    frame.value = static_cast<unsigned char>(values.values[2]);
}

// Original store of a byte stack field at offset 0x528, CRO file offset 0x69324.
extern "C" void battle_store_byte_stack_at_069324(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalByteAt528 frame;
    frame.value = static_cast<unsigned char>(values.values[2]);
}

// Original store of a byte stack field at offset 0x53c, CRO file offset 0x6934c.
extern "C" void battle_store_byte_stack_at_06934c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalByteAt53c frame;
    frame.value = static_cast<unsigned char>(values.values[2]);
}

// Original store of a byte stack field at offset 0x5, CRO file offset 0x92cc.
extern "C" void battle_store_byte_stack_at_0092cc(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalByteAt5 frame;
    frame.value = static_cast<unsigned char>(values.values[3]);
}

// Original store of a byte stack field at offset 0xc, CRO file offset 0x3c9dc.
extern "C" void battle_store_byte_stack_at_03c9dc(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalByteAtc frame;
    frame.value = static_cast<unsigned char>(values.values[3]);
}

// Original store of a byte stack field at offset 0xd, CRO file offset 0x530d0.
extern "C" void battle_store_byte_stack_at_0530d0(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalByteAtd frame;
    frame.value = static_cast<unsigned char>(values.values[3]);
}

// Original store of a byte stack field at offset 0x46, CRO file offset 0x233a4.
extern "C" void battle_store_byte_stack_at_0233a4(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalByteAt46 frame;
    frame.value = static_cast<unsigned char>(values.values[3]);
}

// Original store of a half stack field at offset 0x4, CRO file offset 0x1b54c.
extern "C" void battle_store_half_stack_at_01b54c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt4 frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x6, CRO file offset 0x89a0.
extern "C" void battle_store_half_stack_at_0089a0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt6 frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0xc, CRO file offset 0x1f1b8.
extern "C" void battle_store_half_stack_at_01f1b8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAtc frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0xe, CRO file offset 0x1f1bc.
extern "C" void battle_store_half_stack_at_01f1bc(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAte frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x14, CRO file offset 0x1b170.
extern "C" void battle_store_half_stack_at_01b170(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt14 frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x1c, CRO file offset 0x268d0.
extern "C" void battle_store_half_stack_at_0268d0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt1c frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x24, CRO file offset 0x65f10.
extern "C" void battle_store_half_stack_at_065f10(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt24 frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x28, CRO file offset 0x144a8.
extern "C" void battle_store_half_stack_at_0144a8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt28 frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x2c, CRO file offset 0x23854.
extern "C" void battle_store_half_stack_at_023854(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt2c frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x48, CRO file offset 0x5aec8.
extern "C" void battle_store_half_stack_at_05aec8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt48 frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x4c, CRO file offset 0x83144.
extern "C" void battle_store_half_stack_at_083144(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt4c frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x4e, CRO file offset 0x5aed4.
extern "C" void battle_store_half_stack_at_05aed4(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalHalfAt4e frame;
    frame.value = static_cast<unsigned short>(values.values[0]);
}

// Original store of a half stack field at offset 0x4, CRO file offset 0x6510.
extern "C" void battle_store_half_stack_at_006510(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalHalfAt4 frame;
    frame.value = static_cast<unsigned short>(values.values[1]);
}

// Original store of a half stack field at offset 0x14, CRO file offset 0x1b39c.
extern "C" void battle_store_half_stack_at_01b39c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalHalfAt14 frame;
    frame.value = static_cast<unsigned short>(values.values[2]);
}

// Original store of a half stack field at offset 0x48, CRO file offset 0x1b4a8.
extern "C" void battle_store_half_stack_at_01b4a8(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalHalfAt48 frame;
    frame.value = static_cast<unsigned short>(values.values[3]);
}

// Original store of a word stack field at offset 0x4, CRO file offset 0x84b68.
extern "C" void battle_store_word_stack_at_084b68(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt4 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x8, CRO file offset 0x57ff8.
extern "C" void battle_store_word_stack_at_057ff8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt8 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xc, CRO file offset 0x37f10.
extern "C" void battle_store_word_stack_at_037f10(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtc frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x10, CRO file offset 0x37f28.
extern "C" void battle_store_word_stack_at_037f28(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt10 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x14, CRO file offset 0x83af0.
extern "C" void battle_store_word_stack_at_083af0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt14 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x18, CRO file offset 0x13f74.
extern "C" void battle_store_word_stack_at_013f74(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt18 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x1c, CRO file offset 0x2fbd0.
extern "C" void battle_store_word_stack_at_02fbd0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt1c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x20, CRO file offset 0x24a30.
extern "C" void battle_store_word_stack_at_024a30(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt20 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x24, CRO file offset 0x13fb8.
extern "C" void battle_store_word_stack_at_013fb8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt24 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x28, CRO file offset 0x2aac0.
extern "C" void battle_store_word_stack_at_02aac0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt28 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x2c, CRO file offset 0x5789c.
extern "C" void battle_store_word_stack_at_05789c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt2c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x30, CRO file offset 0x6ceec.
extern "C" void battle_store_word_stack_at_06ceec(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt30 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x34, CRO file offset 0x97a1c.
extern "C" void battle_store_word_stack_at_097a1c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt34 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x40, CRO file offset 0x3f5ec.
extern "C" void battle_store_word_stack_at_03f5ec(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt40 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x44, CRO file offset 0x3dd00.
extern "C" void battle_store_word_stack_at_03dd00(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt44 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x48, CRO file offset 0x3dd08.
extern "C" void battle_store_word_stack_at_03dd08(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt48 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x4c, CRO file offset 0x3dd10.
extern "C" void battle_store_word_stack_at_03dd10(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt4c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x50, CRO file offset 0x3dd18.
extern "C" void battle_store_word_stack_at_03dd18(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt50 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x60, CRO file offset 0x546f4.
extern "C" void battle_store_word_stack_at_0546f4(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt60 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x64, CRO file offset 0x3de18.
extern "C" void battle_store_word_stack_at_03de18(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt64 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x68, CRO file offset 0x3de20.
extern "C" void battle_store_word_stack_at_03de20(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt68 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x6c, CRO file offset 0x3de28.
extern "C" void battle_store_word_stack_at_03de28(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt6c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x70, CRO file offset 0x32b74.
extern "C" void battle_store_word_stack_at_032b74(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt70 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x74, CRO file offset 0x32b88.
extern "C" void battle_store_word_stack_at_032b88(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt74 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x78, CRO file offset 0x32b98.
extern "C" void battle_store_word_stack_at_032b98(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt78 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x80, CRO file offset 0xb1190.
extern "C" void battle_store_word_stack_at_0b1190(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt80 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x84, CRO file offset 0xb08d0.
extern "C" void battle_store_word_stack_at_0b08d0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt84 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x8c, CRO file offset 0x65c38.
extern "C" void battle_store_word_stack_at_065c38(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt8c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x90, CRO file offset 0x65a58.
extern "C" void battle_store_word_stack_at_065a58(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt90 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x98, CRO file offset 0x66054.
extern "C" void battle_store_word_stack_at_066054(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt98 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x9c, CRO file offset 0x6606c.
extern "C" void battle_store_word_stack_at_06606c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt9c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xa4, CRO file offset 0xa7610.
extern "C" void battle_store_word_stack_at_0a7610(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAta4 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xac, CRO file offset 0xa7624.
extern "C" void battle_store_word_stack_at_0a7624(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtac frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xb0, CRO file offset 0x4c9bc.
extern "C" void battle_store_word_stack_at_04c9bc(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtb0 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xb4, CRO file offset 0xa2470.
extern "C" void battle_store_word_stack_at_0a2470(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtb4 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xc0, CRO file offset 0x6f8d8.
extern "C" void battle_store_word_stack_at_06f8d8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtc0 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xc4, CRO file offset 0x6f8e8.
extern "C" void battle_store_word_stack_at_06f8e8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtc4 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xcc, CRO file offset 0x65c58.
extern "C" void battle_store_word_stack_at_065c58(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtcc frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xd8, CRO file offset 0xa35c0.
extern "C" void battle_store_word_stack_at_0a35c0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtd8 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xe4, CRO file offset 0x4ea2c.
extern "C" void battle_store_word_stack_at_04ea2c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAte4 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xf0, CRO file offset 0xa77d8.
extern "C" void battle_store_word_stack_at_0a77d8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtf0 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xf4, CRO file offset 0xa77f0.
extern "C" void battle_store_word_stack_at_0a77f0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtf4 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xf8, CRO file offset 0xa7808.
extern "C" void battle_store_word_stack_at_0a7808(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtf8 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0xfc, CRO file offset 0x65ac4.
extern "C" void battle_store_word_stack_at_065ac4(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAtfc frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x11c, CRO file offset 0x6aa50.
extern "C" void battle_store_word_stack_at_06aa50(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt11c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x120, CRO file offset 0x61b6c.
extern "C" void battle_store_word_stack_at_061b6c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt120 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x144, CRO file offset 0x65b00.
extern "C" void battle_store_word_stack_at_065b00(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt144 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x154, CRO file offset 0x65914.
extern "C" void battle_store_word_stack_at_065914(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt154 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x168, CRO file offset 0xa00c4.
extern "C" void battle_store_word_stack_at_0a00c4(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt168 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x16c, CRO file offset 0x5d1c8.
extern "C" void battle_store_word_stack_at_05d1c8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt16c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x184, CRO file offset 0x53ed0.
extern "C" void battle_store_word_stack_at_053ed0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt184 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x18c, CRO file offset 0xa00dc.
extern "C" void battle_store_word_stack_at_0a00dc(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt18c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x190, CRO file offset 0x54044.
extern "C" void battle_store_word_stack_at_054044(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt190 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x1b0, CRO file offset 0x9de20.
extern "C" void battle_store_word_stack_at_09de20(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt1b0 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x1d4, CRO file offset 0x9de48.
extern "C" void battle_store_word_stack_at_09de48(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt1d4 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x1ec, CRO file offset 0x5d0c4.
extern "C" void battle_store_word_stack_at_05d0c4(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt1ec frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x1f8, CRO file offset 0x9de70.
extern "C" void battle_store_word_stack_at_09de70(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt1f8 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x21c, CRO file offset 0x9de98.
extern "C" void battle_store_word_stack_at_09de98(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt21c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x240, CRO file offset 0x9dec0.
extern "C" void battle_store_word_stack_at_09dec0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt240 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x264, CRO file offset 0x9dee8.
extern "C" void battle_store_word_stack_at_09dee8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt264 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x270, CRO file offset 0xa215c.
extern "C" void battle_store_word_stack_at_0a215c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt270 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x274, CRO file offset 0xa2148.
extern "C" void battle_store_word_stack_at_0a2148(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt274 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x288, CRO file offset 0x9df1c.
extern "C" void battle_store_word_stack_at_09df1c(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt288 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x28c, CRO file offset 0x9dbb0.
extern "C" void battle_store_word_stack_at_09dbb0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt28c frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x290, CRO file offset 0xa01a0.
extern "C" void battle_store_word_stack_at_0a01a0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt290 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x294, CRO file offset 0xa01b8.
extern "C" void battle_store_word_stack_at_0a01b8(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt294 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x2b4, CRO file offset 0x9dba0.
extern "C" void battle_store_word_stack_at_09dba0(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt2b4 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x628, CRO file offset 0x68c78.
extern "C" void battle_store_word_stack_at_068c78(BattleStackValueArguments1 values)
{
    volatile BattleStackLocalWordAt628 frame;
    frame.value = static_cast<unsigned>(values.values[0]);
}

// Original store of a word stack field at offset 0x0, CRO file offset 0x17f38.
extern "C" void battle_store_word_stack_at_017f38(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt0 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x4, CRO file offset 0x45fdc.
extern "C" void battle_store_word_stack_at_045fdc(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt4 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x8, CRO file offset 0x53110.
extern "C" void battle_store_word_stack_at_053110(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt8 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0xc, CRO file offset 0x3f6b8.
extern "C" void battle_store_word_stack_at_03f6b8(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAtc frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x10, CRO file offset 0x1a798.
extern "C" void battle_store_word_stack_at_01a798(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt10 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x14, CRO file offset 0x3e370.
extern "C" void battle_store_word_stack_at_03e370(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt14 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x18, CRO file offset 0x3d62c.
extern "C" void battle_store_word_stack_at_03d62c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt18 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x1c, CRO file offset 0x3d634.
extern "C" void battle_store_word_stack_at_03d634(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt1c frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x20, CRO file offset 0x549c4.
extern "C" void battle_store_word_stack_at_0549c4(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt20 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x24, CRO file offset 0x3e390.
extern "C" void battle_store_word_stack_at_03e390(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt24 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x28, CRO file offset 0x3e398.
extern "C" void battle_store_word_stack_at_03e398(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt28 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x2c, CRO file offset 0x46710.
extern "C" void battle_store_word_stack_at_046710(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt2c frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x30, CRO file offset 0x27290.
extern "C" void battle_store_word_stack_at_027290(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt30 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x38, CRO file offset 0x9f248.
extern "C" void battle_store_word_stack_at_09f248(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt38 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x3c, CRO file offset 0x3f5e4.
extern "C" void battle_store_word_stack_at_03f5e4(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt3c frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x40, CRO file offset 0x1470c.
extern "C" void battle_store_word_stack_at_01470c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt40 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x44, CRO file offset 0x4e128.
extern "C" void battle_store_word_stack_at_04e128(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt44 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x48, CRO file offset 0x14684.
extern "C" void battle_store_word_stack_at_014684(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt48 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x4c, CRO file offset 0x146b8.
extern "C" void battle_store_word_stack_at_0146b8(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt4c frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x50, CRO file offset 0x4e134.
extern "C" void battle_store_word_stack_at_04e134(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt50 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x54, CRO file offset 0x22e68.
extern "C" void battle_store_word_stack_at_022e68(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt54 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x58, CRO file offset 0x14268.
extern "C" void battle_store_word_stack_at_014268(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt58 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x5c, CRO file offset 0x4e16c.
extern "C" void battle_store_word_stack_at_04e16c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt5c frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x60, CRO file offset 0x4e174.
extern "C" void battle_store_word_stack_at_04e174(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt60 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x64, CRO file offset 0x4e17c.
extern "C" void battle_store_word_stack_at_04e17c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt64 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x68, CRO file offset 0x4e184.
extern "C" void battle_store_word_stack_at_04e184(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt68 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x70, CRO file offset 0x4e19c.
extern "C" void battle_store_word_stack_at_04e19c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt70 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x74, CRO file offset 0x4e0f4.
extern "C" void battle_store_word_stack_at_04e0f4(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt74 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x78, CRO file offset 0x4e0f8.
extern "C" void battle_store_word_stack_at_04e0f8(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt78 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x7c, CRO file offset 0x4e0fc.
extern "C" void battle_store_word_stack_at_04e0fc(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt7c frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x80, CRO file offset 0x4e100.
extern "C" void battle_store_word_stack_at_04e100(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt80 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x84, CRO file offset 0x4e104.
extern "C" void battle_store_word_stack_at_04e104(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt84 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x88, CRO file offset 0x5ac78.
extern "C" void battle_store_word_stack_at_05ac78(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt88 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x98, CRO file offset 0x3d610.
extern "C" void battle_store_word_stack_at_03d610(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt98 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0xa8, CRO file offset 0xa7634.
extern "C" void battle_store_word_stack_at_0a7634(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAta8 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0xb0, CRO file offset 0xa763c.
extern "C" void battle_store_word_stack_at_0a763c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAtb0 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0xb4, CRO file offset 0xa7644.
extern "C" void battle_store_word_stack_at_0a7644(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAtb4 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0xb8, CRO file offset 0x65a8c.
extern "C" void battle_store_word_stack_at_065a8c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAtb8 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x100, CRO file offset 0x65ad0.
extern "C" void battle_store_word_stack_at_065ad0(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt100 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x150, CRO file offset 0x9fc70.
extern "C" void battle_store_word_stack_at_09fc70(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt150 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x2a8, CRO file offset 0xa01c4.
extern "C" void battle_store_word_stack_at_0a01c4(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt2a8 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x2d4, CRO file offset 0xa6bbc.
extern "C" void battle_store_word_stack_at_0a6bbc(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt2d4 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x46c, CRO file offset 0x6923c.
extern "C" void battle_store_word_stack_at_06923c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt46c frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x470, CRO file offset 0x69244.
extern "C" void battle_store_word_stack_at_069244(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt470 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x480, CRO file offset 0x6925c.
extern "C" void battle_store_word_stack_at_06925c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt480 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x484, CRO file offset 0x69264.
extern "C" void battle_store_word_stack_at_069264(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt484 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x4e4, CRO file offset 0x692bc.
extern "C" void battle_store_word_stack_at_0692bc(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt4e4 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x4e8, CRO file offset 0x692c4.
extern "C" void battle_store_word_stack_at_0692c4(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt4e8 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x4f8, CRO file offset 0x692d4.
extern "C" void battle_store_word_stack_at_0692d4(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt4f8 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x4fc, CRO file offset 0x692dc.
extern "C" void battle_store_word_stack_at_0692dc(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt4fc frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x524, CRO file offset 0x69330.
extern "C" void battle_store_word_stack_at_069330(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt524 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x55c, CRO file offset 0x69364.
extern "C" void battle_store_word_stack_at_069364(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt55c frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x560, CRO file offset 0x69370.
extern "C" void battle_store_word_stack_at_069370(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt560 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x570, CRO file offset 0x6938c.
extern "C" void battle_store_word_stack_at_06938c(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt570 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x574, CRO file offset 0x69394.
extern "C" void battle_store_word_stack_at_069394(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt574 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x584, CRO file offset 0x693a4.
extern "C" void battle_store_word_stack_at_0693a4(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt584 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x588, CRO file offset 0x693ac.
extern "C" void battle_store_word_stack_at_0693ac(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt588 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x5b8, CRO file offset 0x68c80.
extern "C" void battle_store_word_stack_at_068c80(BattleStackValueArguments2 values)
{
    volatile BattleStackLocalWordAt5b8 frame;
    frame.value = static_cast<unsigned>(values.values[1]);
}

// Original store of a word stack field at offset 0x0, CRO file offset 0x41818.
extern "C" void battle_store_word_stack_at_041818(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt0 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x4, CRO file offset 0x2de5c.
extern "C" void battle_store_word_stack_at_02de5c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt4 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x8, CRO file offset 0x2b598.
extern "C" void battle_store_word_stack_at_02b598(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt8 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0xc, CRO file offset 0x1a608.
extern "C" void battle_store_word_stack_at_01a608(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAtc frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x10, CRO file offset 0x7f514.
extern "C" void battle_store_word_stack_at_07f514(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt10 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x18, CRO file offset 0x50e1c.
extern "C" void battle_store_word_stack_at_050e1c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt18 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x20, CRO file offset 0x58cc4.
extern "C" void battle_store_word_stack_at_058cc4(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt20 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x24, CRO file offset 0x3621c.
extern "C" void battle_store_word_stack_at_03621c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt24 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x28, CRO file offset 0x36224.
extern "C" void battle_store_word_stack_at_036224(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt28 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x2c, CRO file offset 0x3622c.
extern "C" void battle_store_word_stack_at_03622c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt2c frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x30, CRO file offset 0x59e24.
extern "C" void battle_store_word_stack_at_059e24(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt30 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x34, CRO file offset 0x59e2c.
extern "C" void battle_store_word_stack_at_059e2c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt34 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x38, CRO file offset 0x5ae3c.
extern "C" void battle_store_word_stack_at_05ae3c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt38 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x44, CRO file offset 0x57d34.
extern "C" void battle_store_word_stack_at_057d34(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt44 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x48, CRO file offset 0x57d3c.
extern "C" void battle_store_word_stack_at_057d3c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt48 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x4c, CRO file offset 0x4a31c.
extern "C" void battle_store_word_stack_at_04a31c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt4c frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x50, CRO file offset 0x4a324.
extern "C" void battle_store_word_stack_at_04a324(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt50 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x54, CRO file offset 0x4a32c.
extern "C" void battle_store_word_stack_at_04a32c(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt54 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x58, CRO file offset 0x951fc.
extern "C" void battle_store_word_stack_at_0951fc(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt58 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x5c, CRO file offset 0x546ac.
extern "C" void battle_store_word_stack_at_0546ac(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt5c frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x60, CRO file offset 0x546b4.
extern "C" void battle_store_word_stack_at_0546b4(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt60 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x64, CRO file offset 0x546bc.
extern "C" void battle_store_word_stack_at_0546bc(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt64 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x68, CRO file offset 0x546c4.
extern "C" void battle_store_word_stack_at_0546c4(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt68 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x6c, CRO file offset 0x5b884.
extern "C" void battle_store_word_stack_at_05b884(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt6c frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x78, CRO file offset 0xa03ac.
extern "C" void battle_store_word_stack_at_0a03ac(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt78 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x124, CRO file offset 0x65af4.
extern "C" void battle_store_word_stack_at_065af4(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt124 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x2d0, CRO file offset 0xa6bc0.
extern "C" void battle_store_word_stack_at_0a6bc0(BattleStackValueArguments3 values)
{
    volatile BattleStackLocalWordAt2d0 frame;
    frame.value = static_cast<unsigned>(values.values[2]);
}

// Original store of a word stack field at offset 0x8, CRO file offset 0x14990.
extern "C" void battle_store_word_stack_at_014990(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt8 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0xc, CRO file offset 0x14988.
extern "C" void battle_store_word_stack_at_014988(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAtc frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x10, CRO file offset 0x149cc.
extern "C" void battle_store_word_stack_at_0149cc(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt10 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x14, CRO file offset 0xa5650.
extern "C" void battle_store_word_stack_at_0a5650(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt14 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x18, CRO file offset 0xb0fe4.
extern "C" void battle_store_word_stack_at_0b0fe4(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt18 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x20, CRO file offset 0x9aadc.
extern "C" void battle_store_word_stack_at_09aadc(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt20 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x24, CRO file offset 0xb0edc.
extern "C" void battle_store_word_stack_at_0b0edc(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt24 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x2c, CRO file offset 0x71214.
extern "C" void battle_store_word_stack_at_071214(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt2c frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x38, CRO file offset 0xa02ec.
extern "C" void battle_store_word_stack_at_0a02ec(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt38 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x40, CRO file offset 0xa0310.
extern "C" void battle_store_word_stack_at_0a0310(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt40 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x44, CRO file offset 0x1b3f0.
extern "C" void battle_store_word_stack_at_01b3f0(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt44 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x48, CRO file offset 0xa0324.
extern "C" void battle_store_word_stack_at_0a0324(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt48 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x4c, CRO file offset 0xa032c.
extern "C" void battle_store_word_stack_at_0a032c(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt4c frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x50, CRO file offset 0xa0338.
extern "C" void battle_store_word_stack_at_0a0338(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt50 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original store of a word stack field at offset 0x54, CRO file offset 0xa0340.
extern "C" void battle_store_word_stack_at_0a0340(BattleStackValueArguments4 values)
{
    volatile BattleStackLocalWordAt54 frame;
    frame.value = static_cast<unsigned>(values.values[3]);
}

// Original read of a word stack field at offset 0x0, CRO file offset 0x58014.
extern "C" unsigned battle_read_word_stack_at_058014(BattleStackReadWordAt0 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x4, CRO file offset 0x24078.
extern "C" unsigned battle_read_word_stack_at_024078(BattleStackReadWordAt4 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x8, CRO file offset 0x4dff0.
extern "C" unsigned battle_read_word_stack_at_04dff0(BattleStackReadWordAt8 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xc, CRO file offset 0x4dff8.
extern "C" unsigned battle_read_word_stack_at_04dff8(BattleStackReadWordAtc frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x10, CRO file offset 0x17ffc.
extern "C" unsigned battle_read_word_stack_at_017ffc(BattleStackReadWordAt10 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x14, CRO file offset 0x19038.
extern "C" unsigned battle_read_word_stack_at_019038(BattleStackReadWordAt14 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x18, CRO file offset 0x29d20.
extern "C" unsigned battle_read_word_stack_at_029d20(BattleStackReadWordAt18 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x1c, CRO file offset 0x2fbe8.
extern "C" unsigned battle_read_word_stack_at_02fbe8(BattleStackReadWordAt1c frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x20, CRO file offset 0x24094.
extern "C" unsigned battle_read_word_stack_at_024094(BattleStackReadWordAt20 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x24, CRO file offset 0x4d6c.
extern "C" unsigned battle_read_word_stack_at_004d6c(BattleStackReadWordAt24 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x28, CRO file offset 0x4e030.
extern "C" unsigned battle_read_word_stack_at_04e030(BattleStackReadWordAt28 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x2c, CRO file offset 0x4e038.
extern "C" unsigned battle_read_word_stack_at_04e038(BattleStackReadWordAt2c frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x30, CRO file offset 0x4e040.
extern "C" unsigned battle_read_word_stack_at_04e040(BattleStackReadWordAt30 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x34, CRO file offset 0x5c1a8.
extern "C" unsigned battle_read_word_stack_at_05c1a8(BattleStackReadWordAt34 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x38, CRO file offset 0x45498.
extern "C" unsigned battle_read_word_stack_at_045498(BattleStackReadWordAt38 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x40, CRO file offset 0x59d04.
extern "C" unsigned battle_read_word_stack_at_059d04(BattleStackReadWordAt40 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x44, CRO file offset 0x2fadc.
extern "C" unsigned battle_read_word_stack_at_02fadc(BattleStackReadWordAt44 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x48, CRO file offset 0x2bf74.
extern "C" unsigned battle_read_word_stack_at_02bf74(BattleStackReadWordAt48 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x50, CRO file offset 0x4df4.
extern "C" unsigned battle_read_word_stack_at_004df4(BattleStackReadWordAt50 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x54, CRO file offset 0x18520.
extern "C" unsigned battle_read_word_stack_at_018520(BattleStackReadWordAt54 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x60, CRO file offset 0x2aa0c.
extern "C" unsigned battle_read_word_stack_at_02aa0c(BattleStackReadWordAt60 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x64, CRO file offset 0x40bcc.
extern "C" unsigned battle_read_word_stack_at_040bcc(BattleStackReadWordAt64 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x68, CRO file offset 0x23238.
extern "C" unsigned battle_read_word_stack_at_023238(BattleStackReadWordAt68 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x6c, CRO file offset 0x5aec0.
extern "C" unsigned battle_read_word_stack_at_05aec0(BattleStackReadWordAt6c frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x70, CRO file offset 0x95ecc.
extern "C" unsigned battle_read_word_stack_at_095ecc(BattleStackReadWordAt70 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x74, CRO file offset 0x3e080.
extern "C" unsigned battle_read_word_stack_at_03e080(BattleStackReadWordAt74 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x78, CRO file offset 0x3e08c.
extern "C" unsigned battle_read_word_stack_at_03e08c(BattleStackReadWordAt78 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x7c, CRO file offset 0x3de14.
extern "C" unsigned battle_read_word_stack_at_03de14(BattleStackReadWordAt7c frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x80, CRO file offset 0x3de1c.
extern "C" unsigned battle_read_word_stack_at_03de1c(BattleStackReadWordAt80 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x84, CRO file offset 0x3de24.
extern "C" unsigned battle_read_word_stack_at_03de24(BattleStackReadWordAt84 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x88, CRO file offset 0x3e154.
extern "C" unsigned battle_read_word_stack_at_03e154(BattleStackReadWordAt88 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x8c, CRO file offset 0x4e924.
extern "C" unsigned battle_read_word_stack_at_04e924(BattleStackReadWordAt8c frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x90, CRO file offset 0x5aa4c.
extern "C" unsigned battle_read_word_stack_at_05aa4c(BattleStackReadWordAt90 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x94, CRO file offset 0x22f8c.
extern "C" unsigned battle_read_word_stack_at_022f8c(BattleStackReadWordAt94 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x98, CRO file offset 0x4dee8.
extern "C" unsigned battle_read_word_stack_at_04dee8(BattleStackReadWordAt98 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x9c, CRO file offset 0x4def0.
extern "C" unsigned battle_read_word_stack_at_04def0(BattleStackReadWordAt9c frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xa0, CRO file offset 0x3dcbc.
extern "C" unsigned battle_read_word_stack_at_03dcbc(BattleStackReadWordAta0 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xa4, CRO file offset 0x3dccc.
extern "C" unsigned battle_read_word_stack_at_03dccc(BattleStackReadWordAta4 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xa8, CRO file offset 0x3dcd4.
extern "C" unsigned battle_read_word_stack_at_03dcd4(BattleStackReadWordAta8 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xac, CRO file offset 0x3dcdc.
extern "C" unsigned battle_read_word_stack_at_03dcdc(BattleStackReadWordAtac frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xb0, CRO file offset 0x3dce4.
extern "C" unsigned battle_read_word_stack_at_03dce4(BattleStackReadWordAtb0 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xb4, CRO file offset 0x3dcec.
extern "C" unsigned battle_read_word_stack_at_03dcec(BattleStackReadWordAtb4 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xb8, CRO file offset 0x3dcf4.
extern "C" unsigned battle_read_word_stack_at_03dcf4(BattleStackReadWordAtb8 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xbc, CRO file offset 0x3dcfc.
extern "C" unsigned battle_read_word_stack_at_03dcfc(BattleStackReadWordAtbc frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xc0, CRO file offset 0x3dd04.
extern "C" unsigned battle_read_word_stack_at_03dd04(BattleStackReadWordAtc0 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xc4, CRO file offset 0x3dd0c.
extern "C" unsigned battle_read_word_stack_at_03dd0c(BattleStackReadWordAtc4 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xc8, CRO file offset 0x3dd14.
extern "C" unsigned battle_read_word_stack_at_03dd14(BattleStackReadWordAtc8 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xcc, CRO file offset 0x3dd1c.
extern "C" unsigned battle_read_word_stack_at_03dd1c(BattleStackReadWordAtcc frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xd8, CRO file offset 0xa23f4.
extern "C" unsigned battle_read_word_stack_at_0a23f4(BattleStackReadWordAtd8 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xe0, CRO file offset 0xa769c.
extern "C" unsigned battle_read_word_stack_at_0a769c(BattleStackReadWordAte0 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xec, CRO file offset 0x3def0.
extern "C" unsigned battle_read_word_stack_at_03def0(BattleStackReadWordAtec frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0xfc, CRO file offset 0xa1b40.
extern "C" unsigned battle_read_word_stack_at_0a1b40(BattleStackReadWordAtfc frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x110, CRO file offset 0x61bec.
extern "C" unsigned battle_read_word_stack_at_061bec(BattleStackReadWordAt110 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x11c, CRO file offset 0x61b44.
extern "C" unsigned battle_read_word_stack_at_061b44(BattleStackReadWordAt11c frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x120, CRO file offset 0xa350c.
extern "C" unsigned battle_read_word_stack_at_0a350c(BattleStackReadWordAt120 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x148, CRO file offset 0x65934.
extern "C" unsigned battle_read_word_stack_at_065934(BattleStackReadWordAt148 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x160, CRO file offset 0x65f04.
extern "C" unsigned battle_read_word_stack_at_065f04(BattleStackReadWordAt160 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x17c, CRO file offset 0x53fe4.
extern "C" unsigned battle_read_word_stack_at_053fe4(BattleStackReadWordAt17c frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x180, CRO file offset 0x5d068.
extern "C" unsigned battle_read_word_stack_at_05d068(BattleStackReadWordAt180 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x1a8, CRO file offset 0x53fcc.
extern "C" unsigned battle_read_word_stack_at_053fcc(BattleStackReadWordAt1a8 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x1ac, CRO file offset 0x53fd4.
extern "C" unsigned battle_read_word_stack_at_053fd4(BattleStackReadWordAt1ac frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x1b0, CRO file offset 0x9df28.
extern "C" unsigned battle_read_word_stack_at_09df28(BattleStackReadWordAt1b0 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x1fc, CRO file offset 0x53f10.
extern "C" unsigned battle_read_word_stack_at_053f10(BattleStackReadWordAt1fc frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x270, CRO file offset 0xa2378.
extern "C" unsigned battle_read_word_stack_at_0a2378(BattleStackReadWordAt270 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x274, CRO file offset 0xa2194.
extern "C" unsigned battle_read_word_stack_at_0a2194(BattleStackReadWordAt274 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x2b0, CRO file offset 0x9de1c.
extern "C" unsigned battle_read_word_stack_at_09de1c(BattleStackReadWordAt2b0 frame)
{
    return frame.value;
}

// Original read of a word stack field at offset 0x2b4, CRO file offset 0x9dc70.
extern "C" unsigned battle_read_word_stack_at_09dc70(BattleStackReadWordAt2b4 frame)
{
    return frame.value;
}
