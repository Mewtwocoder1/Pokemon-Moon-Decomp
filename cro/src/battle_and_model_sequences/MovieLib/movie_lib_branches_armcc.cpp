#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_MovieLib_words_000450(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000458(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000468(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000470(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000480(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000488(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000490(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000498(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000478(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_0004f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_00344c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_MovieLib_release_000478(void *);
extern "C" uint32_t cro_target_MovieLib_words_000508(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_00846c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_words_000770(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x5808.
extern "C" uint32_t movie_lib_imaadpcm_decoder_unpack_frame(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000450(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5810.
extern "C" uint32_t movie_lib_imaadpcm_decoder_print_statistics(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000458(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5818.
extern "C" uint32_t movie_lib_imaadpcm_decoder_create(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000460((first + 4u), second, third, fourth);
}

// CRO file offset 0x5820.
extern "C" uint32_t movie_lib_imaadpcm_decoder_release(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000468(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5828.
extern "C" uint32_t movie_lib_imaadpcm_decoder_get_frame(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000470(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x587c.
extern "C" uint32_t movie_lib_mobiclip_decoder_unpack_frame(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000480(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5884.
extern "C" uint32_t movie_lib_mobiclip_decoder_print_statistics(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000488(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x588c.
extern "C" uint32_t movie_lib_mobiclip_decoder_get_nb_pushed_frame(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000490(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5894.
extern "C" uint32_t movie_lib_mobiclip_decoder_get_queue_capacity(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000498(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x58a4.
extern "C" uint32_t movie_lib_mobiclip_decoder_create(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004a0((first + 4u), second, third, fourth);
}

// CRO file offset 0x58ac.
extern "C" uint32_t movie_lib_mobiclip_decoder_release(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004a8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x58b4.
extern "C" uint32_t movie_lib_mobiclip_decoder_get_frame(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004b0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x58bc.
extern "C" uint32_t movie_lib_mobiclip_decoder_pop_frame(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004b8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5910.
extern "C" uint32_t movie_lib_fastaudio_decoder_unpack_frame(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004c0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5918.
extern "C" uint32_t movie_lib_fastaudio_decoder_print_statistics(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004c8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5920.
extern "C" uint32_t movie_lib_fastaudio_decoder_create(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004d0((first + 4u), second, third, fourth);
}

// CRO file offset 0x5928.
extern "C" uint32_t movie_lib_fastaudio_decoder_release(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004d8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5930.
extern "C" uint32_t movie_lib_fastaudio_decoder_get_frame(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004e0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5984.
extern "C" uint32_t movie_lib_forward_at_005984(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000478(first, second, third, fourth);
}

// CRO file offset 0x59b0.
extern "C" uint32_t movie_lib_file_input_stream_try_set_position(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004e8((first + 4u), second, third, fourth);
}

// CRO file offset 0x5a10.
extern "C" uint32_t movie_lib_file_input_stream_try_read(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_0004f8((first + 4u), second, third, fourth);
}

// CRO file offset 0x6a90.
extern "C" void movie_lib_release_result_at_006a90(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MovieLib_release_000478(reinterpret_cast<void *>(cro_target_MovieLib_words_00344c(first, second, third, fourth)));
}

// CRO file offset 0x7850.
extern "C" uint32_t movie_lib_free_heap_block(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000508(first, second, third, fourth);
}

// CRO file offset 0x845c.
extern "C" void movie_lib_release_result_at_00845c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MovieLib_release_000478(reinterpret_cast<void *>(cro_target_MovieLib_words_00846c(first, second, third, fourth)));
}

// CRO file offset 0x8748.
extern "C" uint32_t movie_lib_file_input_stream_try_get_size(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MovieLib_words_000770((first + 4u), second, third, fourth);
}
