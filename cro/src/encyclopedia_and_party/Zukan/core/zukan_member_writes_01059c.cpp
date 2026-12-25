#ifdef NON_MATCHING
// Preserve the caller's four live argument words around each update.
// Saved values belong to the enclosing function. The placement manifest
// selects only the matched expression, leaving its caller's frame intact.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x01059c, text +0x01041c.
extern "C" __value_in_regs LiveWords zukan_write_at_01059c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 120) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0105b4, text +0x010434.
extern "C" __value_in_regs LiveWords zukan_write_at_0105b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 96) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0105b8, text +0x010438.
extern "C" __value_in_regs LiveWords zukan_write_at_0105b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 116) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0105bc, text +0x01043c.
extern "C" __value_in_regs LiveWords zukan_write_at_0105bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 128) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010630, text +0x0104b0.
extern "C" __value_in_regs LiveWords zukan_write_at_010630(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 76) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010670, text +0x0104f0.
extern "C" __value_in_regs LiveWords zukan_write_at_010670(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010684, text +0x010504.
extern "C" __value_in_regs LiveWords zukan_write_at_010684(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + saved_4) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01068c, text +0x01050c.
extern "C" __value_in_regs LiveWords zukan_write_at_01068c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + saved_4) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010698, text +0x010518.
extern "C" __value_in_regs LiveWords zukan_write_at_010698(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0106a8, text +0x010528.
extern "C" __value_in_regs LiveWords zukan_write_at_0106a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 4) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0106c0, text +0x010540.
extern "C" __value_in_regs LiveWords zukan_write_at_0106c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 12) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0106cc, text +0x01054c.
extern "C" __value_in_regs LiveWords zukan_write_at_0106cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 16) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0106d8, text +0x010558.
extern "C" __value_in_regs LiveWords zukan_write_at_0106d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 20) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010700, text +0x010580.
extern "C" __value_in_regs LiveWords zukan_write_at_010700(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 16) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010708, text +0x010588.
extern "C" __value_in_regs LiveWords zukan_write_at_010708(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 20) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010728, text +0x0105a8.
extern "C" __value_in_regs LiveWords zukan_write_at_010728(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 24) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010774, text +0x0105f4.
extern "C" __value_in_regs LiveWords zukan_write_at_010774(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010794, text +0x010614.
extern "C" __value_in_regs LiveWords zukan_write_at_010794(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + saved_4) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010798, text +0x010618.
extern "C" __value_in_regs LiveWords zukan_write_at_010798(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0107b0, text +0x010630.
extern "C" __value_in_regs LiveWords zukan_write_at_0107b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + saved_4) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0107b8, text +0x010638.
extern "C" __value_in_regs LiveWords zukan_write_at_0107b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + saved_4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0107bc, text +0x01063c.
extern "C" __value_in_regs LiveWords zukan_write_at_0107bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + saved_4) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0107c4, text +0x010644.
extern "C" __value_in_regs LiveWords zukan_write_at_0107c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + saved_4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0107d0, text +0x010650.
extern "C" __value_in_regs LiveWords zukan_write_at_0107d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_8 + saved_4) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01086c, text +0x0106ec.
extern "C" __value_in_regs LiveWords zukan_write_at_01086c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + (saved_5 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010880, text +0x010700.
extern "C" __value_in_regs LiveWords zukan_write_at_010880(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010890, text +0x010710.
extern "C" __value_in_regs LiveWords zukan_write_at_010890(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0108b8, text +0x010738.
extern "C" __value_in_regs LiveWords zukan_write_at_0108b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 48) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0108c0, text +0x010740.
extern "C" __value_in_regs LiveWords zukan_write_at_0108c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 52) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0108d0, text +0x010750.
extern "C" __value_in_regs LiveWords zukan_write_at_0108d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 72) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0108d8, text +0x010758.
extern "C" __value_in_regs LiveWords zukan_write_at_0108d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 76) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0108e0, text +0x010760.
extern "C" __value_in_regs LiveWords zukan_write_at_0108e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 80) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01098c, text +0x01080c.
extern "C" __value_in_regs LiveWords zukan_write_at_01098c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 12) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010a48, text +0x0108c8.
extern "C" __value_in_regs LiveWords zukan_write_at_010a48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2340) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010a58, text +0x0108d8.
extern "C" __value_in_regs LiveWords zukan_write_at_010a58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2344) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010a68, text +0x0108e8.
extern "C" __value_in_regs LiveWords zukan_write_at_010a68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2348) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010ae4, text +0x010964.
extern "C" __value_in_regs LiveWords zukan_write_at_010ae4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2336) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010c20, text +0x010aa0.
extern "C" __value_in_regs LiveWords zukan_write_at_010c20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 1816) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010cb8, text +0x010b38.
extern "C" __value_in_regs LiveWords zukan_write_at_010cb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2352) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010d44, text +0x010bc4.
extern "C" __value_in_regs LiveWords zukan_write_at_010d44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1800) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010d48, text +0x010bc8.
extern "C" __value_in_regs LiveWords zukan_write_at_010d48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1796) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010d4c, text +0x010bcc.
extern "C" __value_in_regs LiveWords zukan_write_at_010d4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1804) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010d6c, text +0x010bec.
extern "C" __value_in_regs LiveWords zukan_write_at_010d6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1808) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x010d70, text +0x010bf0.
extern "C" __value_in_regs LiveWords zukan_write_at_010d70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1812) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0110c4, text +0x010f44.
extern "C" __value_in_regs LiveWords zukan_write_at_0110c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011258, text +0x0110d8.
extern "C" __value_in_regs LiveWords zukan_write_at_011258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01137c, text +0x0111fc.
extern "C" __value_in_regs LiveWords zukan_write_at_01137c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1812) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0114e0, text +0x011360.
extern "C" __value_in_regs LiveWords zukan_write_at_0114e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 212) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0114f8, text +0x011378.
extern "C" __value_in_regs LiveWords zukan_write_at_0114f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1808) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0114fc, text +0x01137c.
extern "C" __value_in_regs LiveWords zukan_write_at_0114fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1812) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011500, text +0x011380.
extern "C" __value_in_regs LiveWords zukan_write_at_011500(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2336) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011504, text +0x011384.
extern "C" __value_in_regs LiveWords zukan_write_at_011504(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2340) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011508, text +0x011388.
extern "C" __value_in_regs LiveWords zukan_write_at_011508(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2344) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01150c, text +0x01138c.
extern "C" __value_in_regs LiveWords zukan_write_at_01150c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2348) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011510, text +0x011390.
extern "C" __value_in_regs LiveWords zukan_write_at_011510(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2352) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011514, text +0x011394.
extern "C" __value_in_regs LiveWords zukan_write_at_011514(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 2356) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011518, text +0x011398.
extern "C" __value_in_regs LiveWords zukan_write_at_011518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 2357) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01151c, text +0x01139c.
extern "C" __value_in_regs LiveWords zukan_write_at_01151c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2360) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011524, text +0x0113a4.
extern "C" __value_in_regs LiveWords zukan_write_at_011524(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2364) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011528, text +0x0113a8.
extern "C" __value_in_regs LiveWords zukan_write_at_011528(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2368) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01152c, text +0x0113ac.
extern "C" __value_in_regs LiveWords zukan_write_at_01152c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2372) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011530, text +0x0113b0.
extern "C" __value_in_regs LiveWords zukan_write_at_011530(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1796) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011558, text +0x0113d8.
extern "C" __value_in_regs LiveWords zukan_write_at_011558(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 216) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01155c, text +0x0113dc.
extern "C" __value_in_regs LiveWords zukan_write_at_01155c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 220) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011560, text +0x0113e0.
extern "C" __value_in_regs LiveWords zukan_write_at_011560(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 224) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011580, text +0x011400.
extern "C" __value_in_regs LiveWords zukan_write_at_011580(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 1816) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01158c, text +0x01140c.
extern "C" __value_in_regs LiveWords zukan_write_at_01158c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 1816) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011644, text +0x0114c4.
extern "C" __value_in_regs LiveWords zukan_write_at_011644(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2360) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011674, text +0x0114f4.
extern "C" __value_in_regs LiveWords zukan_write_at_011674(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2364) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0116a4, text +0x011524.
extern "C" __value_in_regs LiveWords zukan_write_at_0116a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2368) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0116f0, text +0x011570.
extern "C" __value_in_regs LiveWords zukan_write_at_0116f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 8) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01191c, text +0x01179c.
extern "C" __value_in_regs LiveWords zukan_write_at_01191c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 2372) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011984, text +0x011804.
extern "C" __value_in_regs LiveWords zukan_write_at_011984(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1804) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0119a0, text +0x011820.
extern "C" __value_in_regs LiveWords zukan_write_at_0119a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1808) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0119ec, text +0x01186c.
extern "C" __value_in_regs LiveWords zukan_write_at_0119ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1804) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011ae8, text +0x011968.
extern "C" __value_in_regs LiveWords zukan_write_at_011ae8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 2372) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b0c, text +0x01198c.
extern "C" __value_in_regs LiveWords zukan_write_at_011b0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 212) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b28, text +0x0119a8.
extern "C" __value_in_regs LiveWords zukan_write_at_011b28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 2368) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b44, text +0x0119c4.
extern "C" __value_in_regs LiveWords zukan_write_at_011b44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 2364) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b60, text +0x0119e0.
extern "C" __value_in_regs LiveWords zukan_write_at_011b60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 2360) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011b90, text +0x011a10.
extern "C" __value_in_regs LiveWords zukan_write_at_011b90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 57) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011bb0, text +0x011a30.
extern "C" __value_in_regs LiveWords zukan_write_at_011bb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 56) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011bbc, text +0x011a3c.
extern "C" __value_in_regs LiveWords zukan_write_at_011bbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 58) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011be0, text +0x011a60.
extern "C" __value_in_regs LiveWords zukan_write_at_011be0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 58) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011ca8, text +0x011b28.
extern "C" __value_in_regs LiveWords zukan_write_at_011ca8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 58) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x011dbc, text +0x011c3c.
extern "C" __value_in_regs LiveWords zukan_write_at_011dbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 68) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012170, text +0x011ff0.
extern "C" __value_in_regs LiveWords zukan_write_at_012170(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 52) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0121e8, text +0x012068.
extern "C" __value_in_regs LiveWords zukan_write_at_0121e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 68) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012220, text +0x0120a0.
extern "C" __value_in_regs LiveWords zukan_write_at_012220(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 68) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01236c, text +0x0121ec.
extern "C" __value_in_regs LiveWords zukan_write_at_01236c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 57) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012370, text +0x0121f0.
extern "C" __value_in_regs LiveWords zukan_write_at_012370(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 56) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012394, text +0x012214.
extern "C" __value_in_regs LiveWords zukan_write_at_012394(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 58) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012410, text +0x012290.
extern "C" __value_in_regs LiveWords zukan_write_at_012410(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 52) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012414, text +0x012294.
extern "C" __value_in_regs LiveWords zukan_write_at_012414(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 56) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012418, text +0x012298.
extern "C" __value_in_regs LiveWords zukan_write_at_012418(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 57) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01241c, text +0x01229c.
extern "C" __value_in_regs LiveWords zukan_write_at_01241c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 58) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012430, text +0x0122b0.
extern "C" __value_in_regs LiveWords zukan_write_at_012430(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012434, text +0x0122b4.
extern "C" __value_in_regs LiveWords zukan_write_at_012434(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 4) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012438, text +0x0122b8.
extern "C" __value_in_regs LiveWords zukan_write_at_012438(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 8) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01243c, text +0x0122bc.
extern "C" __value_in_regs LiveWords zukan_write_at_01243c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 48) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012468, text +0x0122e8.
extern "C" __value_in_regs LiveWords zukan_write_at_012468(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 44) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012528, text +0x0123a8.
extern "C" __value_in_regs LiveWords zukan_write_at_012528(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 44) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01253c, text +0x0123bc.
extern "C" __value_in_regs LiveWords zukan_write_at_01253c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 48) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012610, text +0x012490.
extern "C" __value_in_regs LiveWords zukan_write_at_012610(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 4) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01261c, text +0x01249c.
extern "C" __value_in_regs LiveWords zukan_write_at_01261c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 8) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012620, text +0x0124a0.
extern "C" __value_in_regs LiveWords zukan_write_at_012620(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 9) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012794, text +0x012614.
extern "C" __value_in_regs LiveWords zukan_write_at_012794(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 4) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012798, text +0x012618.
extern "C" __value_in_regs LiveWords zukan_write_at_012798(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 48) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012858, text +0x0126d8.
extern "C" __value_in_regs LiveWords zukan_write_at_012858(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 124) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01286c, text +0x0126ec.
extern "C" __value_in_regs LiveWords zukan_write_at_01286c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 48) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0128d8, text +0x012758.
extern "C" __value_in_regs LiveWords zukan_write_at_0128d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 24) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0128ec, text +0x01276c.
extern "C" __value_in_regs LiveWords zukan_write_at_0128ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 16) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0128f0, text +0x012770.
extern "C" __value_in_regs LiveWords zukan_write_at_0128f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 20) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0128f4, text +0x012774.
extern "C" __value_in_regs LiveWords zukan_write_at_0128f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 48) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012914, text +0x012794.
extern "C" __value_in_regs LiveWords zukan_write_at_012914(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 152) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012978, text +0x0127f8.
extern "C" __value_in_regs LiveWords zukan_write_at_012978(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012988, text +0x012808.
extern "C" __value_in_regs LiveWords zukan_write_at_012988(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 8) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012994, text +0x012814.
extern "C" __value_in_regs LiveWords zukan_write_at_012994(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 20) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012998, text +0x012818.
extern "C" __value_in_regs LiveWords zukan_write_at_012998(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 24) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01299c, text +0x01281c.
extern "C" __value_in_regs LiveWords zukan_write_at_01299c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 28) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0129a0, text +0x012820.
extern "C" __value_in_regs LiveWords zukan_write_at_0129a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 32) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0129a4, text +0x012824.
extern "C" __value_in_regs LiveWords zukan_write_at_0129a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 34) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0129a8, text +0x012828.
extern "C" __value_in_regs LiveWords zukan_write_at_0129a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 40) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0129ac, text +0x01282c.
extern "C" __value_in_regs LiveWords zukan_write_at_0129ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 42) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0129b0, text +0x012830.
extern "C" __value_in_regs LiveWords zukan_write_at_0129b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 44) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0129b4, text +0x012834.
extern "C" __value_in_regs LiveWords zukan_write_at_0129b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 48) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0129cc, text +0x01284c.
extern "C" __value_in_regs LiveWords zukan_write_at_0129cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 148) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0129d0, text +0x012850.
extern "C" __value_in_regs LiveWords zukan_write_at_0129d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 152) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012a7c, text +0x0128fc.
extern "C" __value_in_regs LiveWords zukan_write_at_012a7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 16) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012ac0, text +0x012940.
extern "C" __value_in_regs LiveWords zukan_write_at_012ac0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 48) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012ba4, text +0x012a24.
extern "C" __value_in_regs LiveWords zukan_write_at_012ba4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 5) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012c8c, text +0x012b0c.
extern "C" __value_in_regs LiveWords zukan_write_at_012c8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 4) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012cb8, text +0x012b38.
extern "C" __value_in_regs LiveWords zukan_write_at_012cb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 24) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012ccc, text +0x012b4c.
extern "C" __value_in_regs LiveWords zukan_write_at_012ccc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 16) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012cd0, text +0x012b50.
extern "C" __value_in_regs LiveWords zukan_write_at_012cd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 20) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012ce4, text +0x012b64.
extern "C" __value_in_regs LiveWords zukan_write_at_012ce4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 48) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012d04, text +0x012b84.
extern "C" __value_in_regs LiveWords zukan_write_at_012d04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 16) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012d18, text +0x012b98.
extern "C" __value_in_regs LiveWords zukan_write_at_012d18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 12) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012d6c, text +0x012bec.
extern "C" __value_in_regs LiveWords zukan_write_at_012d6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 32) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012d84, text +0x012c04.
extern "C" __value_in_regs LiveWords zukan_write_at_012d84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 36) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012de8, text +0x012c68.
extern "C" __value_in_regs LiveWords zukan_write_at_012de8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 384) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012df8, text +0x012c78.
extern "C" __value_in_regs LiveWords zukan_write_at_012df8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 388) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x012e0c, text +0x012c8c.
extern "C" __value_in_regs LiveWords zukan_write_at_012e0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 392) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013124, text +0x012fa4.
extern "C" __value_in_regs LiveWords zukan_write_at_013124(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 68) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013338, text +0x0131b8.
extern "C" __value_in_regs LiveWords zukan_write_at_013338(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 48) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013348, text +0x0131c8.
extern "C" __value_in_regs LiveWords zukan_write_at_013348(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 68) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0133d0, text +0x013250.
extern "C" __value_in_regs LiveWords zukan_write_at_0133d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 12) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0136f4, text +0x013574.
extern "C" __value_in_regs LiveWords zukan_write_at_0136f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 200) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138b0, text +0x013730.
extern "C" __value_in_regs LiveWords zukan_write_at_0138b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 136) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138b4, text +0x013734.
extern "C" __value_in_regs LiveWords zukan_write_at_0138b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 64) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138b8, text +0x013738.
extern "C" __value_in_regs LiveWords zukan_write_at_0138b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 68) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138bc, text +0x01373c.
extern "C" __value_in_regs LiveWords zukan_write_at_0138bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 72) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138c0, text +0x013740.
extern "C" __value_in_regs LiveWords zukan_write_at_0138c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 76) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138c4, text +0x013744.
extern "C" __value_in_regs LiveWords zukan_write_at_0138c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 80) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138c8, text +0x013748.
extern "C" __value_in_regs LiveWords zukan_write_at_0138c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 160) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138cc, text +0x01374c.
extern "C" __value_in_regs LiveWords zukan_write_at_0138cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 161) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138d0, text +0x013750.
extern "C" __value_in_regs LiveWords zukan_write_at_0138d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 162) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138d4, text +0x013754.
extern "C" __value_in_regs LiveWords zukan_write_at_0138d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 164) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138dc, text +0x01375c.
extern "C" __value_in_regs LiveWords zukan_write_at_0138dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 168) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138e0, text +0x013760.
extern "C" __value_in_regs LiveWords zukan_write_at_0138e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 172) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0138e8, text +0x013768.
extern "C" __value_in_regs LiveWords zukan_write_at_0138e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 180) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013920, text +0x0137a0.
extern "C" __value_in_regs LiveWords zukan_write_at_013920(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 44) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01396c, text +0x0137ec.
extern "C" __value_in_regs LiveWords zukan_write_at_01396c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_7 + 122) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013984, text +0x013804.
extern "C" __value_in_regs LiveWords zukan_write_at_013984(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 132) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013998, text +0x013818.
extern "C" __value_in_regs LiveWords zukan_write_at_013998(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_7 + 138) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0139ac, text +0x01382c.
extern "C" __value_in_regs LiveWords zukan_write_at_0139ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 148) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0139e0, text +0x013860.
extern "C" __value_in_regs LiveWords zukan_write_at_0139e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 116) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013a00, text +0x013880.
extern "C" __value_in_regs LiveWords zukan_write_at_013a00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 116) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013a5c, text +0x0138dc.
extern "C" __value_in_regs LiveWords zukan_write_at_013a5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_5 + 154) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013a70, text +0x0138f0.
extern "C" __value_in_regs LiveWords zukan_write_at_013a70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_5 + 156) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013b38, text +0x0139b8.
extern "C" __value_in_regs LiveWords zukan_write_at_013b38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 144) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013b48, text +0x0139c8.
extern "C" __value_in_regs LiveWords zukan_write_at_013b48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 140) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013b88, text +0x013a08.
extern "C" __value_in_regs LiveWords zukan_write_at_013b88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 148) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013bc8, text +0x013a48.
extern "C" __value_in_regs LiveWords zukan_write_at_013bc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 152) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013c44, text +0x013ac4.
extern "C" __value_in_regs LiveWords zukan_write_at_013c44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 136) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013cc8, text +0x013b48.
extern "C" __value_in_regs LiveWords zukan_write_at_013cc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 24) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013ccc, text +0x013b4c.
extern "C" __value_in_regs LiveWords zukan_write_at_013ccc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 21) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013d54, text +0x013bd4.
extern "C" __value_in_regs LiveWords zukan_write_at_013d54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 52) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013d88, text +0x013c08.
extern "C" __value_in_regs LiveWords zukan_write_at_013d88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 60) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013dc8, text +0x013c48.
extern "C" __value_in_regs LiveWords zukan_write_at_013dc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 64) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013de4, text +0x013c64.
extern "C" __value_in_regs LiveWords zukan_write_at_013de4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 68) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013e00, text +0x013c80.
extern "C" __value_in_regs LiveWords zukan_write_at_013e00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 72) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013e50, text +0x013cd0.
extern "C" __value_in_regs LiveWords zukan_write_at_013e50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 56) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013e54, text +0x013cd4.
extern "C" __value_in_regs LiveWords zukan_write_at_013e54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 52) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f30, text +0x013db0.
extern "C" __value_in_regs LiveWords zukan_write_at_013f30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 158) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f40, text +0x013dc0.
extern "C" __value_in_regs LiveWords zukan_write_at_013f40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 160) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f60, text +0x013de0.
extern "C" __value_in_regs LiveWords zukan_write_at_013f60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 164) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f70, text +0x013df0.
extern "C" __value_in_regs LiveWords zukan_write_at_013f70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 168) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f88, text +0x013e08.
extern "C" __value_in_regs LiveWords zukan_write_at_013f88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 176) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013f8c, text +0x013e0c.
extern "C" __value_in_regs LiveWords zukan_write_at_013f8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 162) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x013ff0, text +0x013e70.
extern "C" __value_in_regs LiveWords zukan_write_at_013ff0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_7) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01408c, text +0x013f0c.
extern "C" __value_in_regs LiveWords zukan_write_at_01408c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_7) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01409c, text +0x013f1c.
extern "C" __value_in_regs LiveWords zukan_write_at_01409c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 162) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140b4, text +0x013f34.
extern "C" __value_in_regs LiveWords zukan_write_at_0140b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 172) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140d0, text +0x013f50.
extern "C" __value_in_regs LiveWords zukan_write_at_0140d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_1) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0140dc, text +0x013f5c.
extern "C" __value_in_regs LiveWords zukan_write_at_0140dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 172) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014124, text +0x013fa4.
extern "C" __value_in_regs LiveWords zukan_write_at_014124(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_1 + saved_5) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014148, text +0x013fc8.
extern "C" __value_in_regs LiveWords zukan_write_at_014148(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 180) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014150, text +0x013fd0.
extern "C" __value_in_regs LiveWords zukan_write_at_014150(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 3392) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014158, text +0x013fd8.
extern "C" __value_in_regs LiveWords zukan_write_at_014158(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 3393) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014160, text +0x013fe0.
extern "C" __value_in_regs LiveWords zukan_write_at_014160(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3396) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014224, text +0x0140a4.
extern "C" __value_in_regs LiveWords zukan_write_at_014224(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 162) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014228, text +0x0140a8.
extern "C" __value_in_regs LiveWords zukan_write_at_014228(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3404) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01422c, text +0x0140ac.
extern "C" __value_in_regs LiveWords zukan_write_at_01422c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_9 + 80) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01426c, text +0x0140ec.
extern "C" __value_in_regs LiveWords zukan_write_at_01426c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3400) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01436c, text +0x0141ec.
extern "C" __value_in_regs LiveWords zukan_write_at_01436c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_9 + 80) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014398, text +0x014218.
extern "C" __value_in_regs LiveWords zukan_write_at_014398(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 172) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0143f0, text +0x014270.
extern "C" __value_in_regs LiveWords zukan_write_at_0143f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 180) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01449c, text +0x01431c.
extern "C" __value_in_regs LiveWords zukan_write_at_01449c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 160) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01457c, text +0x0143fc.
extern "C" __value_in_regs LiveWords zukan_write_at_01457c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 506) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0145a0, text +0x014420.
extern "C" __value_in_regs LiveWords zukan_write_at_0145a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 508) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0145b8, text +0x014438.
extern "C" __value_in_regs LiveWords zukan_write_at_0145b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 505) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0145ec, text +0x01446c.
extern "C" __value_in_regs LiveWords zukan_write_at_0145ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 506) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0146f8, text +0x014578.
extern "C" __value_in_regs LiveWords zukan_write_at_0146f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 504) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0147d0, text +0x014650.
extern "C" __value_in_regs LiveWords zukan_write_at_0147d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 56) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0147fc, text +0x01467c.
extern "C" __value_in_regs LiveWords zukan_write_at_0147fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 52) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01487c, text +0x0146fc.
extern "C" __value_in_regs LiveWords zukan_write_at_01487c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 72) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01497c, text +0x0147fc.
extern "C" __value_in_regs LiveWords zukan_write_at_01497c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 60) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014990, text +0x014810.
extern "C" __value_in_regs LiveWords zukan_write_at_014990(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 92) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0149a8, text +0x014828.
extern "C" __value_in_regs LiveWords zukan_write_at_0149a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 91) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014a74, text +0x0148f4.
extern "C" __value_in_regs LiveWords zukan_write_at_014a74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 40) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014a9c, text +0x01491c.
extern "C" __value_in_regs LiveWords zukan_write_at_014a9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 36) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014b28, text +0x0149a8.
extern "C" __value_in_regs LiveWords zukan_write_at_014b28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 5) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014c38, text +0x014ab8.
extern "C" __value_in_regs LiveWords zukan_write_at_014c38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 240) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014c78, text +0x014af8.
extern "C" __value_in_regs LiveWords zukan_write_at_014c78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 236) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014c9c, text +0x014b1c.
extern "C" __value_in_regs LiveWords zukan_write_at_014c9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014d98, text +0x014c18.
extern "C" __value_in_regs LiveWords zukan_write_at_014d98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 2356) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014efc, text +0x014d7c.
extern "C" __value_in_regs LiveWords zukan_write_at_014efc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 8) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014f74, text +0x014df4.
extern "C" __value_in_regs LiveWords zukan_write_at_014f74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 2357) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x014fb4, text +0x014e34.
extern "C" __value_in_regs LiveWords zukan_write_at_014fb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015014, text +0x014e94.
extern "C" __value_in_regs LiveWords zukan_write_at_015014(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015030, text +0x014eb0.
extern "C" __value_in_regs LiveWords zukan_write_at_015030(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015258, text +0x0150d8.
extern "C" __value_in_regs LiveWords zukan_write_at_015258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3152) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01525c, text +0x0150dc.
extern "C" __value_in_regs LiveWords zukan_write_at_01525c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 84) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015264, text +0x0150e4.
extern "C" __value_in_regs LiveWords zukan_write_at_015264(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3160) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01526c, text +0x0150ec.
extern "C" __value_in_regs LiveWords zukan_write_at_01526c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 3298) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015270, text +0x0150f0.
extern "C" __value_in_regs LiveWords zukan_write_at_015270(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3300) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015310, text +0x015190.
extern "C" __value_in_regs LiveWords zukan_write_at_015310(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + (saved_5 << 2)) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015664, text +0x0154e4.
extern "C" __value_in_regs LiveWords zukan_write_at_015664(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01578c, text +0x01560c.
extern "C" __value_in_regs LiveWords zukan_write_at_01578c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 232) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015968, text +0x0157e8.
extern "C" __value_in_regs LiveWords zukan_write_at_015968(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 832) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015df4, text +0x015c74.
extern "C" __value_in_regs LiveWords zukan_write_at_015df4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 409) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015df8, text +0x015c78.
extern "C" __value_in_regs LiveWords zukan_write_at_015df8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 412) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e5c, text +0x015cdc.
extern "C" __value_in_regs LiveWords zukan_write_at_015e5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 408) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015e9c, text +0x015d1c.
extern "C" __value_in_regs LiveWords zukan_write_at_015e9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 408) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015ef0, text +0x015d70.
extern "C" __value_in_regs LiveWords zukan_write_at_015ef0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 212) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015efc, text +0x015d7c.
extern "C" __value_in_regs LiveWords zukan_write_at_015efc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 409) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015f1c, text +0x015d9c.
extern "C" __value_in_regs LiveWords zukan_write_at_015f1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 304) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015f34, text +0x015db4.
extern "C" __value_in_regs LiveWords zukan_write_at_015f34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 356) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x015f38, text +0x015db8.
extern "C" __value_in_regs LiveWords zukan_write_at_015f38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 360) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016408, text +0x016288.
extern "C" __value_in_regs LiveWords zukan_write_at_016408(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 244) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01640c, text +0x01628c.
extern "C" __value_in_regs LiveWords zukan_write_at_01640c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 248) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016608, text +0x016488.
extern "C" __value_in_regs LiveWords zukan_write_at_016608(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 217) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016794, text +0x016614.
extern "C" __value_in_regs LiveWords zukan_write_at_016794(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 500) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0167c8, text +0x016648.
extern "C" __value_in_regs LiveWords zukan_write_at_0167c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 492) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0167dc, text +0x01665c.
extern "C" __value_in_regs LiveWords zukan_write_at_0167dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0167e8, text +0x016668.
extern "C" __value_in_regs LiveWords zukan_write_at_0167e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 168) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016818, text +0x016698.
extern "C" __value_in_regs LiveWords zukan_write_at_016818(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 492) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0168d0, text +0x016750.
extern "C" __value_in_regs LiveWords zukan_write_at_0168d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 484) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0169a4, text +0x016824.
extern "C" __value_in_regs LiveWords zukan_write_at_0169a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 500) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0169c4, text +0x016844.
extern "C" __value_in_regs LiveWords zukan_write_at_0169c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 492) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016aec, text +0x01696c.
extern "C" __value_in_regs LiveWords zukan_write_at_016aec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 148) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016af4, text +0x016974.
extern "C" __value_in_regs LiveWords zukan_write_at_016af4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 152) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016afc, text +0x01697c.
extern "C" __value_in_regs LiveWords zukan_write_at_016afc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 156) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b04, text +0x016984.
extern "C" __value_in_regs LiveWords zukan_write_at_016b04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 160) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b0c, text +0x01698c.
extern "C" __value_in_regs LiveWords zukan_write_at_016b0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 164) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b10, text +0x016990.
extern "C" __value_in_regs LiveWords zukan_write_at_016b10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 169) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b14, text +0x016994.
extern "C" __value_in_regs LiveWords zukan_write_at_016b14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 170) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b1c, text +0x01699c.
extern "C" __value_in_regs LiveWords zukan_write_at_016b1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 176) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b20, text +0x0169a0.
extern "C" __value_in_regs LiveWords zukan_write_at_016b20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 172) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016b28, text +0x0169a8.
extern "C" __value_in_regs LiveWords zukan_write_at_016b28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 193) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016bc0, text +0x016a40.
extern "C" __value_in_regs LiveWords zukan_write_at_016bc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 140) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016bcc, text +0x016a4c.
extern "C" __value_in_regs LiveWords zukan_write_at_016bcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 148) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016bd0, text +0x016a50.
extern "C" __value_in_regs LiveWords zukan_write_at_016bd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 172) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016bd4, text +0x016a54.
extern "C" __value_in_regs LiveWords zukan_write_at_016bd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 193) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016e7c, text +0x016cfc.
extern "C" __value_in_regs LiveWords zukan_write_at_016e7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 233) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016ea0, text +0x016d20.
extern "C" __value_in_regs LiveWords zukan_write_at_016ea0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 233) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016ee4, text +0x016d64.
extern "C" __value_in_regs LiveWords zukan_write_at_016ee4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 4) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016ef0, text +0x016d70.
extern "C" __value_in_regs LiveWords zukan_write_at_016ef0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 52) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016ef4, text +0x016d74.
extern "C" __value_in_regs LiveWords zukan_write_at_016ef4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 12) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016f04, text +0x016d84.
extern "C" __value_in_regs LiveWords zukan_write_at_016f04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 13) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x016f14, text +0x016d94.
extern "C" __value_in_regs LiveWords zukan_write_at_016f14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 14) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017078, text +0x016ef8.
extern "C" __value_in_regs LiveWords zukan_write_at_017078(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 168) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017084, text +0x016f04.
extern "C" __value_in_regs LiveWords zukan_write_at_017084(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 193) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172dc, text +0x01715c.
extern "C" __value_in_regs LiveWords zukan_write_at_0172dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_9 + 124) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172e0, text +0x017160.
extern "C" __value_in_regs LiveWords zukan_write_at_0172e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 100) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172f4, text +0x017174.
extern "C" __value_in_regs LiveWords zukan_write_at_0172f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 104) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0172f8, text +0x017178.
extern "C" __value_in_regs LiveWords zukan_write_at_0172f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 120) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017300, text +0x017180.
extern "C" __value_in_regs LiveWords zukan_write_at_017300(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 108) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017304, text +0x017184.
extern "C" __value_in_regs LiveWords zukan_write_at_017304(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 116) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01730c, text +0x01718c.
extern "C" __value_in_regs LiveWords zukan_write_at_01730c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_7 + 112) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017358, text +0x0171d8.
extern "C" __value_in_regs LiveWords zukan_write_at_017358(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 100) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017390, text +0x017210.
extern "C" __value_in_regs LiveWords zukan_write_at_017390(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 196) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0175c4, text +0x017444.
extern "C" __value_in_regs LiveWords zukan_write_at_0175c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 57) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017934, text +0x0177b4.
extern "C" __value_in_regs LiveWords zukan_write_at_017934(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 4) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017938, text +0x0177b8.
extern "C" __value_in_regs LiveWords zukan_write_at_017938(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017ac4, text +0x017944.
extern "C" __value_in_regs LiveWords zukan_write_at_017ac4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 16) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017ac8, text +0x017948.
extern "C" __value_in_regs LiveWords zukan_write_at_017ac8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017ad0, text +0x017950.
extern "C" __value_in_regs LiveWords zukan_write_at_017ad0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 4) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017ad8, text +0x017958.
extern "C" __value_in_regs LiveWords zukan_write_at_017ad8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 12) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017ae0, text +0x017960.
extern "C" __value_in_regs LiveWords zukan_write_at_017ae0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 9) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c58, text +0x017ad8.
extern "C" __value_in_regs LiveWords zukan_write_at_017c58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 16) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c64, text +0x017ae4.
extern "C" __value_in_regs LiveWords zukan_write_at_017c64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 12) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017c84, text +0x017b04.
extern "C" __value_in_regs LiveWords zukan_write_at_017c84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 196) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017cc0, text +0x017b40.
extern "C" __value_in_regs LiveWords zukan_write_at_017cc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 124) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017dd4, text +0x017c54.
extern "C" __value_in_regs LiveWords zukan_write_at_017dd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 16) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017dd8, text +0x017c58.
extern "C" __value_in_regs LiveWords zukan_write_at_017dd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 20) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017de0, text +0x017c60.
extern "C" __value_in_regs LiveWords zukan_write_at_017de0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 12) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017df8, text +0x017c78.
extern "C" __value_in_regs LiveWords zukan_write_at_017df8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 4) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x017fc8, text +0x017e48.
extern "C" __value_in_regs LiveWords zukan_write_at_017fc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 76) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018108, text +0x017f88.
extern "C" __value_in_regs LiveWords zukan_write_at_018108(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 29) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018194, text +0x018014.
extern "C" __value_in_regs LiveWords zukan_write_at_018194(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01819c, text +0x01801c.
extern "C" __value_in_regs LiveWords zukan_write_at_01819c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 4) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181b4, text +0x018034.
extern "C" __value_in_regs LiveWords zukan_write_at_0181b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 6) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181e0, text +0x018060.
extern "C" __value_in_regs LiveWords zukan_write_at_0181e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 6) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0181f0, text +0x018070.
extern "C" __value_in_regs LiveWords zukan_write_at_0181f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 5) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018214, text +0x018094.
extern "C" __value_in_regs LiveWords zukan_write_at_018214(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 5) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018260, text +0x0180e0.
extern "C" __value_in_regs LiveWords zukan_write_at_018260(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_7 + arg_0) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018298, text +0x018118.
extern "C" __value_in_regs LiveWords zukan_write_at_018298(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 16) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0182b8, text +0x018138.
extern "C" __value_in_regs LiveWords zukan_write_at_0182b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 16) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0182f8, text +0x018178.
extern "C" __value_in_regs LiveWords zukan_write_at_0182f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 12) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018300, text +0x018180.
extern "C" __value_in_regs LiveWords zukan_write_at_018300(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 16) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018380, text +0x018200.
extern "C" __value_in_regs LiveWords zukan_write_at_018380(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 16) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018384, text +0x018204.
extern "C" __value_in_regs LiveWords zukan_write_at_018384(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 13) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018574, text +0x0183f4.
extern "C" __value_in_regs LiveWords zukan_write_at_018574(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 112) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018620, text +0x0184a0.
extern "C" __value_in_regs LiveWords zukan_write_at_018620(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 52) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018634, text +0x0184b4.
extern "C" __value_in_regs LiveWords zukan_write_at_018634(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 64) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018648, text +0x0184c8.
extern "C" __value_in_regs LiveWords zukan_write_at_018648(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 77) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018bcc, text +0x018a4c.
extern "C" __value_in_regs LiveWords zukan_write_at_018bcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 31) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018c88, text +0x018b08.
extern "C" __value_in_regs LiveWords zukan_write_at_018c88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 40) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x018df0, text +0x018c70.
extern "C" __value_in_regs LiveWords zukan_write_at_018df0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 14) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019524, text +0x0193a4.
extern "C" __value_in_regs LiveWords zukan_write_at_019524(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0199a4, text +0x019824.
extern "C" __value_in_regs LiveWords zukan_write_at_0199a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 284) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0199d8, text +0x019858.
extern "C" __value_in_regs LiveWords zukan_write_at_0199d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 288) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0199f8, text +0x019878.
extern "C" __value_in_regs LiveWords zukan_write_at_0199f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 3298) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0199fc, text +0x01987c.
extern "C" __value_in_regs LiveWords zukan_write_at_0199fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 3300) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019e24, text +0x019ca4.
extern "C" __value_in_regs LiveWords zukan_write_at_019e24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + (saved_4 << 2)) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019e48, text +0x019cc8.
extern "C" __value_in_regs LiveWords zukan_write_at_019e48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 108) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019ed8, text +0x019d58.
extern "C" __value_in_regs LiveWords zukan_write_at_019ed8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + saved_8) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019f24, text +0x019da4.
extern "C" __value_in_regs LiveWords zukan_write_at_019f24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + (saved_5 << 2)) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x019f7c, text +0x019dfc.
extern "C" __value_in_regs LiveWords zukan_write_at_019f7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 56) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a1f4, text +0x01a074.
extern "C" __value_in_regs LiveWords zukan_write_at_01a1f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 80) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a2e0, text +0x01a160.
extern "C" __value_in_regs LiveWords zukan_write_at_01a2e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 116) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a518, text +0x01a398.
extern "C" __value_in_regs LiveWords zukan_write_at_01a518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 20) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a648, text +0x01a4c8.
extern "C" __value_in_regs LiveWords zukan_write_at_01a648(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 91) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a728, text +0x01a5a8.
extern "C" __value_in_regs LiveWords zukan_write_at_01a728(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 92) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01a848, text +0x01a6c8.
extern "C" __value_in_regs LiveWords zukan_write_at_01a848(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_9) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b4e4, text +0x01b364.
extern "C" __value_in_regs LiveWords zukan_write_at_01b4e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 242) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5cc, text +0x01b44c.
extern "C" __value_in_regs LiveWords zukan_write_at_01b5cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 133) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5e4, text +0x01b464.
extern "C" __value_in_regs LiveWords zukan_write_at_01b5e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 104) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b5f0, text +0x01b470.
extern "C" __value_in_regs LiveWords zukan_write_at_01b5f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 108) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b61c, text +0x01b49c.
extern "C" __value_in_regs LiveWords zukan_write_at_01b61c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 120) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b628, text +0x01b4a8.
extern "C" __value_in_regs LiveWords zukan_write_at_01b628(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 124) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b660, text +0x01b4e0.
extern "C" __value_in_regs LiveWords zukan_write_at_01b660(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 96) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b674, text +0x01b4f4.
extern "C" __value_in_regs LiveWords zukan_write_at_01b674(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 133) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b6dc, text +0x01b55c.
extern "C" __value_in_regs LiveWords zukan_write_at_01b6dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b788, text +0x01b608.
extern "C" __value_in_regs LiveWords zukan_write_at_01b788(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b794, text +0x01b614.
extern "C" __value_in_regs LiveWords zukan_write_at_01b794(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 2) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b79c, text +0x01b61c.
extern "C" __value_in_regs LiveWords zukan_write_at_01b79c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 5) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b7ac, text +0x01b62c.
extern "C" __value_in_regs LiveWords zukan_write_at_01b7ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 3) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b840, text +0x01b6c0.
extern "C" __value_in_regs LiveWords zukan_write_at_01b840(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 8) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b9d0, text +0x01b850.
extern "C" __value_in_regs LiveWords zukan_write_at_01b9d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01b9d4, text +0x01b854.
extern "C" __value_in_regs LiveWords zukan_write_at_01b9d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 4) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bd24, text +0x01bba4.
extern "C" __value_in_regs LiveWords zukan_write_at_01bd24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_8) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bd3c, text +0x01bbbc.
extern "C" __value_in_regs LiveWords zukan_write_at_01bd3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_8 + 2) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bd54, text +0x01bbd4.
extern "C" __value_in_regs LiveWords zukan_write_at_01bd54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_8 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bd6c, text +0x01bbec.
extern "C" __value_in_regs LiveWords zukan_write_at_01bd6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_8 + 6) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bd84, text +0x01bc04.
extern "C" __value_in_regs LiveWords zukan_write_at_01bd84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_8 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bda0, text +0x01bc20.
extern "C" __value_in_regs LiveWords zukan_write_at_01bda0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_8 + 10) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01bdb4, text +0x01bc34.
extern "C" __value_in_regs LiveWords zukan_write_at_01bdb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_8 + 12) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c1ac, text +0x01c02c.
extern "C" __value_in_regs LiveWords zukan_write_at_01c1ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c1b0, text +0x01c030.
extern "C" __value_in_regs LiveWords zukan_write_at_01c1b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_3 + 4) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c1f8, text +0x01c078.
extern "C" __value_in_regs LiveWords zukan_write_at_01c1f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + (arg_1 << 2)) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c1fc, text +0x01c07c.
extern "C" __value_in_regs LiveWords zukan_write_at_01c1fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_11 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c220, text +0x01c0a0.
extern "C" __value_in_regs LiveWords zukan_write_at_01c220(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_11 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c318, text +0x01c198.
extern "C" __value_in_regs LiveWords zukan_write_at_01c318(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + (arg_1 << 2)) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c33c, text +0x01c1bc.
extern "C" __value_in_regs LiveWords zukan_write_at_01c33c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_8 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c3ec, text +0x01c26c.
extern "C" __value_in_regs LiveWords zukan_write_at_01c3ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 12) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c3f0, text +0x01c270.
extern "C" __value_in_regs LiveWords zukan_write_at_01c3f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 32) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c3f4, text +0x01c274.
extern "C" __value_in_regs LiveWords zukan_write_at_01c3f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 16) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c3fc, text +0x01c27c.
extern "C" __value_in_regs LiveWords zukan_write_at_01c3fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 20) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c400, text +0x01c280.
extern "C" __value_in_regs LiveWords zukan_write_at_01c400(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 24) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c404, text +0x01c284.
extern "C" __value_in_regs LiveWords zukan_write_at_01c404(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 28) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c4d4, text +0x01c354.
extern "C" __value_in_regs LiveWords zukan_write_at_01c4d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 24) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c508, text +0x01c388.
extern "C" __value_in_regs LiveWords zukan_write_at_01c508(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c598, text +0x01c418.
extern "C" __value_in_regs LiveWords zukan_write_at_01c598(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2 + arg_1) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01c9b0, text +0x01c830.
extern "C" __value_in_regs LiveWords zukan_write_at_01c9b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 368) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ca54, text +0x01c8d4.
extern "C" __value_in_regs LiveWords zukan_write_at_01ca54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ca5c, text +0x01c8dc.
extern "C" __value_in_regs LiveWords zukan_write_at_01ca5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 4) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01ca64, text +0x01c8e4.
extern "C" __value_in_regs LiveWords zukan_write_at_01ca64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cab8, text +0x01c938.
extern "C" __value_in_regs LiveWords zukan_write_at_01cab8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + (arg_2 << 2)) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb18, text +0x01c998.
extern "C" __value_in_regs LiveWords zukan_write_at_01cb18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 8) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb28, text +0x01c9a8.
extern "C" __value_in_regs LiveWords zukan_write_at_01cb28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 12) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb3c, text +0x01c9bc.
extern "C" __value_in_regs LiveWords zukan_write_at_01cb3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 16) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb88, text +0x01ca08.
extern "C" __value_in_regs LiveWords zukan_write_at_01cb88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_2 + 2) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cb9c, text +0x01ca1c.
extern "C" __value_in_regs LiveWords zukan_write_at_01cb9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cf30, text +0x01cdb0.
extern "C" __value_in_regs LiveWords zukan_write_at_01cf30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + (saved_5 << 2)) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01cf94, text +0x01ce14.
extern "C" __value_in_regs LiveWords zukan_write_at_01cf94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + saved_5) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d47c, text +0x01d2fc.
extern "C" __value_in_regs LiveWords zukan_write_at_01d47c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 194) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d4dc, text +0x01d35c.
extern "C" __value_in_regs LiveWords zukan_write_at_01d4dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 172) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d4e4, text +0x01d364.
extern "C" __value_in_regs LiveWords zukan_write_at_01d4e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 148) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d4e8, text +0x01d368.
extern "C" __value_in_regs LiveWords zukan_write_at_01d4e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 193) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d5e8, text +0x01d468.
extern "C" __value_in_regs LiveWords zukan_write_at_01d5e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 195) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d6fc, text +0x01d57c.
extern "C" __value_in_regs LiveWords zukan_write_at_01d6fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 140) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d700, text +0x01d580.
extern "C" __value_in_regs LiveWords zukan_write_at_01d700(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 172) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d904, text +0x01d784.
extern "C" __value_in_regs LiveWords zukan_write_at_01d904(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 132) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d920, text +0x01d7a0.
extern "C" __value_in_regs LiveWords zukan_write_at_01d920(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 136) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d944, text +0x01d7c4.
extern "C" __value_in_regs LiveWords zukan_write_at_01d944(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 112) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01d9fc, text +0x01d87c.
extern "C" __value_in_regs LiveWords zukan_write_at_01d9fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 112) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01db0c, text +0x01d98c.
extern "C" __value_in_regs LiveWords zukan_write_at_01db0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 172) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01db10, text +0x01d990.
extern "C" __value_in_regs LiveWords zukan_write_at_01db10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 193) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01db1c, text +0x01d99c.
extern "C" __value_in_regs LiveWords zukan_write_at_01db1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 194) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01dbe4, text +0x01da64.
extern "C" __value_in_regs LiveWords zukan_write_at_01dbe4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 194) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e144, text +0x01dfc4.
extern "C" __value_in_regs LiveWords zukan_write_at_01e144(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 180) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e148, text +0x01dfc8.
extern "C" __value_in_regs LiveWords zukan_write_at_01e148(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 176) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e204, text +0x01e084.
extern "C" __value_in_regs LiveWords zukan_write_at_01e204(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 180) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e27c, text +0x01e0fc.
extern "C" __value_in_regs LiveWords zukan_write_at_01e27c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 160) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e280, text +0x01e100.
extern "C" __value_in_regs LiveWords zukan_write_at_01e280(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 176) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e284, text +0x01e104.
extern "C" __value_in_regs LiveWords zukan_write_at_01e284(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 180) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x01e28c, text +0x01e10c.
extern "C" __value_in_regs LiveWords zukan_write_at_01e28c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 168) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
