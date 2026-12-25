#ifdef NON_MATCHING
extern "C" int get_limit(int *);
extern "C" void report(int, int, int, int);

// File 0x00c45c, text +0x00c2dc.
extern "C" int resort_choose_0_0_0(
    int *data, int a, int b, int c, int d)
{
    int value = get_limit(data);
    report(a,b,c,d);
    int index = get_limit(data);
    if (index == 7) {
        if (a)
            return index;
    } else if (index == 8) {
        if (b)
            return index;
    } else if (index < 20) {
        return index;
    } else {
        report(0,0,0,0);
    }
    return 0;
}

// File 0x00c65c, text +0x00c4dc.
extern "C" int resort_limit_0_0_0(
    int *data, int a, int b, int c, int d)
{
    int limit = get_limit(data);

    int sum = 0;
    for (int index = 0; index < 15; ++index) {
        sum += data[index];
        if (sum >= limit)
            return index;
    }
    report(0,0,0,0);
    return get_limit(data);
}
#endif
