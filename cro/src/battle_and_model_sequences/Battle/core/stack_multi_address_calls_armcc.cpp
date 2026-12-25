#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct BattleCallFrame9c { unsigned words[39]; };
struct BattleCallFrame20 { unsigned words[8]; };
struct BattleCallFrame5c { unsigned words[23]; };
struct BattleCallFramef4 { unsigned words[61]; };
struct BattleCallFrame84 { unsigned words[33]; };
struct BattleCallFrame14c { unsigned words[83]; };
struct BattleCallFrame3c { unsigned words[15]; };
struct BattleCallFrame78 { unsigned words[30]; };

// CRO file offset 0x33028. Preserve the initialized frame arguments to the virtual method slot 0x10c.
extern "C" void battle_forward_frame_call_at_033028_snapshot_first(const BattleCallFrame20 &snapshot, void * argument_0)
{
    BattleCallFrame20 scratch=snapshot;
    typedef void (*Method)(void *, void *, void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[67];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+16), reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+20), reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+24));
}

// CRO file offset 0x4a338. Preserve the initialized frame arguments to the virtual method slot 0x30.
extern "C" void battle_forward_frame_call_at_04a338_snapshot_first(const BattleCallFrame5c &snapshot, void * argument_0)
{
    BattleCallFrame5c scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[12];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+76));
}

// CRO file offset 0x508c4. Preserve the initialized frame arguments to the virtual method slot 0x1c.
extern "C" void battle_forward_frame_call_at_0508c4_snapshot_first(const BattleCallFramef4 &snapshot, void * argument_0)
{
    BattleCallFramef4 scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[7];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+232));
}

// CRO file offset 0x509bc. Preserve the initialized frame arguments to the virtual method slot 0x1c.
extern "C" void battle_forward_frame_call_at_0509bc_snapshot_first(const BattleCallFramef4 &snapshot, void * argument_0)
{
    BattleCallFramef4 scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[7];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+232));
}

// CRO file offset 0x50d64. Preserve the initialized frame arguments to the virtual method slot 0x30.
extern "C" void battle_forward_frame_call_at_050d64_snapshot_first(const BattleCallFrame5c &snapshot, void * argument_0)
{
    BattleCallFrame5c scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[12];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+76));
}

// CRO file offset 0x545dc. Preserve the initialized frame arguments to the virtual method slot 0x30.
extern "C" void battle_forward_frame_call_at_0545dc_snapshot_first(const BattleCallFrame5c &snapshot, void * argument_0)
{
    BattleCallFrame5c scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[12];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+76));
}

// CRO file offset 0x5b890. Preserve the initialized frame arguments to the virtual method slot 0x1c.
extern "C" void battle_forward_frame_call_at_05b890_snapshot_first(const BattleCallFrame84 &snapshot, void * argument_0)
{
    BattleCallFrame84 scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[7];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+100));
}

// CRO file offset 0x5b8bc. Preserve the initialized frame arguments to the virtual method slot 0x6c.
extern "C" void battle_forward_frame_call_at_05b8bc_snapshot_first(const BattleCallFrame84 &snapshot, void * argument_0)
{
    BattleCallFrame84 scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[27];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+100));
}

// CRO file offset 0x61cd4. Preserve the initialized frame arguments to the virtual method slot 0x18.
extern "C" void battle_forward_frame_call_at_061cd4_snapshot_first(const BattleCallFrame14c &snapshot, void * argument_0)
{
    BattleCallFrame14c scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[6];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+304));
}

// CRO file offset 0x711cc. Preserve the initialized frame arguments to the virtual method slot 0x198.
extern "C" void battle_forward_frame_call_at_0711cc_snapshot_first(const BattleCallFrame3c &snapshot, void * argument_0)
{
    BattleCallFrame3c scratch=snapshot;
    typedef void (*Method)(void *, void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[102];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+56), reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+20));
}

// CRO file offset 0x71274. Preserve the initialized frame arguments to the virtual method slot 0x19c.
extern "C" void battle_forward_frame_call_at_071274_snapshot_first(const BattleCallFrame3c &snapshot, void * argument_0)
{
    BattleCallFrame3c scratch=snapshot;
    typedef void (*Method)(void *, void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[103];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+24), reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+20));
}

// CRO file offset 0x95218. Preserve the initialized frame arguments to the virtual method slot 0x1c.
extern "C" void battle_forward_frame_call_at_095218_snapshot_first(const BattleCallFrame78 &snapshot, void * argument_0)
{
    BattleCallFrame78 scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[7];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+88));
}

// CRO file offset 0x95244. Preserve the initialized frame arguments to the virtual method slot 0x6c.
extern "C" void battle_forward_frame_call_at_095244_snapshot_first(const BattleCallFrame78 &snapshot, void * argument_0)
{
    BattleCallFrame78 scratch=snapshot;
    typedef void (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[27];
    method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+88));
}

// CRO file offset 0x95bc8. Preserve the initialized frame arguments to the virtual method slot 0xb8.
extern "C" unsigned battle_forward_frame_call_at_095bc8_snapshot_first(const BattleCallFrame9c &snapshot, void * argument_0)
{
    BattleCallFrame9c scratch=snapshot;
    typedef unsigned (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[46];
    return method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+96));
}

// CRO file offset 0x97414. Preserve the initialized frame arguments to the virtual method slot 0xb8.
extern "C" unsigned battle_forward_frame_call_at_097414_snapshot_first(const BattleCallFrame9c &snapshot, void * argument_0)
{
    BattleCallFrame9c scratch=snapshot;
    typedef unsigned (*Method)(void *, void *);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[46];
    return method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+104));
}

// CRO file offset 0xa7c50. Preserve the initialized frame arguments to the virtual method slot 0x10.
extern "C" unsigned battle_forward_frame_call_at_0a7c50_snapshot_first(const BattleCallFrame3c &snapshot, void * argument_0, unsigned argument_2, unsigned argument_3)
{
    BattleCallFrame3c scratch=snapshot;
    typedef unsigned (*Method)(void *, void *, unsigned, unsigned);
    Method method=(*reinterpret_cast<Method *const *>(argument_0))[4];
    return method(argument_0, reinterpret_cast<void *>(reinterpret_cast<unsigned char *>(&scratch)+24), argument_2, argument_3);
}
