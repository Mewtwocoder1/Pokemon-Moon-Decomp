#include "runtime/original_text.h"
#include <stdint.h>

extern uintptr_t call_108898(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_108898");
extern uintptr_t call_25a3b8(uintptr_t, uintptr_t) __asm__("text_sub_25a3b8");
extern uintptr_t call_447d10(uintptr_t, uintptr_t) __asm__("text_sub_447d10");
extern uintptr_t call_448294(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_448294");

/* VA 0x00163ad0, file offset 0x063ad0. mw::qre::QREncoder::EncodeWithImage(mw::qre::EncodeData*, mw::qre::ImageInfo const*). */
ORIGINAL_TEXT(text_mw_qre_qrencoder_encodewithimage_163ad0)
uintptr_t text_mw_qre_qrencoder_encodewithimage_163ad0(uintptr_t base, uintptr_t value, uintptr_t third)
{
    return call_448294(0x674654, value, third);
}

/* VA 0x00163b24, file offset 0x063b24. mw::qre::QREncoder::Encode(mw::qre::EncodeData*). */
ORIGINAL_TEXT(text_mw_qre_qrencoder_encode_163b24)
uintptr_t text_mw_qre_qrencoder_encode_163b24(uintptr_t base, uintptr_t value)
{
    return call_447d10(0x674654, value);
}

/* VA 0x0025e5c4, file offset 0x15e5c4. nn::snd::CTR::FreeVoice(nn::snd::CTR::Voice*). */
ORIGINAL_TEXT(text_nn_snd_ctr_freevoice_25e5c4)
uintptr_t text_nn_snd_ctr_freevoice_25e5c4(uintptr_t base)
{
    return call_25a3b8(0x682c98, base);
}

/* VA 0x0026941c, file offset 0x16941c. nn::jpeg::CTR::JpegMpDecoder::GetWorkBufferSize(). */
ORIGINAL_TEXT(text_nn_jpeg_ctr_jpegmpdecoder_getworkbuffersize_26941c)
uintptr_t text_nn_jpeg_ctr_jpegmpdecoder_getworkbuffersize_26941c(void)
{
    return 0x2370;
}

/* VA 0x0030299c, file offset 0x20299c. __aeabi_atexit. */
ORIGINAL_TEXT(text_aeabi_atexit_30299c)
uintptr_t text_aeabi_atexit_30299c(uintptr_t value)
{
    return value;
}

/* VA 0x00358160, file offset 0x258160. gfl2::heap::GflHeapAllocMemoryBlockAlign(gfl2::heap::CtrHeapBase*, int, int). */
ORIGINAL_TEXT(text_gfl2_heap_gflheapallocmemoryblockalign_358160)
uintptr_t text_gfl2_heap_gflheapallocmemoryblockalign_358160(uintptr_t base, uintptr_t value, uintptr_t third)
{
    return call_108898(base, value, third, 1);
}

/* VA 0x0035847c, file offset 0x25847c. gfl2::heap::Manager::CalcCreateHeapSize(int, gfl2::heap::HeapType). */
ORIGINAL_TEXT(text_gfl2_heap_manager_calccreateheapsize_35847c)
uintptr_t text_gfl2_heap_manager_calccreateheapsize_35847c(uintptr_t base)
{
    return base + 0xa4;
}

/* VA 0x0035f110, file offset 0x25f110. gfl2::thread::Event::Wait(). */
ORIGINAL_TEXT(text_gfl2_thread_event_wait_35f110)
uintptr_t text_gfl2_thread_event_wait_35f110(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[3];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0035f120, file offset 0x25f120. gfl2::thread::Event::Clear(). */
ORIGINAL_TEXT(text_gfl2_thread_event_clear_35f120)
uintptr_t text_gfl2_thread_event_clear_35f120(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[5];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0035f15c, file offset 0x25f15c. gfl2::thread::Event::Signal(). */
ORIGINAL_TEXT(text_gfl2_thread_event_signal_35f15c)
uintptr_t text_gfl2_thread_event_signal_35f15c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[2];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0035f20c, file offset 0x25f20c. gfl2::thread::Thread::Kill(). */
ORIGINAL_TEXT(text_gfl2_thread_thread_kill_35f20c)
uintptr_t text_gfl2_thread_thread_kill_35f20c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[11];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0035f21c, file offset 0x25f21c. gfl2::thread::Thread::Wait(). */
ORIGINAL_TEXT(text_gfl2_thread_thread_wait_35f21c)
uintptr_t text_gfl2_thread_thread_wait_35f21c(uintptr_t base)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r1") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t) __asm__("r1") = (void *)vtable[6];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver);
}

/* VA 0x0035f234, file offset 0x25f234. gfl2::thread::Thread::Start(int). */
ORIGINAL_TEXT(text_gfl2_thread_thread_start_35f234)
uintptr_t text_gfl2_thread_thread_start_35f234(uintptr_t base, uintptr_t value)
{
    uintptr_t receiver = *(uintptr_t *)(base + 4);
    register uintptr_t *vtable __asm__("r2") = *(uintptr_t **)receiver;
    __asm__("" : "+r"(vtable));
    register uintptr_t (*dispatch)(uintptr_t, uintptr_t) __asm__("r2") = (void *)vtable[5];
    __asm__("" : "+r"(dispatch));
    return dispatch(receiver, value);
}
