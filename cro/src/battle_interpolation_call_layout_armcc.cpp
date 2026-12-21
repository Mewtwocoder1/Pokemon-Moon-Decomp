struct InterpolationVector { float x,y,z; };
typedef void *(*InterpolationQuery)(void *);
template<class T> static inline T &interpolationField(void *base,unsigned offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(base)+offset);
}
extern "C" void cro_target_Battle_interpolate_000ef0(void *,void *,void *,void *,InterpolationVector *,unsigned,int);

// CRO 0x4a2c0–0x4a2f4. Query the actor transform and submit the actual interpolation request.
extern "C" void battle_interpolation_call_avdfhs(void *actor, const InterpolationVector &target, unsigned duration, int flags, void *heap, void *state)
{
    InterpolationVector result=target;
    void *current=interpolationField<InterpolationQuery>(interpolationField<void *>(actor,0),40)(actor);
    cro_target_Battle_interpolate_000ef0(interpolationField<void *>(state,224),heap,actor,current,&result,duration,flags);
}
