#include <stdint.h>
extern "C" unsigned cro_target_Battle_moveflag_0001f0(unsigned,unsigned);
extern "C" void *cro_target_Battle_target_082390(void *,unsigned);
extern "C" void *cro_target_Battle_packet_000ed8(void *,const void *,unsigned,unsigned);
extern "C" void cro_target_Battle_panelassert_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" float cro_target_Battle_heading_000960(float,float);
extern "C" const unsigned char cro_address_Battle_057208[];
struct DamageContext { unsigned char preceding[64]; float effectiveness; };
struct RepeatedHitContext { unsigned char preceding[88]; float effectiveness; };
struct PacketContext { unsigned char preceding[96]; float duration; };
struct SlotPositionContext { unsigned char preceding[104]; float position; };
struct RouteDurationContext { unsigned char preceding[40]; float duration; };

struct Position { float x,y,z; };
struct RouteCoordinates { unsigned char preceding[32]; volatile float duration; };
struct RouteResult { float heading,duration,distance_squared,adjustment; };
struct RouteResultWithHeight { float heading,duration,distance_squared,adjustment,height; };

// CRO file offsets 0x22174, 0x247d4 and 0x25b78. Preserve the live effectiveness word across the move check.
extern "C" float battle_live_incoming_float_move_flag(void *state,unsigned move,void *source,void *targets,DamageContext frame)
{
    const float effectiveness=*reinterpret_cast<volatile float *>(&frame.effectiveness);
    cro_target_Battle_moveflag_0001f0(move,3);
    return effectiveness;
}

// CRO file offset 0x2431c. Preserve the effectiveness word across the target lookup.
extern "C" float battle_live_incoming_float_repeated_hit(void *state,void *move,void *source,void *targets,RepeatedHitContext frame)
{
    const float effectiveness=*reinterpret_cast<volatile float *>(&frame.effectiveness);
    cro_target_Battle_target_082390(targets,0);
    return effectiveness;
}

// CRO file offset 0x570f0. Preserve packet duration during packet allocation.
extern "C" float battle_live_incoming_float_packet(void *manager,const void *name,unsigned size,unsigned payload,PacketContext frame)
{
    const float duration=*reinterpret_cast<volatile float *>(&frame.duration);
    cro_target_Battle_packet_000ed8(manager,name,size,payload);
    return duration;
}

// CRO file offset 0xa26dc. Preserve the slot position during validation.
extern "C" float battle_live_incoming_float_slot_position(void *slot,void *configuration,void *owner,unsigned index,SlotPositionContext frame)
{
    const float position=*reinterpret_cast<volatile float *>(&frame.position);
    if(!owner) cro_target_Battle_panelassert_000188(0,0,0,0);
    return position;
}

// CRO file offsets 0x6a030 and 0x95834. Forward the heading, lifetime and components of the route.
extern "C" void battle_live_incoming_float_route_height(RouteResultWithHeight *result,const Position *target,const Position *origin,unsigned mode,RouteCoordinates frame,float adjustment)
{
    const float dx=target->x-origin->x;
    const float dz=target->z-origin->z;
    const float height=target->y;
    const float lifetime=frame.duration;
    const float heading=cro_target_Battle_heading_000960(dx,dz);
    result->heading=heading*-0.024543693f;
    result->duration=lifetime;
    result->distance_squared=dx*dx+dz*dz;
    result->adjustment=adjustment;
    result->height=height;
}
