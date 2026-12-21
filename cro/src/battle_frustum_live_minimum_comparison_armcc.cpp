struct FrustumMinimums {float z,x,y,zero;};

// CRO file offset 0x71cf0. Check the three minimum signed frustum distances.
extern "C" bool battle_frustum_live_minimum_comparison_1(float z,float x,float y,float zero)
{
    if(x<zero || y<zero)return false; return zero<=z;
}
