struct HealthLimitProduct {
    unsigned health;
    int threshold;
    unsigned low;
};

// CRO file offset 0x31444. Widen the doubled maximum health before dividing by three.
extern "C" __value_in_regs HealthLimitProduct battle_calculate_health_limit_product(unsigned health, int reciprocal, int doubled_maximum)
{
    const long long product = static_cast<long long>(reciprocal) * doubled_maximum;
    const int high = static_cast<int>(product >> 32);
    HealthLimitProduct result = {health, high - (high >> 31), static_cast<unsigned>(product)};
    return result;
}
