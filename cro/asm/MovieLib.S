#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x05e703be, 0xf73b597b, 0x65912342, 0xe9d26647
    .word 0x3ba775c9, 0xff3c29f7, 0x9480f24c, 0x0d37aade
    .word 0xd1ae3389, 0x7bb0a74a, 0x34c5436e, 0x69c58245
    .word 0x2350fae3, 0xdf4e0c73, 0xebcbbaed, 0xbcf54826
    .word 0x1ad0edad, 0xf62c7d0b, 0xbbe07d1b, 0xad42dced
    .word 0x45aa21c4, 0x30de51e7, 0x85b6f572, 0x1c2f83ce
    .word 0x9165ad5b, 0x2c44033e, 0x19481e1d, 0x916d6c81
    .word 0x42b7fe50, 0x01b8e62d, 0x64aa702d, 0x6fcb1c08

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0x39c, 0x0, 0x0
    .word ((nnroControlObject_ - text_start) << 4)
    .word 0xffffffff
    .word 0xffffffff
    .word 0xffffffff
    file_range text_start, code_range_end  @ code
    file_range data, data_end  @ data
    file_range module_name, module_name_end  @ module_name
    record_table segments, segments_end, 12  @ segments
    record_table named_exports, named_exports_end, 8  @ named_exports
    .word 0x00b060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00b074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00c588, 0x0  @ indexed_imports
    .word 0x00c588, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00f004, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00f004, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN2nn2os15CriticalSection5EnterEv (VA 0x001076a8 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN2nn2os15CriticalSection5LeaveEv (VA 0x00107730 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN2nn3svc11SignalEventENS_6HandleE (VA 0x0010efc8 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE (VA 0x00107750 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import __aeabi_ldivmod (VA 0x0011738c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN2nn3snd3CTR10AllocVoiceEiPFvPNS1_5VoiceEjEj (VA 0x002593f4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN2nn2os15CriticalSection10InitializeEv (VA 0x00106398 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi (VA 0x001089d0 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN2nn2os6Thread25TryInitializeAndStartImplERKNS1_8TypeInfoEPFvjEPKvjiib (VA 0x00106464 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN2nn3snd3CTR5Voice8SetStateENS2_5StateE (VA 0x0025f210 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN2nn3snd3CTR18SendParameterToDspEv (VA 0x0025bdd4 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE (VA 0x001082c4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN2nn3snd3CTR14WaitForDspSyncEv (VA 0x0025b1a0 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN2nn3snd3CTR20InitializeWaveBufferEPNS1_10WaveBufferE (VA 0x0025bf88 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN2nn3snd3CTR15GetSampleLengthEiNS1_12SampleFormatEi (VA 0x0025b408 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN2nn3snd3CTR5Voice16AppendWaveBufferEPNS1_10WaveBufferE (VA 0x0025ef74 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN2nn3snd3CTR9FreeVoiceEPNS1_5VoiceE (VA 0x0025e5c4 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import mwmofilterDeblockerCreate (VA 0x0052095c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN2nn6aacdec3CTR10InitializeENS1_4FormENS1_2FsENS1_7CrcFlagENS1_15ReversePlayFlagE (VA 0x00279428 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN2nn2os6Thread39TryInitializeAndStartImplUsingAutoStackERKNS1_8TypeInfoEPFvjEPKvjii (VA 0x00171828 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN2nn6aacdec3CTR16GetAdtsFrameSizeEPKh (VA 0x00279590 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN2nn3dsp3CTR14FlushDataCacheEjj (VA 0x0017422c ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN2nn6aacdec3CTR6DecodeEPKhPsS4_i (VA 0x002798c0 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN2nn6aacdec3CTR4WaitEv (VA 0x00279730 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import __aeabi_llsl (VA 0x003011f8 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN2nn3svc13GetSystemTickEv (VA 0x0010ef90 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN2nn2os10LightEvent4WaitEv (VA 0x00108304 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN2nn2os10LightEvent6SignalEv (VA 0x00107590 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import mwmomoflexDemuxerGetStreamFrameCount (VA 0x00521394 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import mwmomoflexDemuxerGetStreamFrameData (VA 0x00521404 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import mwmomoflexDemuxerPopStreamFrame (VA 0x00521600 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import mwmomoflexDemuxerGetStreamCount (VA 0x0052136c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import mwmomoflexDemuxerFlushStream (VA 0x005212b0 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import mwmomoflexDemuxerReadPacket (VA 0x00521640 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import mwmomoflexDemuxerGetStreamInfo (VA 0x005214d8 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import mwmomoflexDemuxerSetContentPosition (VA 0x00521788 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN2nn2os10LightEvent11ClearSignalEv (VA 0x001083e4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN2nn2os10LightEvent10InitializeEb (VA 0x001082d0 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import mwmofilterDeblockerRelease (VA 0x005209f4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN2nn2os6Thread12FinalizeImplEv (VA 0x00108d58 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN2nn3svc11CloseHandleENS_6HandleE (VA 0x0010ef1c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN2nn3svc11CreateEventEPNS_6HandleENS_2os9ResetTypeE (VA 0x00106320 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN2nn2os16StackMemoryBlock10InitializeEj (VA 0x00170ca0 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import mwmomoflexDemuxerRelease (VA 0x00521728 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import nndbgPanic (VA 0x0010820c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem9CloseFileEPv (VA 0x00169534 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN2nn3svc20WaitSynchronization1ENS_6HandleEx (VA 0x0010f09c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN2nn3y2r3CTR6detail12FinalizeBaseEPNS_6HandleE (VA 0x00261d2c ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN2nn2os16StackMemoryBlock8FinalizeEv (VA 0x00170cf8 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import __aeabi_idivmod (VA 0x002ff960 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import __aeabi_lasr (VA 0x00117364 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN2nn3snd3CTR5Voice15SetChannelCountEi (VA 0x0025ef30 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN2nn3snd3CTR5Voice15SetSampleFormatENS1_12SampleFormatE (VA 0x0025ef50 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN2nn3snd3CTR5Voice11SetMixParamERKNS1_8MixParamE (VA 0x0025e704 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN2nn3snd3CTR5Voice13SetSampleRateEi (VA 0x0025ecf8 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN2nn3snd3CTR5Voice8SetPitchEf (VA 0x0025c1ec ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN2nn3snd3CTR5Voice9SetVolumeEf (VA 0x0025f2a8 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN2nn3snd3CTR14FlushDataCacheEjj (VA 0x00174228 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN2nn6aacdec3CTR8FinalizeEv (VA 0x00279c08 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import __aeabi_l2d (VA 0x005950cc ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import mwmofilterDeblockerApply (VA 0x0052076c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN2nn2os10WaitObject12WaitMultipleEPiPPS1_ibx (VA 0x001706a8 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN2nn3y2r3CTR6detail14InitializeBaseEPNS_6HandleEPKc (VA 0x00261ef4 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN2nn3y2r3CTR6detail23SetTransferEndInterruptEb (VA 0x00262188 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN2nn3y2r3CTR6detail19GetTransferEndEventEPNS_2os5EventE (VA 0x00262110 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN2nn3svc10ClearEventENS_6HandleE (VA 0x0010ef14 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN2nn3y2r3CTR6detail14StopConversionEv (VA 0x00261fb8 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN2nn3y2r3CTR6detail16IsBusyConversionEv (VA 0x00262018 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN2nn3y2r3CTR6detail14SetInputFormatENS1_11InputFormatE (VA 0x00261f9c ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN2nn3y2r3CTR6detail15SetOutputFormatENS1_12OutputFormatE (VA 0x00261fd4 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN2nn3y2r3CTR6detail11SetRotationENS1_8RotationE (VA 0x00261ae8 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN2nn3y2r3CTR6detail17SetBlockAlignmentENS1_14BlockAlignmentE (VA 0x00262034 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN2nn3y2r3CTR6detail17SetInputLineWidthEs (VA 0x00262050 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN2nn3y2r3CTR6detail13SetInputLinesEs (VA 0x00261e20 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN2nn3y2r3CTR6detail22SetStandardCoefficientENS1_19StandardCoefficientE (VA 0x0026216c ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN2nn3y2r3CTR6detail8SetAlphaEs (VA 0x0026270c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN2nn3y2r3CTR6detail11SetSendingYEjjss (VA 0x00261c74 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN2nn3y2r3CTR6detail11SetSendingUEjjss (VA 0x00261b04 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN2nn3y2r3CTR6detail11SetSendingVEjjss (VA 0x00261bbc ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN2nn3y2r3CTR6detail12SetReceivingEjjss (VA 0x00261d68 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN2nn3y2r3CTR6detail15StartConversionEv (VA 0x00261ff0 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import mwmoimaadpcmDecoderUnpackFrame (VA 0x00520b5c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import mwmoimaadpcmDecoderPrintStatistics (VA 0x00520b18 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import mwmoimaadpcmDecoderCreate (VA 0x00520a34 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import mwmoimaadpcmDecoderRelease (VA 0x00520b1c ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import mwmoimaadpcmDecoderGetFrame (VA 0x00520ab4 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import mwmomobiclipDecoderUnpackFrame (VA 0x00520fd8 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import mwmomobiclipDecoderPrintStatistics (VA 0x00520f84 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import mwmomobiclipDecoderGetNbPushedFrame (VA 0x00520e94 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import mwmomobiclipDecoderGetQueueCapacity (VA 0x00520ecc ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import mwmomobiclipDecoderCreate (VA 0x00520c74 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import mwmomobiclipDecoderRelease (VA 0x00520f88 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import mwmomobiclipDecoderGetFrame (VA 0x00520db4 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import mwmomobiclipDecoderPopFrame (VA 0x00520f10 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import mwmofastaudioDecoderUnpackFrame (VA 0x00520668 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import mwmofastaudioDecoderPrintStatistics (VA 0x00520618 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import mwmofastaudioDecoderCreate (VA 0x005204a0 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import mwmofastaudioDecoderRelease (VA 0x0052061c ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import mwmofastaudioDecoderGetFrame (VA 0x005205cc ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN2nn2fs6detail8FileBase14TrySetPositionEx (VA 0x0016b8f0 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj (VA 0x00105b38 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN2nn2fs6detail8FileBase7TryReadEPiPvj (VA 0x0016b998 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN2nn2fs6detail8FileBase7TrySeekExNS0_12PositionBaseE (VA 0x0016ba20 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN2nn2os11StackMemory8FinalizeEv (VA 0x0017090c ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import mwmofilterDeblockerInitialize (VA 0x005209c4 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import mwmomobiclipDecoderInitialize (VA 0x00520ed8 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import mwmoimaadpcmDecoderInitialize (VA 0x00520ad4 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import mwmofastaudioDecoderInitialize (VA 0x005205ec ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import mwmomoflexDemuxerInitialize (VA 0x005215d4 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN2nn3snd3CTR15SetMasterVolumeEf (VA 0x0025b460 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN2nw3snd8internal6driver11SoundThread11GetInstanceEv (VA 0x002b97dc ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv (VA 0x003576a8 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN6System18SystemEventManager25RegistSystemEventListenerEPNS_19SystemEventListenerE (VA 0x003e6084 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN6System18SystemEventManager25RemoveSystemEventListenerEPNS_19SystemEventListenerE (VA 0x003e60fc ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import mwmomoflexDemuxerFinalize (VA 0x00521298 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import mwmofastaudioDecoderFinalize (VA 0x005205b4 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import mwmoimaadpcmDecoderFinalize (VA 0x00520a94 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import mwmomobiclipDecoderFinalize (VA 0x00520d8c ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import mwmofilterDeblockerFinalize (VA 0x005209ac ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj (VA 0x00168f10 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import mwmomoflexDemuxerCreate (VA 0x00521090 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import nngxWaitCmdlistDone (VA 0x00524d98 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZNK4gfl22ui6Button7GetHoldENS1_12InputStateIDE (VA 0x00498f08 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine6UpdateEv (VA 0x00336f30 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN4gfl23gfx3ctr5CTRGL14GetBackBuffer_EPv (VA 0x0034a0b0 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN4gfl23gfx3ctr5CTRGL22GetDepthStencilBuffer_EPv (VA 0x0034ae20 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN4gfl23gfx3ctr5CTRGL16GetDisplayWidth_EPv (VA 0x0034a384 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN4gfl23gfx3ctr5CTRGL17GetDisplayHeight_EPv (VA 0x0034a620 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine7ExecuteEv (VA 0x00336f94 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE (VA 0x00357f54 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE (VA 0x0035b2b4 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLineC2Ev (VA 0x00337070 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN4gfl23gfx3ctr5CTRGL14CreateTexture_EjjjjNS0_6FormatENS0_4PoolE (VA 0x00349ffc ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZN4gfl22fs17BinLinkerAccessorC1EPv (VA 0x00340f10 ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZNK4gfl22fs17BinLinkerAccessor11GetDataSizeEj (VA 0x004977ac ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator23CreateModelInstanceNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00328640 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN4gfl215renderingengine10scenegraph17SceneGraphManager11RemoveChildEPNS1_4NodeE (VA 0x0032315c ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataC1Ev (VA 0x0032c994 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData12SetModelDataEPc (VA 0x0032c884 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataD1Ev (VA 0x0032c9c0 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataC1Ev (VA 0x0032cc98 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData13SetShaderDataEPc (VA 0x0032cb88 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD1Ev (VA 0x0032ccc4 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataC1Ev (VA 0x0032ce6c ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData14SetTextureDataEPc (VA 0x0032cd5c ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev (VA 0x0032ce98 ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN4gfl23gfx3ctr5CTRGL16SetRenderTarget_EjPKNS0_7SurfaceE (VA 0x0034a3b8 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN4gfl23gfx3ctr5CTRGL16SetDepthStencil_EPKNS0_7SurfaceE (VA 0x0034a3ac ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN4gfl23gfx3ctr5CTRGL11BeginScene_Ev (VA 0x00349b44 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN4gfl23gfx3ctr5CTRGL12SetViewport_Ejjjj (VA 0x00349c9c ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN4gfl23gfx3ctr5CTRGL11SetScissor_Ejjjj (VA 0x00349be4 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN4gfl23gfx3ctr5CTRGL21FlushAllDirtyCommand_EPN2nn2gr3CTR23CommandBufferJumpHelperE (VA 0x0034aad8 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN4gfl23gfx3ctr5CTRGL11SetTexture_EjPKNS0_7TextureE (VA 0x00349c10 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN4gfl23gfx3ctr5CTRGL9EndScene_Ev (VA 0x0034bdf4 ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import __aeabi_vec_dtor (VA 0x00100f1c Thumb)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLineD2Ev (VA 0x00337148 ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZNK2nn2fs6detail8FileBase10TryGetSizeEPx (VA 0x0047555c ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import __aeabi_atexit (VA 0x0030299c ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ File offset 0x788.
.type sub_000788, %function
sub_000788:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x78c.
.type sub_00078c, %function
sub_00078c:
    ldrd r0, [r0, #16]
    bx lr

@ File offset 0x794.
.type sub_000794, %function
sub_000794:
    ldrd r0, [r0, #24]
    bx lr

@ File offset 0x79c.
.type sub_00079c, %function
sub_00079c:
    ldr r3, [r0, #16]
    ldr r1, [r0, #24]
    ldr r2, [r0, #28]
    ldr r0, [r0, #20]
    eor r1, r1, r3
    eor r0, r0, r2
    orrs r0, r0, r1
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x7c4.
.type sub_0007c4, %function
sub_0007c4:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r2
    ldrd r0, [r4, #16]
    mov r6, r3
    subs r0, r0, r5
    sbcs r0, r1, r6
    movlt r0, #0
    blt .Lloc_000840
    add r0, r4, #64
    bl import_veneer_000180
    mov r0, r5
    mov r1, r6
    strd r0, [r4, #24]
    mov r2, #0
    strd r0, [r4]
    strd r0, [r4, #8]
    str r2, [sp]
    ldr r0, [r4, #56]
    mov r2, r5
    mov r3, r6
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    add r0, r4, #64
    bl import_veneer_000188
    ldr r0, [r4, #76]
    bl import_veneer_000190
    lsrs r1, r0, #31
    blne import_veneer_000198
    mov r0, #1

@ File offset 0x840.
.Lloc_000840:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x844.
.type sub_000844, %function
sub_000844:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r8, r1
    ldr r1, [r0, #16]
    ldr r2, [r0, #24]
    ldr r3, [r0, #28]
    ldr r0, [r0, #20]
    eor ip, r2, r1
    eor r0, r0, r3
    orrs r0, r0, ip
    beq .Lloc_0008a8
    ldr r7, [r4, #44]
    add r0, r4, #8
    subs r5, r1, r2
    ldrd r0, [r0]
    cmp r5, r7
    movhi r5, r7
    ldrd r2, [r4]
    subs r0, r0, r2
    cmp r5, r0
    bls .Lloc_0008b0
    ldr r0, [r4, #76]
    bl import_veneer_000190
    lsrs r1, r0, #31
    blne import_veneer_000198

@ File offset 0x8a8.
.Lloc_0008a8:
    mov r0, #0

@ File offset 0x8ac.
.Lloc_0008ac:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8b0.
.Lloc_0008b0:
    ldrd r0, [r4]
    mov r2, #262144
    mov r3, #0
    bl import_veneer_0001a0
    add r0, r2, r5
    cmp r0, #262144
    ldrls r0, [r4, #32]
    mov r6, r2
    addls r0, r0, r2
    bls .Lloc_00095c
    ldr r0, [r4, #40]
    cmp r0, r7
    bcs .Lloc_00092c
    ldr r1, [r4, #36]
    cmp r1, #0
    beq .Lloc_000900
    ldr r0, [r4, #60]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2

@ File offset 0x900.
.Lloc_000900:
    ldr r0, [r4, #60]
    ldr r1, [r4, #44]
    ldr r2, [r0]
    ldr r3, [r2, #8]
    mov r2, #4
    blx r3
    cmp r0, #0
    str r0, [r4, #36]
    ldrne r0, [r4, #44]
    strne r0, [r4, #40]
    beq .Lloc_0008ac

@ File offset 0x92c.
.Lloc_00092c:
    ldr r1, [r4, #32]
    rsb r7, r6, #262144
    ldr r0, [r4, #36]
    add r1, r1, r6
    mov r2, r7
    bl import_veneer_0001a8
    ldr r0, [r4, #36]
    ldr r1, [r4, #32]
    sub r2, r5, r7
    add r0, r0, r7
    bl import_veneer_0001a8
    ldr r0, [r4, #36]

@ File offset 0x95c.
.Lloc_00095c:
    str r0, [r8]
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x968.
.type sub_000968, %function
sub_000968:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_get_word_2c, 8
#else
    ldr r0, [r0, #44]
    bx lr
#endif

@ File offset 0x970.
.type sub_000970, %function
sub_000970:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_set_word_2c, 12
#else
    str r1, [r0, #44]
    mov r0, #1
    bx lr
#endif

@ File offset 0x97c.
.type sub_00097c, %function
sub_00097c:
    push {r4, r5, r6, lr}
    ldr r4, [r0, #20]
    ldr ip, [r0, #16]
    ldrd r2, [r0, #24]
    subs ip, ip, r2
    sbc r4, r4, r3
    subs ip, ip, r1
    sbcs ip, r4, #0
    movlt r0, #0
    blt .Lloc_0009d8
    adds r2, r2, r1
    mov ip, #0
    adc r3, r3, ip
    strd r2, [r0, #24]
    ldrd r2, [r0]
    adds r4, r2, r1
    adc r5, r3, ip
    strd r4, [r0]
    ldr r0, [r0, #76]
    bl import_veneer_000190
    lsrs r1, r0, #31
    blne import_veneer_000198
    mov r0, #1

@ File offset 0x9d8.
.Lloc_0009d8:
    pop {r4, r5, r6, pc}

@ File offset 0x9dc.
.type sub_0009dc, %function
sub_0009dc:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x9e0.
.type sub_0009e0, %function
sub_0009e0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r7, r1
    mov r4, #0
    ldr r8, .Lloc_000b00
    ldr r3, [r8, #12]
    cmp r3, #0
    ldrhi r0, [r8, #8]
    bls .Lloc_000a20

@ File offset 0xa04.
.Lloc_000a04:
    rsb r1, r4, r4, lsl #3
    ldr r1, [r0, r1, lsl #4]
    cmp r1, #0
    beq .Lloc_000a28
    add r4, r4, #1
    cmp r3, r4
    bhi .Lloc_000a04

@ File offset 0xa20.
.Lloc_000a20:
    mvn r0, #0

@ File offset 0xa24.
.Lloc_000a24:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xa28.
.Lloc_000a28:
    rsb r5, r4, r4, lsl #3
    add r1, r2, r2, lsl #1
    add r0, r0, r5, lsl #4
    lsl r1, r1, #3
    str r2, [r0, #56]
    ldr r0, [r8, #4]
    ldr r2, [r0]
    ldr r3, [r2, #8]
    mov r2, #4
    blx r3
    ldr r1, [r8, #8]
    cmp r0, #0
    add r1, r1, r5, lsl #4
    str r0, [r1, #4]
    moveq r0, #0
    beq .Lloc_000a24
    ldr r0, .Lloc_000b04
    bl import_veneer_000180
    mov r2, #0
    mov r1, r2
    mov r0, #128
    bl import_veneer_0001b0
    ldr r1, [r8, #8]
    str r0, [r1, r5, lsl #4]
    ldr r0, .Lloc_000b04
    bl import_veneer_000188
    ldr r0, [r8, #8]
    add r1, r0, r5, lsl #4
    ldr r0, [r1]
    cmp r0, #0
    beq .Lloc_000ae4
    mov r8, #0
    vldr s0, .Lliteral_000b08
    mov r9, r8
    mov r2, r8
    mov r3, r8
    str r8, [r1, #68]
    str r8, [r1, #72]
    str r8, [r1, #76]
    str r8, [r1, #80]
    strd r8, [r1, #88]
    strd r2, [r1, #96]
    vstr s0, [r1, #8]
    vstr s0, [r1, #12]
    strd r6, [r1, #60]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xae4.
.Lloc_000ae4:
    ldr r0, [r8, #4]
    ldr r1, [r1, #4]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xb00.
.Lloc_000b00:
    .fill 0x4, 1, 0x00

@ File offset 0xb04.
.Lloc_000b04:
    .fill 0x4, 1, 0x00

@ File offset 0xb08.
.Lliteral_000b08:
    .word 0x3f800000

@ File offset 0xb0c.
.type sub_000b0c, %function
sub_000b0c:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #36
    ldr r6, .Lloc_000c68
    strb r2, [r6, #2]
    ldr r2, [r6, #4]
    cmp r2, #0
    movne r0, #0
    bne .Lloc_000c4c
    str r1, [r6, #12]
    str r0, [r6, #4]
    ldr r2, [r0]
    rsb r1, r1, r1, lsl #3
    lsl r1, r1, #4
    ldr r3, [r2, #8]
    mov r2, #4
    blx r3
    cmp r0, #0
    mov r7, #0
    str r0, [r6, #8]
    beq .Lloc_000c54
    ldr r1, [r6, #12]
    rsb r1, r1, r1, lsl #3
    lsl r1, r1, #4
    bl import_veneer_0001b8
    str r7, [r6, #16]
    str r7, [r6, #20]
    ldr r0, .Lloc_000c6c
    bl import_veneer_0001c0
    ldrb r0, [r6, #2]
    cmp r0, #0
    beq .Lloc_000c48
    mov r0, #8
    bl import_veneer_0001c8
    mov r5, r0
    mov r1, r0
    mov r0, #36
    bl import_veneer_0001d0
    movs r4, r0
    beq .Lloc_000bdc
    str r7, [r4, #4]
    str r7, [r4, #8]
    ldr r0, .Lloc_000c70
    str r7, [r4, #12]
    str r7, [r4, #16]
    strb r7, [r4, #20]
    str r0, [r4]
    mov r1, #4096
    str r1, [r4, #32]
    mov r0, r5
    str r7, [r4, #28]
    bl import_veneer_0001d8
    str r0, [r4, #28]

@ File offset 0xbdc.
.Lloc_000bdc:
    mov ip, #4
    str r4, [r6, #24]
    str ip, [sp, #16]
    ldr ip, .Lloc_000c7c
    str r7, [sp, #32]
    mov r3, #2
    str ip, [sp, #20]
    ldr ip, .Lloc_000c80
    add r5, sp, #8
    mvn r1, #1
    str ip, [sp, #24]
    ldr ip, .Lloc_000c84
    ldr r0, .Lloc_000c74
    ldr r2, .Lloc_000c78
    str ip, [sp, #28]
    ldr ip, [r4, #28]
    ldr r4, [r4, #32]
    str r3, [sp, #4]
    add r3, sp, #32
    add ip, ip, r4
    str ip, [sp]
    stm r5, {r1, r7}
    add r1, sp, #16
    bl import_veneer_0001e0
    lsrs r1, r0, #31
    nop {0}
    blne import_veneer_000198

@ File offset 0xc48.
.Lloc_000c48:
    mov r0, #1

@ File offset 0xc4c.
.Lloc_000c4c:
    add sp, sp, #36
    pop {r4, r5, r6, r7, pc}

@ File offset 0xc54.
.Lloc_000c54:
    str r7, [r6, #4]
    str r7, [r6, #12]
    add sp, sp, #36
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0xc68.
.Lloc_000c68:
    .fill 0x4, 1, 0x00

@ File offset 0xc6c.
.Lloc_000c6c:
    .fill 0x4, 1, 0x00

@ File offset 0xc70.
.Lloc_000c70:
    .fill 0x4, 1, 0x00

@ File offset 0xc74.
.Lloc_000c74:
    .fill 0x4, 1, 0x00

@ File offset 0xc78.
.Lloc_000c78:
    .fill 0x4, 1, 0x00

@ File offset 0xc7c.
.Lloc_000c7c:
    .fill 0x4, 1, 0x00

@ File offset 0xc80.
.Lloc_000c80:
    .fill 0x4, 1, 0x00

@ File offset 0xc84.
.Lloc_000c84:
    .fill 0x4, 1, 0x00

@ File offset 0xc88.
.type sub_000c88, %function
sub_000c88:
    cmp r0, #0
    bxlt lr
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, .Lloc_000cdc
    ldr r0, [r5, #12]
    cmp r4, r0
    bcs .Lloc_000cd8
    ldr r0, .Lloc_000ce0
    bl import_veneer_000180
    ldr r1, [r5, #8]
    rsb r0, r4, r4, lsl #3
    ldr r0, [r1, r0, lsl #4]
    mov r1, #2
    bl import_veneer_0001e8
    mov r0, #1
    strb r0, [r5, #1]
    pop {r4, r5, r6, lr}
    ldr r0, .Lloc_000ce0
    b import_veneer_000188

@ File offset 0xcd8.
.Lloc_000cd8:
    pop {r4, r5, r6, pc}

@ File offset 0xcdc.
.Lloc_000cdc:
    .fill 0x4, 1, 0x00

@ File offset 0xce0.
.Lloc_000ce0:
    .fill 0x4, 1, 0x00

@ File offset 0xce4.
.type sub_000ce4, %function
sub_000ce4:
    cmp r0, #0
    bxlt lr
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, .Lloc_000d38
    ldr r0, [r5, #12]
    cmp r4, r0
    bcs .Lloc_000d34
    ldr r0, .Lloc_000d3c
    bl import_veneer_000180
    ldr r1, [r5, #8]
    rsb r0, r4, r4, lsl #3
    ldr r0, [r1, r0, lsl #4]
    mov r1, #0
    bl import_veneer_0001e8
    mov r0, #0
    strb r0, [r5, #1]
    pop {r4, r5, r6, lr}
    ldr r0, .Lloc_000d3c
    b import_veneer_000188

@ File offset 0xd34.
.Lloc_000d34:
    pop {r4, r5, r6, pc}

@ File offset 0xd38.
.Lloc_000d38:
    .fill 0x4, 1, 0x00

@ File offset 0xd3c.
.Lloc_000d3c:
    .fill 0x4, 1, 0x00

@ File offset 0xd40.
.type sub_000d40, %function
sub_000d40:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, .Lloc_000da4
    mov r1, #1
    mov r0, #0
    strb r1, [r5]
    strb r0, [r5, #1]
    ldrb r0, [r5]
    cmp r0, #0
    beq .Lloc_000da0

@ File offset 0xd68.
.Lloc_000d68:
    ldrb r0, [r5, #1]
    cmp r0, #0
    bne .Lloc_000d88
    mov r0, r4
    bl sub_000dcc
    nop {0}
    nop {0}
    bl import_veneer_0001f0

@ File offset 0xd88.
.Lloc_000d88:
    ldr r0, .Lliteral_000da8
    mov r1, #0
    bl import_veneer_0001f8
    ldrb r0, [r5]
    cmp r0, #0
    bne .Lloc_000d68

@ File offset 0xda0.
.Lloc_000da0:
    pop {r4, r5, r6, pc}

@ File offset 0xda4.
.Lloc_000da4:
    .fill 0x4, 1, 0x00

@ File offset 0xda8.
.Lliteral_000da8:
    .word 0x0007a120

@ File offset 0xdac.
.type sub_000dac, %function
sub_000dac:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_bound_reference_at_000dac_uint32, 0x20
    .set .Lloc_000dc4, sub_000dac + 0x18
    .set .Lloc_000dc8, sub_000dac + 0x1c
#else
    ldr r0, .Lloc_000dc4
    ldrb r0, [r0, #2]
    cmp r0, #0
    ldreq r0, .Lloc_000dc8
    movne r0, #0
    bx lr

@ File offset 0xdc4.
.Lloc_000dc4:
    .fill 0x4, 1, 0x00

@ File offset 0xdc8.
.Lloc_000dc8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xdcc.
.type sub_000dcc, %function
sub_000dcc:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    ldr r0, .Lloc_000ff0
    vpush {d8}
    bl import_veneer_000180
    ldr r6, .Lloc_000ff4
    ldrb r0, [r6, #2]
    cmp r0, #0
    blne import_veneer_000200
    ldr ip, [r6, #12]
    mov r7, #0
    mov r9, #4
    cmp ip, #0
    ldrhi r4, [r6, #8]
    mov r1, r7
    movhi r5, #17
    bls .Lloc_000e98

@ File offset 0xe0c.
.Lloc_000e0c:
    rsb r0, r1, r1, lsl #3
    add r0, r4, r0, lsl #4
    ldr r2, [r0]
    cmp r2, #0
    ldrne r2, [r0, #76]
    cmpne r2, #0
    beq .Lloc_000e8c
    ldr r2, [r0, #72]
    ldr r3, [r0, #4]
    add r2, r2, r2, lsl #1
    add r2, r5, r2, lsl #3
    ldrb r2, [r3, r2]
    cmp r2, #3
    bne .Lloc_000e8c
    ldr r2, [r0, #72]
    add r2, r2, r2, lsl #1
    add r2, r9, r2, lsl #3
    ldr sl, [r3, r2]
    ldrd r2, [r0, #96]
    adds r2, r2, sl
    adc r3, r3, sl, asr #31
    strd r2, [r0, #96]
    ldr r2, [r0, #76]
    sub r2, r2, #1
    str r2, [r0, #76]
    ldr r2, [r0, #72]
    add r3, r2, #1
    ldr r2, [r0, #56]
    str r3, [r0, #72]
    ldr r3, [r0, #72]
    cmp r3, r2
    streq r7, [r0, #72]

@ File offset 0xe8c.
.Lloc_000e8c:
    add r1, r1, #1
    cmp r1, ip
    bcc .Lloc_000e0c

@ File offset 0xe98.
.Lloc_000e98:
    ldr r0, [r6, #16]
    ldr r1, [r6, #20]
    cmp r1, r0
    ldrcc r8, .Lloc_000ff8
    movcc sl, #16
    bcs .Lloc_000fd4

@ File offset 0xeb0.
.Lloc_000eb0:
    ldr r0, [r6, #20]
    and r0, r0, #63
    add r0, r0, r0, lsl #1
    ldr r4, [r8, r0, lsl #2]
    cmp r4, #0
    beq .Lloc_000fb8
    ldr r0, [r4, #76]
    ldr r1, [r4, #56]
    cmp r0, r1
    bcs .Lloc_000fd4
    ldr r0, [r6, #20]
    ldr r1, [r6, #20]
    and r0, r0, #63
    and r1, r1, #63
    add r0, r0, r0, lsl #1
    add r1, r1, r1, lsl #1
    add r0, r8, r0, lsl #2
    add r1, r8, r1, lsl #2
    vldr s16, [r0, #4]
    ldr r5, [r1, #8]
    ldr r0, [r4, #68]
    ldr r1, [r4, #4]
    add r0, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    bl import_veneer_000208
    ldr r0, [r4, #68]
    ldr r1, [r4, #4]
    add r0, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    mov r1, #1
    vstr s16, [r0]
    ldr r2, [r4, #64]
    mov r0, r5
    bl import_veneer_000210
    ldrd r2, [r4, #88]
    adds r2, r2, r0
    adc r3, r3, #0
    strd r2, [r4, #88]
    ldr r1, [r4, #68]
    ldr r2, [r4, #4]
    add r1, r1, r1, lsl #1
    add r1, r9, r1, lsl #3
    str r0, [r2, r1]
    ldr r1, [r4, #68]
    ldr r0, [r4, #4]
    add r1, r1, r1, lsl #1
    add r1, sl, r1, lsl #3
    strb r7, [r0, r1]
    ldr r2, [r4, #68]
    ldrd r0, [r4]
    add r2, r2, r2, lsl #1
    add r1, r1, r2, lsl #3
    bl import_veneer_000218
    ldr r0, [r4, #76]
    add r0, r0, #1
    str r0, [r4, #76]
    ldr r0, [r4, #68]
    add r0, r0, #1
    str r0, [r4, #68]
    ldr r0, [r4, #68]
    ldr r1, [r4, #56]
    cmp r0, r1
    streq r7, [r4, #68]
    ldr r0, [r4, #80]
    sub r0, r0, #1
    str r0, [r4, #80]

@ File offset 0xfb8.
.Lloc_000fb8:
    ldr r0, [r6, #20]
    add r0, r0, #1
    str r0, [r6, #20]
    ldr r0, [r6, #16]
    ldr r1, [r6, #20]
    cmp r0, r1
    bhi .Lloc_000eb0

@ File offset 0xfd4.
.Lloc_000fd4:
    ldrb r0, [r6, #2]
    cmp r0, #0
    blne import_veneer_0001f0
    vpop {d8}
    ldr r0, .Lloc_000ff0
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000188

@ File offset 0xff0.
.Lloc_000ff0:
    .fill 0x4, 1, 0x00

@ File offset 0xff4.
.Lloc_000ff4:
    .fill 0x4, 1, 0x00

@ File offset 0xff8.
.Lloc_000ff8:
    .fill 0x4, 1, 0x00

@ File offset 0xffc.
.type sub_000ffc, %function
sub_000ffc:
    cmp r0, #0
    blt .Lloc_001014
    ldr r1, .Lloc_001038
    ldr r2, [r1, #12]
    cmp r0, r2
    bcc .Lloc_001020

@ File offset 0x1014.
.Lloc_001014:
    mov r0, #0
    mov r1, r0
    bx lr

@ File offset 0x1020.
.Lloc_001020:
    ldr r1, [r1, #8]
    rsb r0, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    add r0, r0, #88
    ldrd r0, [r0]
    bx lr

@ File offset 0x1038.
.Lloc_001038:
    .fill 0x4, 1, 0x00

@ File offset 0x103c.
.type sub_00103c, %function
sub_00103c:
    cmp r0, #0
    bxlt lr
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, .Lloc_0010b8
    ldr r0, [r5, #12]
    cmp r4, r0
    bcs .Lloc_0010b4
    ldr r0, .Lloc_0010bc
    bl import_veneer_000180
    ldr r1, [r5, #8]
    rsb r0, r4, r4, lsl #3
    mov r6, #0
    add r4, r1, r0, lsl #4
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_001088
    bl import_veneer_000220
    str r6, [r4]

@ File offset 0x1088.
.Lloc_001088:
    ldr r1, [r4, #4]
    cmp r1, #0
    beq .Lloc_0010a8
    ldr r0, [r5, #4]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    str r6, [r4, #4]

@ File offset 0x10a8.
.Lloc_0010a8:
    pop {r4, r5, r6, lr}
    ldr r0, .Lloc_0010bc
    b import_veneer_000188

@ File offset 0x10b4.
.Lloc_0010b4:
    pop {r4, r5, r6, pc}

@ File offset 0x10b8.
.Lloc_0010b8:
    .fill 0x4, 1, 0x00

@ File offset 0x10bc.
.Lloc_0010bc:
    .fill 0x4, 1, 0x00

@ File offset 0x10c0.
.type sub_0010c0, %function
sub_0010c0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_create_deblocker, 0x2c
    .set .Lloc_0010e8, sub_0010c0 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    cmp r0, #0
    beq .Lloc_0010e8
    mov r0, #0
    str r0, [r4, #88]
    str r0, [r4, #92]
    strb r0, [r4, #7]
    mov r0, #1

@ File offset 0x10e8.
.Lloc_0010e8:
    pop {r4, pc}
#endif

@ File offset 0x10ec.
.type sub_0010ec, %function
sub_0010ec:
    ldr r1, [r0, #88]
    ldr r2, [r0, #92]
    subs r1, r1, r2
    beq .Lloc_00112c
    ldr r1, [r0, #92]
    and r1, r1, #3
    add r1, r1, r1, lsl #2
    add r1, r0, r1, lsl #2
    ldrb r1, [r1, #24]
    cmp r1, #0
    beq .Lloc_00112c
    ldr r1, [r0, #92]
    add r1, r1, #1
    str r1, [r0, #92]
    mov r0, #1
    bx lr

@ File offset 0x112c.
.Lloc_00112c:
    mov r0, #0
    bx lr

@ File offset 0x1134.
.type sub_001134, %function
sub_001134:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r7, r2
    ldr r5, [sp, #32]
    ldr r0, [r0, #88]
    mov r8, r3
    ldr r1, [r4, #92]
    sub r0, r0, r1
    cmp r0, #4
    beq .Lloc_00116c
    ldr r0, [r7, #20]
    cmp r0, r5
    bls .Lloc_001174

@ File offset 0x116c.
.Lloc_00116c:
    mov r0, #0

@ File offset 0x1170.
.Lloc_001170:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1174.
.Lloc_001174:
    ldr r0, [r6]
    mov r1, sp
    ldr r2, [r0, #16]
    mov r0, r6
    blx r2
    ldr r1, [sp]
    rsb r0, r0, #0
    ands r0, r0, r1
    beq .Lloc_001170
    ldr r0, [r4, #88]
    mov r1, #0
    and r0, r0, #3
    add r0, r0, r0, lsl #2
    add r0, r4, r0, lsl #2
    add r2, r0, #8
    str r5, [r0, #20]
    stm r2, {r6, r7, r8}
    strb r1, [r0, #24]
    ldr r0, [r4, #88]
    add r0, r0, #1
    str r0, [r4, #88]
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x11d0.
.Lloc_0011d0:
    add r0, r0, #352
    mov r0, r0
    strb r1, [r0, #6]
    bx lr

@ File offset 0x11e0.
.type sub_0011e0, %function
sub_0011e0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_get_indexed_word_28, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #40]
    bx lr
#endif

@ File offset 0x11ec.
.type sub_0011ec, %function
sub_0011ec:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0x11f8.
.Lloc_0011f8:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_001218
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #5
    add r0, r0, #52
    mov r0, r0

@ File offset 0x1218.
.Lloc_001218:
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0011f8
    pop {r4, r5, r6, pc}

@ File offset 0x1228.
.type sub_001228, %function
sub_001228:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_get_indexed_word_1c, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #28]
    bx lr
#endif

@ File offset 0x1234.
.type sub_001234, %function
sub_001234:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_get_indexed_word_10, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #16]
    bx lr
#endif

@ File offset 0x1240.
.type sub_001240, %function
sub_001240:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1248.
.type sub_001248, %function
sub_001248:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0x1254.
.Lloc_001254:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_001274
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #5
    add r0, r0, #52
    mov r0, r0

@ File offset 0x1274.
.Lloc_001274:
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_001254
    pop {r4, r5, r6, pc}

@ File offset 0x1284.
.type sub_001284, %function
sub_001284:
    push {r4, lr}
    ldr r1, .Lloc_0012c4
    mov r4, #0
    str r4, [r0, #4]
    str r4, [r0, #8]
    str r1, [r0], #12
    ldr r1, .Lloc_0012c8
    mov r3, #3
    mov r2, #96
    str r4, [r0], #40
    bl import_veneer_000230
    sub r0, r0, #52
    str r4, [r0, #16]
    str r4, [r0, #20]
    str r4, [r0, #24]
    pop {r4, pc}

@ File offset 0x12c4.
.Lloc_0012c4:
    .fill 0x4, 1, 0x00

@ File offset 0x12c8.
.Lloc_0012c8:
    .fill 0x4, 1, 0x00

@ File offset 0x12cc.
.type sub_0012cc, %function
sub_0012cc:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #36
    mov r4, r0
    ldr r0, [sp, #56]
    mov r6, r1
    str r0, [sp]
    mov r0, r4
    bl sub_004a24
    cmp r0, #0
    beq .Lloc_001418
    ldr r0, [r4, #8]
    ldr r0, [r0, #4]
    cmp r0, #3
    bne .Lloc_001414
    ldr r0, [r6]
    mov r2, #32
    mov r1, #2048
    ldr r3, [r0, #8]
    mov r0, r6
    blx r3
    cmp r0, #0
    mov r7, #0
    str r0, [r4, #116]
    beq .Lloc_001420
    ldr r0, [r6]
    mov r2, #32
    mov r1, #2048
    ldr r3, [r0, #8]
    mov r0, r6
    blx r3
    cmp r0, #0
    str r0, [r4, #120]
    beq .Lloc_001420
    str r7, [r4, #104]
    str r7, [r4, #108]
    str r7, [r4, #112]
    mov r5, #0

@ File offset 0x1360.
.Lloc_001360:
    ldr r0, [r6]
    mov r2, #32
    mov r1, #1536
    ldr r3, [r0, #8]
    mov r0, r6
    blx r3
    add r1, r4, r5, lsl #2
    cmp r0, #0
    str r0, [r1, #40]
    beq .Lloc_001420
    add r5, r5, #1
    cmp r5, #16
    blt .Lloc_001360
    mov r2, #1
    mov r3, #0
    mvn r1, #0
    mov r0, r2
    bl import_veneer_000238
    cmp r0, #0
    nop {0}
    beq .Lloc_001420
    strb r7, [r4, #124]
    add r0, r4, #128
    bl import_veneer_0001c0
    add r0, r4, #140
    str r4, [sp, #12]
    mov r4, #4
    str r4, [sp, #16]
    ldr r4, .Lloc_001440
    mov r1, #4096
    mov r3, #3
    str r4, [sp, #20]
    ldr r4, .Lloc_001444
    mvn ip, #1
    ldr r2, .Lloc_00143c
    str r4, [sp, #24]
    ldr r4, .Lloc_001448
    str r4, [sp, #28]
    stm sp, {r1, r3, ip}
    add r3, sp, #12
    add r1, sp, #16
    bl import_veneer_000240
    lsrs r1, r0, #31
    nop {0}
    blne import_veneer_000198

@ File offset 0x1414.
.Lloc_001414:
    mov r0, #1

@ File offset 0x1418.
.Lloc_001418:
    add sp, sp, #36
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1420.
.Lloc_001420:
    ldr r1, [r4]
    mov r0, r4
    ldr r1, [r1, #4]
    blx r1
    add sp, sp, #36
    mov r0, r7
    pop {r4, r5, r6, r7, pc}

@ File offset 0x143c.
.Lloc_00143c:
    .fill 0x4, 1, 0x00

@ File offset 0x1440.
.Lloc_001440:
    .fill 0x4, 1, 0x00

@ File offset 0x1444.
.Lloc_001444:
    .fill 0x4, 1, 0x00

@ File offset 0x1448.
.Lloc_001448:
    .fill 0x4, 1, 0x00

@ File offset 0x144c.
.type sub_00144c, %function
sub_00144c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r6, r2
    ldr r0, [r0, #8]
    ldr r0, [r0, #4]
    cmp r0, #3
    beq .Lloc_001474
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b sub_00172c

@ File offset 0x1474.
.Lloc_001474:
    mov r5, #0
    cmp r6, #0
    mov r8, r1
    mov r7, r5
    bls .Lloc_0014a0

@ File offset 0x1488.
.Lloc_001488:
    add r7, r7, #1
    add r0, r8, r5
    bl import_veneer_000248
    add r5, r5, r0
    cmp r6, r5
    bhi .Lloc_001488

@ File offset 0x14a0.
.Lloc_0014a0:
    ldr r0, [r4, #112]
    rsb r0, r0, #16
    cmp r7, r0
    movhi r0, #0
    bhi .Lloc_001544
    add r0, r4, #128
    bl import_veneer_000180
    cmp r6, #0
    mov r5, #0
    movhi sl, #0
    bls .Lloc_001538

@ File offset 0x14cc.
.Lloc_0014cc:
    add r9, r8, r5
    mov r0, r9
    bl import_veneer_000248
    mov r7, r0
    ldr r0, [r4, #104]
    mov r2, r7
    mov r1, r9
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #40]
    bl import_veneer_0001a8
    ldr r0, [r4, #104]
    add r5, r5, r7
    mov r1, r7
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #40]
    bl import_veneer_000250
    ldr r0, [r4, #104]
    add r0, r0, #1
    str r0, [r4, #104]
    ldr r0, [r4, #104]
    cmp r0, #16
    streq sl, [r4, #104]
    ldr r0, [r4, #112]
    add r0, r0, #1
    str r0, [r4, #112]
    cmp r5, r6
    bcc .Lloc_0014cc

@ File offset 0x1538.
.Lloc_001538:
    add r0, r4, #128
    bl import_veneer_000188
    mov r0, #1

@ File offset 0x1544.
.Lloc_001544:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1548.
.type sub_001548, %function
sub_001548:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, #0

@ File offset 0x1554.
.Lloc_001554:
    ldr r0, .Lliteral_0016a0
    mov r1, #0
    bl import_veneer_0001f8
    ldrb r0, [r4, #124]
    cmp r0, #1
    beq .Lloc_00169c
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_001554
    ldr r1, [r4, #108]
    add r3, r4, r1, lsl #2
    add r1, r4, #116
    ldr r0, [r3, #40]
    ldm r1, {r1, r2}
    mov r3, #0
    bl import_veneer_000258
    nop {0}
    nop {0}
    bl import_veneer_000260

@ File offset 0x15a0.
.Lloc_0015a0:
    ldr r0, [r4, #8]
    ldr r0, [r0, #12]
    lsl r1, r0, #11
    mov r0, r4
    bl sub_001960
    movs r5, r0
    nop {0}
    beq .Lloc_0015a0
    ldr r1, [r4, #8]
    mov r0, r5
    ldr r1, [r1, #12]
    cmp r1, #2
    beq .Lloc_00165c
    ldr r1, [r4, #116]
    mov r2, #512
    sub r1, r1, #2

@ File offset 0x15e0.
.Lloc_0015e0:
    subs r2, r2, #1
    ldrh r3, [r1, #2]
    strh r3, [r0], #2
    ldrh r3, [r1, #4]!
    strh r3, [r0], #2
    bne .Lloc_0015e0

@ File offset 0x15f8.
.Lloc_0015f8:
    ldr r0, [r4, #8]
    mov r1, r5
    ldr r0, [r0, #12]
    lsl r2, r0, #11
    mov r0, r4
    bl sub_001918
    cmp r0, #0
    nop {0}
    beq .Lloc_0015f8
    add r0, r4, #128
    bl import_veneer_000180
    ldr r0, [r4, #108]
    add r1, r0, #1
    str r1, [r4, #108]
    ldr r0, [r4, #108]
    cmp r0, #16
    streq r6, [r4, #108]
    ldr r0, [r4, #112]
    sub r1, r0, #1
    str r1, [r4, #112]
    add r0, r4, #128
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_001554

@ File offset 0x165c.
.Lloc_00165c:
    ldr ip, [r4, #116]
    ldr r2, [r4, #120]
    mov r3, #512
    sub r1, ip, #2
    sub r2, r2, #2

@ File offset 0x1670.
.Lloc_001670:
    ldrh ip, [r1, #2]
    subs r3, r3, #1
    strh ip, [r0], #2
    ldrh ip, [r2, #2]
    strh ip, [r0], #2
    ldrh ip, [r1, #4]!
    strh ip, [r0], #2
    ldrh ip, [r2, #4]!
    strh ip, [r0], #2
    bne .Lloc_001670
    b .Lloc_0015f8

@ File offset 0x169c.
.Lloc_00169c:
    pop {r4, r5, r6, pc}

@ File offset 0x16a0.
.Lliteral_0016a0:
    .word 0x000f4240

@ File offset 0x16a4.
.type sub_0016a4, %function
sub_0016a4:
    mov r1, #0
    add r2, r0, #8
    push {r4, r5}
    mvn r3, #0
    str r1, [r0, #4]
    stm r2, {r1, r3}
    str r1, [r0, #16]
    ldr r2, .Lloc_001728
    strb r1, [r0, #36]
    strb r1, [r0, #37]
    str r1, [r0, #128]
    str r2, [r0]
    add r2, r0, #132
    mov ip, #1
    stm r2, {r1, r3}
    mov r3, #0
    str r1, [r0, #140]
    strb ip, [r0, #144]
    str r1, [r0, #116]
    mov r2, r3
    str r1, [r0, #120]

@ File offset 0x16f8.
.Lloc_0016f8:
    add r4, r0, r3, lsl #2
    add r3, r3, #1
    add r2, r2, #2
    add r5, r0, r3, lsl #2
    str r1, [r4, #40]
    cmp r2, #16
    add r3, r3, #1
    str r1, [r5, #40]
    blt .Lloc_0016f8
    strb ip, [r0, #124]
    pop {r4, r5}
    bx lr

@ File offset 0x1728.
.Lloc_001728:
    .fill 0x4, 1, 0x00

@ File offset 0x172c.
.type sub_00172c, %function
sub_00172c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldr r5, [r0, #24]
    ldr r0, [r0, #12]
    mov r6, r2
    bl sub_00486c
    ldr r2, [r4, #8]
    ldr r2, [r2, #12]
    bl import_veneer_000268
    ldr r2, [r4, #20]
    subs r0, r5, r0
    sub r1, r2, r0
    ldr r0, [r4, #32]
    sub r2, r2, r0
    cmp r2, r6
    subcc r1, r1, r2
    movcc r0, #0
    cmp r6, r1
    mov r2, r6
    bhi .Lloc_0017e8
    ldr r1, [r4, #16]
    adds r5, r1, r0
    beq .Lloc_0017e8
    mov r1, r7
    mov r0, r5
    bl import_veneer_0001a8
    mov r7, r5
    ldr r0, [r4, #12]
    mov r5, r6
    mov r2, r6
    mov r1, r7
    bl sub_00476c
    cmp r0, #0
    beq .Lloc_0017e4
    ldr r3, [r4, #24]
    ldr ip, [r4, #16]
    ldr r1, [r4, #28]
    adds r3, r3, r5
    str r3, [r4, #24]!
    sub ip, r7, ip
    add r4, r4, #4
    add ip, ip, r5
    adc r1, r1, #0
    stm r4, {r1, ip}
    mov r0, #1

@ File offset 0x17e4.
.Lloc_0017e4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x17e8.
.Lloc_0017e8:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x17f0.
.type sub_0017f0, %function
sub_0017f0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_call_and_return_value_at_0017f0, 0x38
    .set .Lloc_001824, sub_0017f0 + 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    cmn r0, #1
    beq .Lloc_001824
    ldrb r1, [r4, #36]
    cmp r1, #1
    bne .Lloc_001824
    bl sub_000c88
    mov r1, #0
    mov r0, #1
    strb r1, [r4, #36]
    strb r0, [r4, #37]

@ File offset 0x1824.
.Lloc_001824:
    pop {r4, pc}
#endif

@ File offset 0x1828.
.type sub_001828, %function
sub_001828:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_call_and_return_value_at_001828, 0x38
    .set .Lloc_00185c, sub_001828 + 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    cmn r0, #1
    beq .Lloc_00185c
    ldrb r1, [r4, #36]
    cmp r1, #0
    bne .Lloc_00185c
    bl sub_004574
    mov r1, #1
    mov r0, #0
    strb r1, [r4, #36]
    strb r0, [r4, #37]

@ File offset 0x185c.
.Lloc_00185c:
    pop {r4, pc}
#endif

@ File offset 0x1860.
.type sub_001860, %function
sub_001860:
    push {r4, r5, r6, lr}
    mov r6, r0
    ldrb r0, [r0, #36]
    cmp r0, #1
    bne .Lloc_0018b8
    ldr r0, [r6, #12]
    bl sub_00486c
    mov r3, #0
    subs r0, r3, r0
    sbcs r0, r3, r1
    bge .Lloc_0018b8
    ldr r0, [r6, #12]
    bl sub_00486c
    mov r4, r0
    ldr r0, [r6, #12]
    mov r5, r1
    bl sub_000ffc
    eor r0, r0, r4
    eor r1, r1, r5
    orrs r0, r0, r1
    moveq r0, #1
    beq .Lloc_0018bc

@ File offset 0x18b8.
.Lloc_0018b8:
    mov r0, #0

@ File offset 0x18bc.
.Lloc_0018bc:
    pop {r4, r5, r6, pc}

@ File offset 0x18c0.
.type sub_0018c0, %function
sub_0018c0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    cmn r0, #1
    beq .Lloc_001900
    ldrb r1, [r4, #36]
    cmp r1, #0
    bne .Lloc_001900
    ldrb r1, [r4, #37]
    cmp r1, #1
    beq .Lloc_001904
    bl sub_004574

@ File offset 0x18f0.
.Lloc_0018f0:
    mov r1, #1
    mov r0, #0
    strb r1, [r4, #36]
    strb r0, [r4, #37]

@ File offset 0x1900.
.Lloc_001900:
    pop {r4, pc}

@ File offset 0x1904.
.Lloc_001904:
    nop {0}
    bl sub_000ce4
    nop {0}
    nop {0}
    b .Lloc_0018f0

@ File offset 0x1918.
.type sub_001918, %function
sub_001918:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r6, r1
    mov r5, r2
    bl sub_00476c
    cmp r0, #0
    beq .Lloc_00195c
    ldr r3, [r4, #16]
    ldrd r0, [r4, #24]
    add r4, r4, #24
    sub r3, r6, r3
    adds r0, r0, r5
    adc r1, r1, #0
    add r2, r3, r5
    stm r4, {r0, r1, r2}
    mov r0, #1

@ File offset 0x195c.
.Lloc_00195c:
    pop {r4, r5, r6, pc}

@ File offset 0x1960.
.type sub_001960, %function
sub_001960:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r6, [r0, #24]
    ldr r0, [r0, #12]
    mov r5, r1
    bl sub_00486c
    ldr r2, [r4, #8]
    ldr r2, [r2, #12]
    bl import_veneer_000268
    ldr r2, [r4, #20]
    ldr r1, [r4, #32]
    subs r0, r6, r0
    sub r0, r2, r0
    sub r2, r2, r1
    cmp r2, r5
    movcc r1, #0
    subcc r0, r0, r2
    cmp r0, r5
    ldrcs r0, [r4, #16]
    movcc r0, #0
    addcs r0, r0, r1
    pop {r4, r5, r6, pc}

@ File offset 0x19b8.
.type sub_0019b8, %function
sub_0019b8:
    cmp r1, #0
    cmpne r2, #0
    addne r0, r0, #4
    moveq r0, #0
    stmne r0, {r1, r2}
    movne r0, #1
    bx lr

@ File offset 0x19d4.
.Lloc_0019d4:
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    bx lr

@ File offset 0x19e4.
.type sub_0019e4, %function
sub_0019e4:
    cmp r1, #0
    ldrd r2, [sp]
    addne r0, r0, #4
    moveq r0, #0
    stmne r0, {r1, r2, r3}
    movne r0, #1
    bx lr

@ File offset 0x1a00.
.Lloc_001a00:
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    bx lr

@ File offset 0x1a14.
.type sub_001a14, %function
sub_001a14:
    push {r4, r5, r6, lr}
    mov r0, r1
    ldr r1, [r2, #4]
    mov r5, r2
    mov r4, r3
    cmp r1, #0
    mov r6, #0
    beq .Lloc_001a50
    cmp r1, #1
    beq .Lloc_001a9c
    cmp r1, #2
    movne r0, #0
    streq r6, [r3]
    bne .Lloc_001a98
    b .Lloc_001a94

@ File offset 0x1a50.
.Lloc_001a50:
    ldr r1, [r0]
    mov r2, #4
    ldr r3, [r1, #8]
    mov r1, #8
    blx r3
    cmp r0, #0
    beq .Lloc_001a74
    ldr r1, .Lloc_001ac4
    stm r0, {r1, r6}

@ File offset 0x1a74.
.Lloc_001a74:
    cmp r0, #0
    str r0, [r4]
    beq .Lloc_001a94
    ldr r1, [r0]
    add r5, r5, #8
    ldr r3, [r1, #8]
    ldm r5, {r1, r2}
    blx r3

@ File offset 0x1a94.
.Lloc_001a94:
    mov r0, #1

@ File offset 0x1a98.
.Lloc_001a98:
    pop {r4, r5, r6, pc}

@ File offset 0x1a9c.
.Lloc_001a9c:
    ldr r1, [r0]
    mov r2, #4
    ldr r3, [r1, #8]
    mov r1, #8
    blx r3
    cmp r0, #0
    beq .Lloc_001a74
    ldr r1, .Lloc_001ac8
    stm r0, {r1, r6}
    b .Lloc_001a74

@ File offset 0x1ac4.
.Lloc_001ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ac8.
.Lloc_001ac8:
    .fill 0x4, 1, 0x00

@ File offset 0x1acc.
.type sub_001acc, %function
sub_001acc:
    push {r4, r5, r6, lr}
    mov r6, r0
    mov r0, r1
    ldr r1, [r2, #4]
    mov r4, r2
    mov r5, r3
    cmp r1, #0
    movne r0, #0
    bne .Lloc_001b54
    ldr r1, [r0]
    mov r2, #4
    ldr r3, [r1, #8]
    mov r1, #8
    blx r3
    cmp r0, #0
    beq .Lloc_001b1c
    ldr r2, .Lloc_001b6c
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]

@ File offset 0x1b1c.
.Lloc_001b1c:
    str r0, [r5]
    ldr r1, [r4, #8]
    cmp r1, #0
    cmpne r1, #1
    ldrbeq r1, [r6, #4]
    cmpeq r1, #0
    ldr r1, [r0]
    ldr ip, [r1, #8]
    beq .Lloc_001b58
    add r4, r4, #20
    mov r3, #6
    ldm r4, {r1, r2}
    blx ip

@ File offset 0x1b50.
.Lloc_001b50:
    mov r0, #1

@ File offset 0x1b54.
.Lloc_001b54:
    pop {r4, r5, r6, pc}

@ File offset 0x1b58.
.Lloc_001b58:
    add r4, r4, #20
    mov r3, #12
    ldm r4, {r1, r2}
    blx ip
    b .Lloc_001b50

@ File offset 0x1b6c.
.Lloc_001b6c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b70.
.type sub_001b70, %function
sub_001b70:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_001b70, 0x3c
#else
    cmp r2, #0
    bxeq lr
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r2]
    mov r4, r2
    ldr r1, [r0]
    mov r0, r2
    blx r1
    ldr r0, [r5]
    mov r1, r4
    ldr r2, [r0, #12]
    mov r0, r5
    pop {r4, r5, r6, lr}
    bx r2
#endif

@ File offset 0x1bac.
.type sub_001bac, %function
sub_001bac:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_001bac, 0x3c
#else
    cmp r2, #0
    bxeq lr
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r2]
    mov r4, r2
    ldr r1, [r0]
    mov r0, r2
    blx r1
    ldr r0, [r5]
    mov r1, r4
    ldr r2, [r0, #12]
    mov r0, r5
    pop {r4, r5, r6, lr}
    bx r2
#endif

@ File offset 0x1be8.
.type sub_001be8, %function
sub_001be8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    sub sp, sp, #16
    cmp r0, #6
    moveq r0, #1
    beq .Lloc_001c9c
    ldr r0, [r4, #16]
    cmp r0, #3
    movne r0, #0
    bne .Lloc_001c9c
    bl import_veneer_000270
    ldr r2, .Lliteral_001ca4
    asr r5, r1, #31
    mov r3, #0
    umull ip, r6, r1, r2
    mla r5, r5, r2, r6
    mla r3, r1, r3, r5
    mov r5, #3
    umlal ip, r3, r5, r0
    umull r2, r0, r0, r2
    umull r1, r5, r1, r5
    mov r2, #0
    adds r0, r0, r2
    adc r2, r2, r1
    adds r1, ip, r0
    adc r0, r3, r2
    str r1, [sp, #8]
    mov r1, #7
    str r0, [sp, #12]
    ldr r2, .Lliteral_001ca8
    ldr r3, .Lliteral_001cac
    add r0, sp, #8
    str r1, [sp]
    bl sub_004404
    add r2, r4, #344
    add r5, r4, #4
    stm r2, {r0, r1}
    mov r6, #6
    mov r0, r5
    bl import_veneer_000180
    str r6, [r4, #16]
    mov r0, r5
    bl import_veneer_000188
    mov r0, #1

@ File offset 0x1c9c.
.Lloc_001c9c:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1ca4.
.Lliteral_001ca4:
    .word 0xbad34aee

@ File offset 0x1ca8.
.Lliteral_001ca8:
    .word 0xe353f7cf

@ File offset 0x1cac.
.Lliteral_001cac:
    .word 0x20c49ba5

@ File offset 0x1cb0.
.type sub_001cb0, %function
sub_001cb0:
    push {r4, lr}
    mov r4, r0

@ File offset 0x1cb8.
.Lloc_001cb8:
    add r0, r4, #36
    bl import_veneer_000278
    ldrb r0, [r4, #20]
    cmp r0, #1
    beq .Lloc_001ce0
    mov r0, r4
    bl sub_002ea8
    nop {0}
    nop {0}
    b .Lloc_001cb8

@ File offset 0x1ce0.
.Lloc_001ce0:
    pop {r4, pc}

@ File offset 0x1ce4.
.type sub_001ce4, %function
sub_001ce4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #6
    bne .Lloc_001e60
    add r5, r4, #4
    mov r6, #5
    mov r0, r5
    bl import_veneer_000180
    str r6, [r4, #16]
    mov r0, r5
    bl import_veneer_000188
    add r0, r4, #36
    bl import_veneer_000280

@ File offset 0x1d1c.
.Lloc_001d1c:
    ldr r0, [r4, #16]
    cmp r0, #3
    beq .Lloc_001d54
    ldr r0, [r4, #16]
    cmp r0, #7
    ldrne r0, [r4, #16]
    cmpne r0, #1
    beq .Lloc_001e60
    ldr r0, .Lliteral_001e68
    mov r1, #0
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    b .Lloc_001d1c

@ File offset 0x1d54.
.Lloc_001d54:
    nop {0}
    bl import_veneer_000270
    ldr r2, .Lliteral_001e6c
    mov r3, #3
    mov ip, #0
    asr r6, r1, #31
    umull r8, r7, r0, r2
    umull r8, r9, r1, r3
    adds r5, ip, r7
    adc r7, r8, ip
    umull lr, r8, r1, r2
    mla r2, r6, r2, r8
    mla r1, r1, ip, r2
    ldr ip, .Lliteral_001e70
    umlal lr, r1, r3, r0
    mov r3, #0
    adds r0, lr, r5
    adc r1, r1, r7
    umull r8, r7, r0, ip
    umull r8, sl, r1, ip
    mla r7, r3, ip, r7
    asr r2, r1, #31
    mov r5, r3
    mla ip, r2, ip, sl
    mla r7, r0, r5, r7
    ldr lr, .Lliteral_001e74
    mla r5, r1, r3, ip
    adds ip, r8, r7
    umull r6, r7, r0, lr
    adc r5, r5, r3
    mov r9, r3
    mov fp, r3
    mla r3, r3, lr, r7
    adds ip, ip, r6
    mla r0, r0, r9, r3
    umull r3, r7, r1, lr
    adc r0, r0, fp
    mla r2, r2, lr, r7
    asr ip, r0, #31
    mla lr, r1, r9, r2
    adds r0, r0, r5
    adc r2, ip, r5, asr #31
    adds r0, r0, r3
    adc r2, r2, lr
    lsr r6, r1, #31
    lsr r1, r0, #7
    orr r1, r1, r2, lsl #25
    ldr ip, [r4, #344]
    asr r0, r2, #7
    ldr r8, [r4, #348]
    adds r6, r6, r1
    ldr r3, [r4, #328]
    adc r1, r0, #0
    ldr r2, [r4, #332]
    subs r0, r6, ip
    add r5, r4, #320
    sbc r1, r1, r8
    adds r3, r3, r0
    ldm r5, {r5, lr}
    adc r2, r2, r1
    str r2, [r4, #332]
    adds r0, r0, r5
    add r4, r4, #320
    adc r1, r1, lr
    stm r4, {r0, r1, r3}
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x1e60.
.Lloc_001e60:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x1e68.
.Lliteral_001e68:
    .word 0x0007a120

@ File offset 0x1e6c.
.Lliteral_001e6c:
    .word 0xbad34aee

@ File offset 0x1e70.
.Lliteral_001e70:
    .word 0xe353f7cf

@ File offset 0x1e74.
.Lliteral_001e74:
    .word 0x20c49ba5

@ File offset 0x1e78.
.type sub_001e78, %function
sub_001e78:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0x1e84.
.Lloc_001e84:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #1148]!
    cmp r0, #0
    blt .Lloc_001ee0
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, sp
    blx r2
    ldr r0, [r6]
    add r0, r0, r0, lsl #2
    add r0, r5, r0, lsl #3
    adds r0, r0, #796
    beq .Lloc_001ed4
    ldr r0, [r0, #8]
    cmp r0, #0
    cmpne r0, #1
    moveq r0, #2
    movne r0, #1

@ File offset 0x1ed4.
.Lloc_001ed4:
    ldr r1, [sp]
    cmp r1, r0, lsl #1
    blt .Lloc_002038

@ File offset 0x1ee0.
.Lloc_001ee0:
    add r4, r4, #1
    cmp r4, #2
    blt .Lloc_001e84
    mov r8, #0

@ File offset 0x1ef0.
.Lloc_001ef0:
    add r6, r5, r8, lsl #2
    add r7, r6, #1024
    ldr r0, [r6, #1148]
    add r7, r7, #124
    cmp r0, #0
    blt .Lloc_001f68
    add r0, r0, r0, lsl #2
    mov r4, #0
    add r0, r5, r0, lsl #3
    adds r0, r0, #796
    beq .Lloc_001f68

@ File offset 0x1f1c.
.Lloc_001f1c:
    ldr r0, [r6, #1148]
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    ldr r0, [r7]
    add r4, r4, #1
    add r0, r0, r0, lsl #2
    add r0, r5, r0, lsl #3
    adds r0, r0, #796
    beq .Lloc_001f60
    ldr r0, [r0, #8]
    cmp r0, #0
    cmpne r0, #1
    moveq r0, #2
    movne r0, #1

@ File offset 0x1f60.
.Lloc_001f60:
    cmp r0, r4
    bgt .Lloc_001f1c

@ File offset 0x1f68.
.Lloc_001f68:
    add r8, r8, #1
    cmp r8, #2
    blt .Lloc_001ef0
    mov r0, #0
    add r2, r5, #336
    ldr r3, [r5, #32]
    mov r1, r0
    stm r2, {r0, r1}

@ File offset 0x1f88.
.Lloc_001f88:
    add r2, r5, r0, lsl #2
    ldr r1, [r2, #1148]
    cmp r1, #0
    blt .Lloc_002020
    add r1, r5, #336
    ldm r1, {r1, ip}
    orrs r1, r1, ip
    bne .Lloc_001fd4
    ldr r1, [r2, #1164]
    add ip, r5, r0, lsl #7
    asr r4, r1, #31
    add r4, r1, r4, lsr #28
    bic r4, r4, #15
    sub r1, r1, r4
    add r4, r5, #336
    add ip, ip, r1, lsl #3
    add ip, ip, #56
    ldm ip, {r1, ip}
    stm r4, {r1, ip}

@ File offset 0x1fd4.
.Lloc_001fd4:
    ldr r1, [r2, #1148]
    add r1, r1, r1, lsl #2
    add r1, r5, r1, lsl #3
    adds r1, r1, #796
    beq .Lloc_001ffc
    ldr r1, [r1, #8]
    cmp r1, #0
    cmpne r1, #1
    moveq r1, #2
    movne r1, #1

@ File offset 0x1ffc.
.Lloc_001ffc:
    add ip, r2, #1024
    ldr r2, [r2, #1164]
    add ip, ip, #140
    add r2, r2, r1
    str r2, [ip]
    ldr r2, [r5, #32]
    cmp r2, r3
    addeq r1, r1, r2
    streq r1, [r5, #32]

@ File offset 0x2020.
.Lloc_002020:
    add r0, r0, #1
    cmp r0, #2
    blt .Lloc_001f88
    mov r0, r5
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_004330

@ File offset 0x2038.
.Lloc_002038:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x203c.
.type sub_00203c, %function
sub_00203c:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #352
    bl sub_0044a4
    cmp r0, #0
    moveq r0, #7
    streq r0, [r4, #16]
    moveq r0, #0
    movne r0, #1
    pop {r4, pc}

@ File offset 0x2064.
.type sub_002064, %function
sub_002064:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #44
    ldr r0, [r0, #1172]
    cmp r0, #0
    ble .Lloc_0021bc
    ldr r0, [r4, #1368]
    mov r6, #0
    cmp r0, #0
    strlt r6, [sp, #16]
    blt .Lloc_0021bc
    add r0, r4, r0, lsl #2
    add r2, sp, #16
    ldr r1, [r0, #1336]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_000288
    ldr r0, [sp, #16]
    cmp r0, #0
    beq .Lloc_0021bc
    add r7, sp, #24
    add r8, sp, #36
    mov r9, #1
    add r5, r4, #1280

@ File offset 0x20c4.
.Lloc_0020c4:
    ldr r0, [r4, #1368]
    add r3, sp, #12
    add r2, sp, #8
    add r1, r4, r0, lsl #2
    ldr r0, [r4, #28]
    ldr r1, [r1, #1336]
    str r7, [sp, #4]
    str r8, [sp]
    ldr r0, [r0]
    bl import_veneer_000290
    ldr r0, [r4, #316]
    ldr r1, [r4, #312]
    orrs r0, r0, r1
    bne .Lloc_002108
    ldrd r0, [sp, #24]
    add r2, r4, #312
    stm r2, {r0, r1}

@ File offset 0x2108.
.Lloc_002108:
    ldr r0, [r4, #1368]
    add r1, r4, r0, lsl #4
    ldr r1, [r1, #1212]
    cmp r1, #2
    beq .Lloc_002170
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #1176]
    cmp r0, #0
    beq .Lloc_002170
    ldrb r1, [r5, #92]
    cmp r1, #0
    bne .Lloc_002150
    ldr r1, [r0]
    add ip, sp, #8
    ldr r3, [r1, #16]
    ldm ip, {r1, r2}
    blx r3
    strb r9, [r4, #1372]

@ File offset 0x2150.
.Lloc_002150:
    ldr r0, [r4, #1368]
    add r2, sp, #12
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #1176]
    ldr r1, [r0]
    ldr r3, [r1, #20]
    add r1, sp, #8
    blx r3

@ File offset 0x2170.
.Lloc_002170:
    ldr r0, [r4, #464]
    add ip, sp, #8
    ldr r1, [r0]
    ldr r3, [r1, #8]
    ldm ip, {r1, r2}
    blx r3
    cmp r0, #0
    beq .Lloc_0021bc
    strb r6, [r4, #1372]
    ldr r1, [r4, #1368]
    ldr r0, [r4, #28]
    add r1, r4, r1, lsl #2
    ldr r0, [r0]
    ldr r1, [r1, #1336]
    bl import_veneer_000298
    ldr r0, [sp, #16]
    subs r0, r0, #1
    str r0, [sp, #16]
    bne .Lloc_0020c4

@ File offset 0x21bc.
.Lloc_0021bc:
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x21c4.
.type sub_0021c4, %function
sub_0021c4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #92
    add r1, sp, #56
    ldr r0, [r0, #28]
    ldr r0, [r0]
    bl import_veneer_0002a0
    mov r0, #0
    str r0, [sp, #32]
    str r0, [sp, #36]
    ldr r0, [sp, #56]
    add r7, sp, #32
    cmp r0, #0
    movne r5, #0
    beq .Lloc_00227c

@ File offset 0x2200.
.Lloc_002200:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #1148]!
    cmp r0, #0
    blt .Lloc_00224c
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    add r1, sp, #4
    blx r2
    ldr r0, [r6]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    ldr r1, [sp, #4]
    sub r0, r0, r1
    str r0, [r7, r5, lsl #2]

@ File offset 0x224c.
.Lloc_00224c:
    add r5, r5, #1
    cmp r5, #2
    blt .Lloc_002200
    ldr r0, [sp, #32]
    cmp r0, #0
    ldreq r0, [sp, #36]
    cmpeq r0, #0
    bne .Lloc_00227c
    ldr r0, [r4, #16]
    cmp r0, #5
    moveq r0, #3
    streq r0, [r4, #16]

@ File offset 0x227c.
.Lloc_00227c:
    mov r0, #0
    add sl, r4, #1024
    add fp, r4, #1024
    add sl, sl, #360
    add fp, fp, #356
    str r0, [sp, #40]

@ File offset 0x2294.
.Lloc_002294:
    add r5, r4, r0, lsl #2
    add r8, r5, #1024
    ldr r0, [r5, #1148]
    add r8, r8, #124
    cmp r0, #0
    blt .Lloc_002478
    add r0, r4, r0, lsl #2
    add r2, sp, #12
    ldr r1, [r0, #1116]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_000288
    ldr r1, [sp, #40]
    add r0, sp, #32
    mov r6, #0
    ldr r0, [r0, r1, lsl #2]
    ldr r1, [sp, #12]
    cmp r0, r1
    strcc r0, [sp, #12]
    ldr r0, [sp, #12]
    cmp r0, #0
    bls .Lloc_002478
    ldr r0, [sp, #40]
    add r7, r5, #1024
    add r7, r7, #132
    add r9, r4, r0, lsl #7
    add r0, r5, #1024
    add r0, r0, #140
    str r0, [sp, #72]

@ File offset 0x2308.
.Lloc_002308:
    ldr r0, [r5, #1148]
    add r3, sp, #16
    add r2, sp, #80
    add r1, r4, r0, lsl #2
    ldr r0, [r4, #28]
    ldr r1, [r1, #1116]
    strd r2, [sp]
    add r3, sp, #60
    ldr r0, [r0]
    add r2, sp, #44
    bl import_veneer_000290
    ldr r0, [r4, #16]
    cmp r0, #4
    ldreq r0, [sp, #80]
    cmpeq r0, #1
    bne .Lloc_00239c
    ldr r1, [r5, #1156]
    ldr r0, [r5, #1164]
    cmp r1, r0
    bne .Lloc_00239c
    ldr r0, [r5, #1148]
    add r1, r4, r0, lsl #2
    ldr r0, [r4, #28]
    ldr r1, [r1, #1116]
    ldr r0, [r0]
    bl import_veneer_000298
    ldr r0, [r4, #1368]
    cmp r0, #0
    blt .Lloc_002468
    add r0, r4, r0, lsl #2
    ldr r1, [r0, #1336]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_0002a8
    nop {0}
    nop {0}
    b .Lloc_002468

@ File offset 0x239c.
.Lloc_00239c:
    ldr r0, [r5, #1148]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    ldr r1, [sp, #44]
    blx r2
    add r1, sp, #16
    ldr r0, [r5, #1156]
    vldmia r1, {s0-s1}
    asr r1, r0, #31
    add r1, r0, r1, lsr #28
    bic r1, r1, #15
    sub r0, r0, r1
    add r0, r9, r0, lsl #3
    add r0, r0, #56
    vstmia r0, {s0-s1}
    ldr r0, [r8]
    add r1, r4, r0, lsl #2
    ldr r0, [r4, #28]
    ldr r1, [r1, #1116]
    ldr r0, [r0]
    bl import_veneer_000298
    ldr r0, [r7]
    add r0, r0, #1
    str r0, [r7]
    ldr r1, [r4, #1380]
    ldr r0, [sp, #12]
    add r0, r0, r1
    str r0, [fp]
    ldr r0, [r4, #1384]
    ldr r1, [sp, #60]
    add r0, r0, r1
    str r0, [sl]
    ldr r0, [r4, #16]
    cmp r0, #4
    bne .Lloc_002468
    ldr r0, [r5, #1148]
    add r0, r0, r0, lsl #2
    add r0, r4, r0, lsl #3
    adds r0, r0, #796
    beq .Lloc_002538
    ldr r0, [r0, #8]
    cmp r0, #0
    cmpne r0, #1
    bne .Lloc_002538
    ldr r0, [r5, #1156]
    ldr r1, [r5, #1164]
    sub r0, r0, r1
    cmp r0, #2
    beq .Lloc_002494

@ File offset 0x2468.
.Lloc_002468:
    ldr r0, [sp, #12]
    add r6, r6, #1
    cmp r6, r0
    bcc .Lloc_002308

@ File offset 0x2478.
.Lloc_002478:
    ldr r0, [sp, #40]
    add r0, r0, #1
    cmp r0, #2
    str r0, [sp, #40]
    blt .Lloc_002294
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2494.
.Lloc_002494:
    ldr r0, [sp, #40]
    add r1, r4, r0, lsl #2
    add r2, r4, r0, lsl #7
    ldr r1, [r1, #1164]
    ldr r0, [sp, #72]
    ldr r0, [r0]
    asr ip, r1, #31
    add r0, r0, #1
    add ip, r1, ip, lsr #28
    asr r3, r0, #31
    bic ip, ip, #15
    add r3, r0, r3, lsr #28
    bic r3, r3, #15
    sub r1, r1, ip
    sub r3, r0, r3
    add r0, r2, r1, lsl #3
    add r1, r9, r3, lsl #3
    ldrd r2, [r0, #56]
    ldrd r0, [r1, #56]
    eor r0, r0, r2
    eor r1, r1, r3
    orrs r0, r0, r1
    beq .Lloc_002538
    ldr r0, [r5, #1148]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    ldr r0, [r5, #1164]
    add r1, r0, #1
    ldr r0, [sp, #72]
    str r1, [r0]
    ldr r0, [r4, #1368]
    cmp r0, #0
    blt .Lloc_002538
    add r0, r4, r0, lsl #2
    ldr r1, [r0, #1336]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_0002a8

@ File offset 0x2538.
.Lloc_002538:
    mov r0, #1
    str r0, [r4, #16]
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2548.
.type sub_002548, %function
sub_002548:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #16]
    cmp r0, #1
    beq .Lloc_0026ac
    ldr r0, [r4, #16]
    cmp r0, #0
    ldrne r0, [r4, #16]
    cmpne r0, #4
    movne r7, #0
    movne r5, r7
    beq .Lloc_002610

@ File offset 0x257c.
.Lloc_00257c:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #1148]!
    cmp r0, #0
    blt .Lloc_0025fc
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, sp
    blx r2
    ldr r0, [r6]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    ldr r1, [sp]
    add r2, sp, #4
    sub r0, r0, r1
    str r0, [sp]
    ldr r1, [r6]
    ldr r0, [r4, #28]
    add r1, r4, r1, lsl #2
    ldr r0, [r0]
    ldr r1, [r1, #1116]
    bl import_veneer_000288
    ldr r0, [sp, #4]
    cmp r0, #0
    bne .Lloc_0025fc
    ldr r0, [sp]
    cmp r0, #0
    movgt r7, #1

@ File offset 0x25fc.
.Lloc_0025fc:
    add r5, r5, #1
    cmp r5, #2
    blt .Lloc_00257c
    cmp r7, #0
    beq .Lloc_0026ac

@ File offset 0x2610.
.Lloc_002610:
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_0002b0
    ands r0, r0, #255
    cmpne r0, #3
    beq .Lloc_0026ac
    cmp r0, #16
    beq .Lloc_0026ac
    cmp r0, #17
    movne r0, #7
    strne r0, [r4, #16]
    bne .Lloc_0026ac
    ldr r0, [r4, #16]
    mov r3, #8
    cmp r0, #3
    moveq r0, #0
    strne r3, [r4, #16]
    bne .Lloc_0026ac

@ File offset 0x2658.
.Lloc_002658:
    add r1, r4, r0, lsl #2
    ldr r2, [r1, #1148]
    cmp r2, #0
    blt .Lloc_0026a0
    add r2, r2, r2, lsl #2
    add r2, r4, r2, lsl #3
    adds r2, r2, #796
    beq .Lloc_00268c
    ldr r2, [r2, #8]
    cmp r2, #0
    cmpne r2, #1
    moveq r2, #2
    movne r2, #1

@ File offset 0x268c.
.Lloc_00268c:
    ldr ip, [r1, #1156]
    ldr r1, [r1, #1164]
    sub r1, ip, r1
    cmp r2, r1
    strgt r3, [r4, #16]

@ File offset 0x26a0.
.Lloc_0026a0:
    add r0, r0, #1
    cmp r0, #2
    blt .Lloc_002658

@ File offset 0x26ac.
.Lloc_0026ac:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x26b4.
.type sub_0026b4, %function
sub_0026b4:
    cmp r1, #0
    ldrge r2, [r0, #1172]
    cmpge r2, r1
    addgt r0, r0, r1, lsl #4
    addgt r0, r0, #1024
    movle r0, #0
    addgt r0, r0, #184
    bx lr

@ File offset 0x26d4.
.type sub_0026d4, %function
sub_0026d4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #56
    add r1, sp, #4
    ldr r0, [r0, #28]
    ldr r0, [r0]
    bl import_veneer_0002a0
    ldr r0, [sp, #4]
    add r7, r4, #1024
    add r7, r7, #148
    cmp r0, #0
    add r6, r4, #1376
    movne r5, #0
    movhi r9, #0
    movhi r8, #7
    beq .Lloc_0028ec
    bls .Lloc_002768

@ File offset 0x2718.
.Lloc_002718:
    ldr r0, [r4, #28]
    mov r1, r5
    add r2, sp, #8
    ldr r0, [r0]
    bl import_veneer_0002b8
    ldr r0, [sp, #8]
    cmp r0, #0
    beq .Lloc_002778
    cmp r0, #1
    beq .Lloc_0027ec
    cmp r0, #2
    beq .Lloc_002854
    str r8, [r4, #16]
    ldr r0, [r4, #1376]
    orr r0, r0, #64
    str r0, [r6]

@ File offset 0x2758.
.Lloc_002758:
    ldr r0, [sp, #4]
    add r5, r5, #1
    cmp r5, r0
    bcc .Lloc_002718

@ File offset 0x2768.
.Lloc_002768:
    ldr r0, [r4, #760]
    cmp r0, #0
    bne .Lloc_0028b4
    b .Lloc_0028a8

@ File offset 0x2778.
.Lloc_002778:
    ldr r0, [r4, #760]
    cmp r0, #8
    beq .Lloc_0027d8
    bge .Lloc_0027c8
    add r0, r4, r0, lsl #2
    add r1, sp, #8
    str r9, [r0, #764]
    ldr r0, [r4, #760]
    add r3, sp, #40
    vldmia r1, {s0-s7}
    add r0, r0, r0, lsl #2
    add r0, r4, r0, lsl #3
    add r1, r0, #796
    add r0, r0, #828
    vstmia r1, {s0-s7}
    ldm r3, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, [r4, #760]
    add r0, r4, r0, lsl #2
    str r5, [r0, #1116]

@ File offset 0x27c8.
.Lloc_0027c8:
    ldr r0, [r4, #760]
    add r0, r0, #1
    str r0, [r4, #760]
    b .Lloc_002758

@ File offset 0x27d8.
.Lloc_0027d8:
    str r8, [r4, #16]
    ldr r0, [r4, #1376]
    orr r0, r0, #2
    str r0, [r6]
    b .Lloc_0027c8

@ File offset 0x27ec.
.Lloc_0027ec:
    ldr r0, [r4, #1172]
    cmp r0, #8
    beq .Lloc_002840
    bge .Lloc_002830
    add r0, r4, r0, lsl #2
    add lr, sp, #8
    str r9, [r0, #1176]
    ldr ip, [r7]
    ldm lr, {r0, r1, r2, r3}
    add sl, r4, ip, lsl #4
    add ip, sl, #1024
    add ip, ip, #188
    str r0, [sl, #1208]
    stm ip, {r1, r2, r3}
    ldr r0, [r7]
    add r0, r4, r0, lsl #2
    str r5, [r0, #1336]

@ File offset 0x2830.
.Lloc_002830:
    ldr r0, [r4, #1172]
    add r0, r0, #1
    str r0, [r7]
    b .Lloc_002758

@ File offset 0x2840.
.Lloc_002840:
    str r8, [r4, #16]
    ldr r0, [r4, #1376]
    orr r0, r0, #8
    str r0, [r6]
    b .Lloc_002830

@ File offset 0x2854.
.Lloc_002854:
    ldr r0, [r4, #468]
    cmp r0, #8
    beq .Lloc_002894
    bge .Lloc_002884
    add sl, sp, #8
    add r0, r4, r0, lsl #3
    ldm sl, {r1, r2}
    str r1, [r0, #664]
    str r2, [r0, #668]
    ldr r0, [r4, #468]
    add r0, r4, r0, lsl #2
    str r5, [r0, #728]

@ File offset 0x2884.
.Lloc_002884:
    ldr r0, [r4, #468]
    add r0, r0, #1
    str r0, [r4, #468]
    b .Lloc_002758

@ File offset 0x2894.
.Lloc_002894:
    str r8, [r4, #16]
    ldr r0, [r4, #1376]
    orr r0, r0, #32
    str r0, [r6]
    b .Lloc_002884

@ File offset 0x28a8.
.Lloc_0028a8:
    ldr r0, [r4, #1376]
    orr r0, r0, #1
    str r0, [r6]

@ File offset 0x28b4.
.Lloc_0028b4:
    ldr r0, [r4, #1172]
    cmp r0, #0
    bne .Lloc_0028cc
    ldr r0, [r4, #1376]
    orr r0, r0, #4
    str r0, [r6]

@ File offset 0x28cc.
.Lloc_0028cc:
    ldr r0, [r4, #468]
    cmp r0, #0
    bne .Lloc_0028e4
    ldr r0, [r4, #1376]
    orr r0, r0, #16
    str r0, [r6]

@ File offset 0x28e4.
.Lloc_0028e4:
    mov r0, #1
    strb r0, [r4, #21]

@ File offset 0x28ec.
.Lloc_0028ec:
    add sp, sp, #56
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x28f4.
.type sub_0028f4, %function
sub_0028f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #352
    bl sub_004fc4
    cmp r0, #0
    beq .Lloc_002944
    add r0, r4, #352
    bl sub_004564
    cmp r0, #0
    beq .Lloc_00293c
    add r0, r4, #352
    bl sub_004564
    mov r5, r0
    add r0, r4, #352
    bl sub_0041ec
    cmp r5, r0
    movls r0, #1
    bls .Lloc_002940

@ File offset 0x293c.
.Lloc_00293c:
    mov r0, #0

@ File offset 0x2940.
.Lloc_002940:
    pop {r4, r5, r6, pc}

@ File offset 0x2944.
.Lloc_002944:
    mov r0, #7
    str r0, [r4, #16]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2954.
.type sub_002954, %function
sub_002954:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #36
    add r1, sp, #16
    ldr r0, [r0, #28]
    ldr r0, [r0]
    bl import_veneer_0002a0
    ldr r0, [sp, #16]
    cmp r0, #0
    beq .Lloc_002a34
    ldr r0, [r4, #468]
    mov fp, #1
    cmp r0, #0
    ble .Lloc_002b4c
    mov r9, #1
    mov r5, #0
    mov sl, #7
    add r8, r4, #1376

@ File offset 0x299c.
.Lloc_00299c:
    add r0, r5, r5, lsl #1
    add r6, r4, r0, lsl #3
    ldr r0, [r6, #488]
    cmp r0, #0
    bne .Lloc_002b34
    ldr r0, [r4, #28]
    add r7, r4, r5, lsl #2
    add r2, sp, #20
    ldr r1, [r7, #728]
    ldr r0, [r0]
    bl import_veneer_000288
    ldr r0, [sp, #20]
    cmp r0, #0
    moveq r9, #0
    beq .Lloc_002b34
    ldr r0, [r4, #28]
    ldr r1, [r7, #728]
    add r3, sp, #24
    add r2, sp, #32
    strd r2, [sp]
    ldr r0, [r0]
    add r3, sp, #8
    add r2, sp, #12
    bl import_veneer_000290
    tst r0, #255
    nop {0}
    beq .Lloc_002a18
    str sl, [r4, #16]
    ldr r0, [r4, #1376]
    orr r0, r0, #128
    b .Lloc_002a30

@ File offset 0x2a18.
.Lloc_002a18:
    ldr r0, [sp, #8]
    cmp r0, #16
    bcs .Lloc_002a3c
    str sl, [r4, #16]
    ldr r0, [r4, #1376]
    orr r0, r0, #256

@ File offset 0x2a30.
.Lloc_002a30:
    str r0, [r8]

@ File offset 0x2a34.
.Lloc_002a34:
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2a3c.
.Lloc_002a3c:
    ldr r0, [sp, #12]
    ldr r1, [r0]
    str r1, [r6, #472]
    ldr r1, [r0, #4]
    str r1, [r6, #476]
    ldr r1, [r0, #8]
    str r1, [r6, #480]
    ldr r1, [r0, #12]
    add r0, r0, #16
    str r1, [r6, #484]
    str r0, [sp, #12]
    ldr r0, [sp, #8]
    sub r1, r0, #16
    str r1, [sp, #8]
    ldr r0, [r4, #24]
    ldr r2, [r0]
    ldr r3, [r2, #8]
    mov r2, #4
    blx r3
    cmp r0, #0
    str r0, [r6, #488]
    beq .Lloc_002afc
    ldr r1, [sp, #12]
    ldr r2, [sp, #8]
    bl import_veneer_0001a8
    ldr r0, [r4, #28]
    ldr r1, [r7, #728]
    ldr r0, [r0]
    bl import_veneer_000298
    ldr r3, [r4, #760]
    mov r0, #0
    cmp r3, #0
    addgt r1, r4, r5, lsl #3
    ldrgt r2, [r1, #668]
    ble .Lloc_002b34

@ File offset 0x2ac8.
.Lloc_002ac8:
    add r1, r4, r0, lsl #2
    ldr r1, [r1, #1116]
    cmp r2, r1
    bne .Lloc_002b28
    add r1, r0, r0, lsl #2
    add r1, r4, r1, lsl #3
    adds r1, r1, #796
    beq .Lloc_002b28
    ldr r1, [r1, #8]
    cmp r1, #0
    cmpne r1, #1
    bne .Lloc_002b28
    b .Lloc_002b0c

@ File offset 0x2afc.
.Lloc_002afc:
    str sl, [r4, #16]
    ldr r0, [r4, #1376]
    orr r0, r0, #512
    b .Lloc_002a30

@ File offset 0x2b0c.
.Lloc_002b0c:
    ldr r1, [r6, #476]
    tst r1, #1
    beq .Lloc_002b28
    str sl, [r4, #16]
    ldr r0, [r4, #1376]
    orr r0, r0, #1024
    b .Lloc_002a30

@ File offset 0x2b28.
.Lloc_002b28:
    add r0, r0, #1
    cmp r3, r0
    bgt .Lloc_002ac8

@ File offset 0x2b34.
.Lloc_002b34:
    ldr r0, [r4, #468]
    add r5, r5, #1
    cmp r0, r5
    bgt .Lloc_00299c
    cmp r9, #0
    beq .Lloc_002a34

@ File offset 0x2b4c.
.Lloc_002b4c:
    str fp, [r4, #16]
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2b58.
.type sub_002b58, %function
sub_002b58:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    cmn r1, #1
    ldrge r0, [r4, #1172]
    mov r6, r1
    cmpge r0, r6
    movle r0, #0
    ble .Lloc_002bbc
    ldr r0, [r4, #1368]
    add r7, r4, #1024
    add r7, r7, #344
    cmp r0, r6
    beq .Lloc_002c58
    ldr r0, [r4, #464]
    cmp r0, #0
    beq .Lloc_002bac
    ldrb r0, [r4, #1372]
    add r5, r4, #1280
    cmp r0, #1
    beq .Lloc_002bc0
    b .Lloc_002bd8

@ File offset 0x2bac.
.Lloc_002bac:
    ldr r1, [r4, #1376]
    mov r0, #0
    orr r1, r1, #4096
    str r1, [r4, #1376]

@ File offset 0x2bbc.
.Lloc_002bbc:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2bc0.
.Lloc_002bc0:
    ldr r0, .Lliteral_002c60
    mov r1, #0
    bl import_veneer_0001f8
    ldrb r0, [r5, #92]
    cmp r0, #1
    beq .Lloc_002bc0

@ File offset 0x2bd8.
.Lloc_002bd8:
    ldr r0, [r4, #1368]
    cmp r0, r6
    beq .Lloc_002c20
    cmp r0, #0
    blt .Lloc_002c20
    add r1, r4, r0, lsl #2
    ldr r0, [r4, #456]
    ldr r2, [r1, #1176]
    ldr r1, [r4, #24]
    ldr r3, [r0]
    ldr r3, [r3, #12]
    blx r3
    ldr r2, [r7]
    mov r1, #0
    mvn r0, #0
    add r2, r4, r2, lsl #2
    str r1, [r2, #1176]
    str r0, [r7]

@ File offset 0x2c20.
.Lloc_002c20:
    cmp r6, #0
    blt .Lloc_002c58
    add r0, r4, r6, lsl #2
    add r3, r0, #1024
    ldr r0, [r4, #456]
    add r2, r4, r6, lsl #4
    add r2, r2, #1024
    ldr r1, [r4, #24]
    ldr ip, [r0]
    add r3, r3, #152
    add r2, r2, #184
    ldr ip, [ip, #8]
    blx ip
    str r6, [r4, #1368]

@ File offset 0x2c58.
.Lloc_002c58:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2c60.
.Lliteral_002c60:
    .word 0x0007a120

@ File offset 0x2c64.
.type sub_002c64, %function
sub_002c64:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #3
    ldrne r0, [r4, #16]
    cmpne r0, #8
    moveq r5, #0
    bne .Lloc_002ce0

@ File offset 0x2c84.
.Lloc_002c84:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #1148]!
    cmp r0, #0
    blt .Lloc_002ce8
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, sp
    blx r2
    ldr r0, [r6]
    add r0, r0, r0, lsl #2
    add r0, r4, r0, lsl #3
    adds r0, r0, #796
    beq .Lloc_002cd4
    ldr r0, [r0, #8]
    cmp r0, #0
    cmpne r0, #1
    moveq r0, #2
    movne r0, #1

@ File offset 0x2cd4.
.Lloc_002cd4:
    ldr r1, [sp]
    cmp r0, r1
    ble .Lloc_002ce8

@ File offset 0x2ce0.
.Lloc_002ce0:
    mov r0, #0

@ File offset 0x2ce4.
.Lloc_002ce4:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2ce8.
.Lloc_002ce8:
    add r5, r5, #1
    cmp r5, #2
    blt .Lloc_002c84
    mov r6, #0

@ File offset 0x2cf8.
.Lloc_002cf8:
    add sl, r4, r6, lsl #2
    add fp, sl, #1024
    ldr r0, [sl, #1148]
    add fp, fp, #124
    cmp r0, #0
    blt .Lloc_002dd0
    add r0, r0, r0, lsl #2
    add r0, r4, r0, lsl #3
    adds r0, r0, #796
    beq .Lloc_002dd0
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    cmpne r0, #1
    moveq r9, #2
    movne r9, #1

@ File offset 0x2d38.
.Lloc_002d38:
    ldr r0, [r4, #460]
    add r8, r5, r6, lsl #1
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r8
    blx r2
    movs r7, r0
    beq .Lloc_002dc4
    ldr r0, [sl, #1148]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r1, [r1, #36]
    blx r1
    mov r1, r0
    add r0, r4, #352
    strb r1, [r0, #4]
    ldr r0, [r4, #460]
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r8
    blx r2
    str r0, [sp]
    ldr r0, [fp]
    mov r3, r7
    add r1, r4, r0, lsl #2
    add r0, r0, r0, lsl #2
    ldr r1, [r1, #764]
    add r0, r4, r0, lsl #3
    add r2, r0, #796
    add r0, r4, #352
    bl sub_001134
    cmp r0, #0
    nop {0}
    beq .Lloc_002ce4

@ File offset 0x2dc4.
.Lloc_002dc4:
    add r5, r5, #1
    cmp r5, r9
    blt .Lloc_002d38

@ File offset 0x2dd0.
.Lloc_002dd0:
    add r6, r6, #1
    cmp r6, #2
    blt .Lloc_002cf8
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2de4.
.type sub_002de4, %function
sub_002de4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #7
    beq .Lloc_002e84
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_0002c0
    tst r0, #255
    beq .Lloc_002e30
    add r5, r4, #4
    mov r6, #7
    mov r0, r5
    bl import_veneer_000180
    str r6, [r4, #16]
    mov r0, r5
    bl import_veneer_000188
    ldr r0, [r4, #16]
    pop {r4, r5, r6, pc}

@ File offset 0x2e30.
.Lloc_002e30:
    mov r0, r4
    bl sub_004134
    add r5, r4, #4
    mov r6, #4
    mov r0, r5
    bl import_veneer_000180
    str r6, [r4, #16]
    mov r0, r5
    bl import_veneer_000188
    add r0, r4, #36
    nop {0}
    bl import_veneer_000280
    ldr r0, [r4, #16]
    cmp r0, #4
    bne .Lloc_002e84

@ File offset 0x2e6c.
.Lloc_002e6c:
    ldr r0, .Lliteral_002e8c
    mov r1, #0
    bl import_veneer_0001f8
    ldr r0, [r4, #16]
    cmp r0, #4
    beq .Lloc_002e6c

@ File offset 0x2e84.
.Lloc_002e84:
    ldr r0, [r4, #16]
    pop {r4, r5, r6, pc}

@ File offset 0x2e8c.
.Lliteral_002e8c:
    .word 0x0007a120

@ File offset 0x2e90.
.type sub_002e90, %function
sub_002e90:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_call_and_return_value_at_002e90, 0x18
#else
    add r0, r0, #352
    push {r4, lr}
    bl sub_004564
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x2ea8.
.type sub_002ea8, %function
sub_002ea8:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    add sl, r0, #4
    mov r0, sl
    bl import_veneer_000180
    ldr r0, [r5, #16]
    cmp r0, #7
    ldrne r0, [r5, #16]
    cmpne r0, #6
    beq .Lloc_002f84
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_002f08
    ldrb r0, [r5, #21]
    cmp r0, #0
    moveq r0, r5
    bleq sub_0026d4
    ldrb r0, [r5, #21]
    cmp r0, #1
    moveq r0, r5
    bleq sub_002954
    ldr r0, [r5, #16]
    cmp r0, #7
    beq .Lloc_002f28

@ File offset 0x2f08.
.Lloc_002f08:
    ldr r0, [r5, #16]
    cmp r0, #8
    moveq r0, #2
    streq r0, [r5, #16]
    ldr r0, [r5, #16]
    cmp r0, #2
    bne .Lloc_002f68
    b .Lloc_002f34

@ File offset 0x2f28.
.Lloc_002f28:
    mov r0, sl
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000188

@ File offset 0x2f34.
.Lloc_002f34:
    mov r0, #0
    mov r1, r0
    mov r3, r0
    mov r4, r0
    mov r7, #1
    strb r0, [r5, #1372]
    add r6, r5, #312
    str r0, [r5, #344]
    str r0, [r5, #348]
    stm r6, {r0, r1}
    add r0, r5, #328
    stm r0, {r3, r4}
    str r7, [r5, #16]

@ File offset 0x2f68.
.Lloc_002f68:
    ldr r0, [r5, #16]
    cmp r0, #1
    beq .Lloc_002f84
    ldr r0, [r5, #16]
    cmp r0, #5
    beq .Lloc_002f98
    b .Lloc_00305c

@ File offset 0x2f84.
.Lloc_002f84:
    add r0, r5, #36
    bl import_veneer_0002c8
    mov r0, sl
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000188

@ File offset 0x2f98.
.Lloc_002f98:
    add r0, r5, #344
    ldm r0, {r0, r1}
    orrs r0, r0, r1
    bne .Lloc_00305c
    ldr r0, [r5, #316]
    ldr r1, [r5, #312]
    orrs r0, r0, r1
    movne r9, #0
    beq .Lloc_00305c

@ File offset 0x2fbc.
.Lloc_002fbc:
    add r4, r5, r9, lsl #2
    ldr r0, [r4, #1148]
    cmp r0, #0
    blt .Lloc_003050
    ldr r0, [r4, #1156]
    ldr r1, [r4, #1164]
    add r8, r4, #1024
    add r8, r8, #140
    sub r6, r0, r1
    cmp r6, #0
    addgt r7, r5, r9, lsl #7
    ble .Lloc_003050

@ File offset 0x2fec.
.Lloc_002fec:
    ldr r1, [r5, #312]
    ldr r2, [r5, #316]
    ldr r0, [r4, #1164]
    asr r3, r0, #31
    add r3, r0, r3, lsr #28
    bic r3, r3, #15
    sub r0, r0, r3
    add r0, r7, r0, lsl #3
    ldr r3, [r0, #56]
    ldr r0, [r0, #60]
    subs r1, r3, r1
    sbcs r0, r0, r2
    bpl .Lloc_003050
    ldr r1, [r4, #1148]
    add r0, r5, r1, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    ldr r0, [r4, #1164]
    sub r6, r6, #1
    add r0, r0, #1
    str r0, [r8]
    cmp r6, #0
    bgt .Lloc_002fec

@ File offset 0x3050.
.Lloc_003050:
    add r9, r9, #1
    cmp r9, #2
    blt .Lloc_002fbc

@ File offset 0x305c.
.Lloc_00305c:
    ldr r0, [r5, #28]
    mov r1, sp
    ldr r0, [r0]
    bl import_veneer_0002a0
    ldr r0, [sp]
    cmp r0, #0
    beq .Lloc_003134
    ldr r0, [r5, #1172]
    mov r4, #0
    cmp r0, #0
    ble .Lloc_0030b8

@ File offset 0x3088.
.Lloc_003088:
    ldr r0, [r5, #1368]
    cmp r0, r4
    beq .Lloc_0030a8
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #1336]
    ldr r0, [r5, #28]
    ldr r0, [r0]
    bl import_veneer_0002a8

@ File offset 0x30a8.
.Lloc_0030a8:
    ldr r0, [r5, #1172]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_003088

@ File offset 0x30b8.
.Lloc_0030b8:
    ldr r0, [r5, #760]
    mov r4, #0
    cmp r0, #0
    ble .Lloc_003100

@ File offset 0x30c8.
.Lloc_0030c8:
    ldr r0, [r5, #1148]
    cmp r0, r4
    ldrne r0, [r5, #1152]
    cmpne r0, r4
    beq .Lloc_0030f0
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #1116]
    ldr r0, [r5, #28]
    ldr r0, [r0]
    bl import_veneer_0002a8

@ File offset 0x30f0.
.Lloc_0030f0:
    ldr r0, [r5, #760]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_0030c8

@ File offset 0x3100.
.Lloc_003100:
    ldr r0, [r5, #468]
    mov r4, #0
    cmp r0, #0
    ble .Lloc_003134

@ File offset 0x3110.
.Lloc_003110:
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #728]
    ldr r0, [r5, #28]
    ldr r0, [r0]
    bl import_veneer_0002a8
    ldr r0, [r5, #468]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_003110

@ File offset 0x3134.
.Lloc_003134:
    ldr r0, [r5, #16]
    cmp r0, #4
    movne r0, r5
    blne sub_002064
    mov r0, r5
    nop {0}
    bl sub_0021c4
    mov r0, r5
    nop {0}
    bl sub_002548
    mov r0, sl
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000188

@ File offset 0x3168.
.type sub_003168, %function
sub_003168:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #40
    cmp r1, #0
    ldr r5, [sp, #68]
    ldr ip, [sp, #64]
    cmpne r2, #0
    mov r4, r0
    beq .Lloc_003324
    cmp r3, #0
    cmpne ip, #0
    beq .Lloc_003324
    mov r7, #0
    str r1, [r4, #24]
    mvn r0, #0
    str r7, [r4, #16]
    str r7, [r4, #1384]
    str r7, [r4, #1380]
    str r7, [r4, #1376]
    str r0, [r4, #1368]
    str r7, [r4, #1172]
    str r0, [r4, #1148]
    add r6, r4, #456
    str r2, [r4, #28]
    str r7, [r4, #760]
    stm r6, {r3, ip}
    add r6, r4, #464
    stm r6, {r5, r7}
    str r7, [r4, #1156]
    str r7, [r4, #1164]
    str r0, [r4, #1152]
    str r7, [r4, #1160]
    str r7, [r4, #1168]
    mov ip, #0
    mov r6, ip
    mov r8, ip
    mov r2, ip
    mov r3, ip
    mov r0, ip
    mov r1, ip
    strb r7, [r4, #1372]
    str ip, [r4, #312]
    add lr, r4, #344
    str r7, [r4, #32]
    str ip, [r4, #316]
    stm lr, {r0, r1}
    add lr, r4, #328
    add r0, r4, #352
    stm lr, {r2, r3, r6, r8}
    bl sub_0010c0
    mov r1, #1
    add r0, r4, #36
    bl import_veneer_0002d0
    add r0, r4, #4
    bl import_veneer_0001c0
    add r0, r4, #36
    bl import_veneer_000280
    strb r7, [r4, #20]
    mov r0, #8
    strb r7, [r4, #21]
    bl import_veneer_0001c8
    mov r6, r0
    mov r1, r0
    mov r0, #36
    bl import_veneer_0001d0
    cmp r0, #0
    beq .Lloc_0032b0
    mov r5, r0
    str r7, [r0, #4]!
    ldr r2, .Lloc_003330
    str r7, [r0, #4]
    str r7, [r0, #8]
    str r7, [r0, #12]
    strb r7, [r0, #16]
    mov r1, #8192
    str r1, [r5, #32]
    str r2, [r5]
    mov r0, r6
    str r7, [r5, #28]
    bl import_veneer_0001d8
    mov r1, r0
    mov r0, r5
    str r1, [r5, #28]

@ File offset 0x32b0.
.Lloc_0032b0:
    str r0, [r4]
    str r4, [sp, #32]
    ldr r0, [r4]
    add ip, r4, #44
    mov r4, #4
    str r4, [sp, #16]
    ldr r4, .Lloc_003338
    mov r1, #17
    mvn r3, #1
    str r4, [sp, #20]
    ldr r4, .Lloc_00333c
    ldr r2, .Lloc_003334
    str r4, [sp, #24]
    ldr r4, .Lloc_003340
    str r4, [sp, #28]
    ldr r4, [r0, #28]
    ldr r0, [r0, #32]
    add r0, r0, r4
    stm sp, {r0, r1, r3, r7}
    add r3, sp, #32
    add r1, sp, #16
    mov r0, ip
    bl import_veneer_0001e0
    lsrs r1, r0, #31
    nop {0}
    blne import_veneer_000198
    add sp, sp, #40
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3324.
.Lloc_003324:
    add sp, sp, #40
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3330.
.Lloc_003330:
    .fill 0x4, 1, 0x00

@ File offset 0x3334.
.Lloc_003334:
    .fill 0x4, 1, 0x00

@ File offset 0x3338.
.Lloc_003338:
    .fill 0x4, 1, 0x00

@ File offset 0x333c.
.Lloc_00333c:
    .fill 0x4, 1, 0x00

@ File offset 0x3340.
.Lloc_003340:
    .fill 0x4, 1, 0x00

@ File offset 0x3344.
.type sub_003344, %function
sub_003344:
    push {r4, r5, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #12
    ldrb r0, [r0, #2125]
    cmp r0, #1
    bne .Lloc_00342c
    ldr r0, [r4, #36]
    cmp r0, #0
    moveq r0, #3
    beq .Lloc_003428
    ldr r5, .Lloc_003438
    vldr s16, .Lliteral_00343c
    ldr r0, [r5, #4]
    tst r0, #1
    bne .Lloc_0033b0
    add r0, r5, #4
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_0033b0
    ldr r0, .Lloc_003440
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r0, r5, #4
    bl import_veneer_000308

@ File offset 0x33b0.
.Lloc_0033b0:
    ldr r0, [r5]
    tst r0, #1
    bne .Lloc_0033f0
    ldr r0, .Lloc_003438
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_0033f0
    ldr r0, .Lloc_003444
    vldr s0, .Lliteral_003448
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s0, [r0, #12]
    ldr r0, .Lloc_003438
    bl import_veneer_000308

@ File offset 0x33f0.
.Lloc_0033f0:
    nop {0}
    bl import_veneer_000310
    ldr r2, .Lloc_003444
    ldr r1, [r4, #36]
    add ip, sp, #4
    str r2, [sp]
    mov r5, #0
    sub r3, r2, #16
    stm ip, {r1, r5}
    mov r2, #1
    mov r1, #4
    bl import_veneer_000318
    mov r0, #2
    str r5, [r4, #2120]

@ File offset 0x3428.
.Lloc_003428:
    strb r0, [r4, #2125]

@ File offset 0x342c.
.Lloc_00342c:
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, pc}

@ File offset 0x3438.
.Lloc_003438:
    .fill 0x4, 1, 0x00

@ File offset 0x343c.
.Lliteral_00343c:
    .fill 0x4, 1, 0x00

@ File offset 0x3440.
.Lloc_003440:
    .fill 0x4, 1, 0x00

@ File offset 0x3444.
.Lloc_003444:
    .fill 0x4, 1, 0x00

@ File offset 0x3448.
.Lliteral_003448:
    .word 0x437f0000

@ File offset 0x344c.
.type sub_00344c, %function
sub_00344c:
    ldr r1, .Lloc_003528
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    add r0, r0, #2016
    bl sub_003b2c
    ldr r0, [r4, #2096]!
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00347c
    bl import_veneer_0002e8
    str r5, [r4]

@ File offset 0x347c.
.Lloc_00347c:
    ldr r0, [r4, #-4]!
    cmp r0, #0
    beq .Lloc_003490
    bl import_veneer_0002e8
    str r5, [r4]

@ File offset 0x3490.
.Lloc_003490:
    sub r4, r4, #28
    mov r0, r4
    bl import_veneer_0002e0
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_0034b0
    bl import_veneer_0002e8
    str r5, [r4]

@ File offset 0x34b0.
.Lloc_0034b0:
    sub r6, r4, #2064
    ldr r0, [r4, #-56]!
    bl import_veneer_000320
    add r0, r6, #608
    str r5, [r4]
    bl sub_005278
    sub r4, r0, #608
    ldr r0, .Lloc_00352c
    str r0, [r4, #456]!
    add r4, r4, #140
    mov r0, r4
    bl import_veneer_0002e0
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_0034f4
    bl import_veneer_0002e8
    str r5, [r4]

@ File offset 0x34f4.
.Lloc_0034f4:
    sub r6, r4, #596
    sub r4, r4, #548
    ldr r0, [r4, #4]!
    bics r1, r0, #1
    beq .Lloc_003520
    tst r0, #1
    blne import_veneer_000328
    ldr r0, [r4]
    bic r0, r0, #1
    bl import_veneer_000330
    str r5, [r4]

@ File offset 0x3520.
.Lloc_003520:
    mov r0, r6
    pop {r4, r5, r6, pc}

@ File offset 0x3528.
.Lloc_003528:
    .fill 0x4, 1, 0x00

@ File offset 0x352c.
.Lloc_00352c:
    .fill 0x4, 1, 0x00

@ File offset 0x3530.
.type sub_003530, %function
sub_003530:
    cmp r1, #0
    moveq r0, #0
    beq .Lloc_003550
    ldr r0, [r1, #8]
    cmp r0, #0
    cmpne r0, #1
    moveq r0, #2
    movne r0, #1

@ File offset 0x3550.
.Lloc_003550:
    bx lr

@ File offset 0x3554.
.type sub_003554, %function
sub_003554:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #16
    add r4, sp, #40
    mov r5, r0
    mov r6, r2
    ldm r4, {r0, r2}
    mov r7, r3
    stm sp, {r0, r2}
    mov r2, r6
    mov r0, r5
    bl sub_0019e4
    cmp r0, #0
    beq .Lloc_003694
    ldr r1, [r5, #8]
    cmp r1, #0
    beq .Lloc_0035b4
    add r0, r5, #28
    str r0, [sp]
    add r3, r5, #52
    add r2, r5, #16
    mov r0, r5
    bl sub_004cf8
    cmp r0, #0
    beq .Lloc_003694

@ File offset 0x35b4.
.Lloc_0035b4:
    ldr r1, [r5, #12]
    cmp r1, #0
    beq .Lloc_0035f8
    ldr r0, [r1, #8]
    cmp r0, #6
    movne r0, #0
    bne .Lloc_003694
    add r0, r5, #36
    str r0, [sp]
    add r3, r5, #244
    add r2, r5, #24
    mov r0, r5
    bl sub_004cf8
    cmp r0, #0
    ldrne r0, .Lliteral_00369c
    strne r0, [r5, #48]
    beq .Lloc_003694

@ File offset 0x35f8.
.Lloc_0035f8:
    mov r4, #0

@ File offset 0x35fc.
.Lloc_0035fc:
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #5
    ldr r2, [r0, #68]
    vldr s0, [r0, #144]
    cmp r2, #0
    beq .Lloc_003684
    cmp r4, #0
    beq .Lloc_003630
    cmp r4, #1
    beq .Lloc_003684
    cmp r4, #2
    beq .Lloc_003660
    b .Lloc_003684

@ File offset 0x3630.
.Lloc_003630:
    mov r0, #4
    strb r0, [sp, #8]
    mov r4, #512
    mov ip, #256
    mov r1, r6
    mov r3, #0
    add r0, r7, #128
    stm sp, {r4, ip}
    bl sub_007988
    mov r4, #1
    nop {0}
    b .Lloc_0035fc

@ File offset 0x3660.
.Lloc_003660:
    mov r0, #4
    strb r0, [sp, #8]
    mov r8, #512
    mov ip, #256
    mov r1, r6
    mov r3, #0
    add r0, r7, #224
    stm sp, {r8, ip}
    bl sub_007988

@ File offset 0x3684.
.Lloc_003684:
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0035fc
    mov r0, #1

@ File offset 0x3694.
.Lloc_003694:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x369c.
.Lliteral_00369c:
    .word 0x00000401

@ File offset 0x36a0.
.type sub_0036a0, %function
sub_0036a0:
    cmp r1, #0
    ldrge r2, [r0, #760]
    cmpge r2, r1
    addgt r1, r1, r1, lsl #2
    movle r0, #0
    addgt r0, r0, r1, lsl #3
    addgt r0, r0, #796
    bx lr

@ File offset 0x36c0.
.type sub_0036c0, %function
sub_0036c0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_get_indexed_word_47c, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #1148]
    bx lr
#endif

@ File offset 0x36cc.
.type sub_0036cc, %function
sub_0036cc:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    cmn r2, #1
    ldrge r0, [r4, #760]
    mov r5, r2
    cmpge r0, r5
    movle r0, #0
    ble .Lloc_00377c
    add r6, r4, r1, lsl #2
    mov r7, r6
    ldr r0, [r6, #1148]!
    cmp r0, r5
    beq .Lloc_00373c
    cmp r0, #0
    blt .Lloc_00373c
    add r1, r4, r0, lsl #2
    ldr r0, [r4, #456]
    ldr r2, [r1, #764]
    ldr r1, [r4, #24]
    ldr r3, [r0]
    ldr r3, [r3, #4]
    blx r3
    ldr r2, [r6]
    mov r1, #0
    mvn r0, #0
    add r2, r4, r2, lsl #2
    str r1, [r2, #764]
    str r0, [r6]

@ File offset 0x373c.
.Lloc_00373c:
    cmp r5, #0
    blt .Lloc_003778
    add r0, r5, r5, lsl #2
    add r3, r4, r5, lsl #2
    add r2, r4, r0, lsl #3
    ldr r0, [r4, #456]
    ldr r1, [r4, #24]
    add r3, r3, #764
    add r2, r2, #796
    ldr ip, [r0]
    ldr ip, [ip]
    blx ip
    cmp r0, #0
    strne r5, [r7, #1148]
    beq .Lloc_003780

@ File offset 0x3778.
.Lloc_003778:
    mov r0, #1

@ File offset 0x377c.
.Lloc_00377c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3780.
.Lloc_003780:
    ldr r1, [r4, #1376]
    mov r0, #0
    orr r1, r1, #2048
    str r1, [r4, #1376]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3794.
.type sub_003794, %function
sub_003794:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #28
    ldr r0, [r0, #16]
    cmp r0, #3
    bne .Lloc_0037e4
    ldr r0, [r4, #332]
    ldr r1, [r4, #328]
    ldr r8, .Lliteral_00395c
    mov r9, #0
    orrs r0, r0, r1
    bne .Lloc_0038e8
    ldr r0, [r4, #1148]
    cmp r0, #0
    movge r5, #0
    bge .Lloc_0037f4
    ldr r0, [r4, #1152]
    cmp r0, #0
    movge r5, #1
    bge .Lloc_0037f4

@ File offset 0x37e4.
.Lloc_0037e4:
    mvn r0, #0
    add sp, sp, #28
    mov r1, r0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x37f4.
.Lloc_0037f4:
    ldr r0, [r4, #316]
    ldr r1, [r4, #312]
    orrs r2, r1, r0
    moveq r6, #0
    moveq r7, r6
    beq .Lloc_003838
    add r2, r4, r5, lsl #2
    add r3, r4, r5, lsl #7
    ldr r2, [r2, #1164]
    asr ip, r2, #31
    add ip, r2, ip, lsr #28
    bic ip, ip, #15
    sub r2, r2, ip
    add r3, r3, r2, lsl #3
    ldrd r2, [r3, #56]
    subs r6, r2, r1
    sbc r7, r3, r0

@ File offset 0x3838.
.Lloc_003838:
    nop {0}
    bl import_veneer_000270
    mov fp, #0
    umull lr, r3, r0, r8
    mov r2, #3
    mov ip, fp
    str fp, [sp]
    umull sl, fp, r1, r2
    adds r3, r3, r9
    adc sl, sl, ip
    umull ip, fp, r1, r8
    asr lr, r1, #31
    mla lr, lr, r8, fp
    ldr fp, [sp]
    mla r1, r1, fp, lr
    umlal ip, r1, r2, r0
    mov r2, #7
    adds r0, ip, r3
    str r2, [sp]
    adc r1, r1, sl
    add ip, sp, #16
    strd r0, [sp, #16]
    ldr r2, .Lliteral_003960
    ldr r3, .Lliteral_003964
    mov r0, ip
    bl sub_004404
    adds r2, r0, r6
    adc r0, r1, r7
    add r1, r4, r5, lsl #2
    str r0, [r4, #332]
    str r2, [r4, #328]
    ldr r1, [r1, #1164]
    add r3, r4, r5, lsl #7
    asr ip, r1, #31
    add ip, r1, ip, lsr #28
    bic ip, ip, #15
    sub r1, r1, ip
    add r3, r3, r1, lsl #3
    add r3, r3, #56
    ldm r3, {r1, r3}
    subs r1, r2, r1
    sbc r0, r0, r3
    str r0, [r4, #324]
    str r1, [r4, #320]

@ File offset 0x38e8.
.Lloc_0038e8:
    nop {0}
    bl import_veneer_000270
    umull r6, r5, r0, r8
    mov r2, #3
    asr lr, r1, #31
    umull r6, r7, r1, r2
    umull ip, r7, r1, r8
    mov r3, #0
    mla lr, lr, r8, r7
    adds r5, r5, r9
    mla r1, r1, r3, lr
    adc r6, r6, r3
    ldr r3, .Lliteral_003964
    umlal ip, r1, r2, r0
    mov r2, #7
    adds r0, ip, r5
    adc r1, r1, r6
    add ip, sp, #8
    strd r0, [sp, #8]
    str r2, [sp]
    ldr r2, .Lliteral_003960
    mov r0, ip
    bl sub_004404
    add r4, r4, #328
    ldm r4, {r2, r3}
    add sp, sp, #28
    subs r0, r0, r2
    sbc r1, r1, r3
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x395c.
.Lliteral_00395c:
    .word 0xbad34aee

@ File offset 0x3960.
.Lliteral_003960:
    .word 0xe353f7cf

@ File offset 0x3964.
.Lliteral_003964:
    .word 0x20c49ba5

@ File offset 0x3968.
.type sub_003968, %function
sub_003968:
    push {r4, r5, r6, r7, r8, lr}
    ldr r6, .Lloc_003aec
    ldr r0, [r6, #4]
    cmp r0, #0
    beq .Lloc_003ae8
    ldr r0, .Lloc_003af0
    bl import_veneer_000180
    ldr r0, [r6, #12]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_0039bc

@ File offset 0x3994.
.Lloc_003994:
    ldr r1, [r6, #8]
    rsb r0, r4, r4, lsl #3
    ldr r0, [r1, r0, lsl #4]
    cmp r0, #0
    movne r1, #1
    blne import_veneer_0001e8
    ldr r0, [r6, #12]
    add r4, r4, #1
    cmp r4, r0
    bcc .Lloc_003994

@ File offset 0x39bc.
.Lloc_0039bc:
    ldr r0, .Lloc_003af0
    bl import_veneer_000188
    mov r7, #0
    strb r7, [r6]
    ldrb r0, [r6, #2]
    cmp r0, #0
    ldrne r5, .Lloc_003af4
    ldrne r0, [r5]
    beq .Lloc_003a20
    mvn r2, #0
    mov r3, r2
    bl import_veneer_000338
    lsrs r1, r0, #31
    nop {0}
    blne import_veneer_000198
    mov r0, #1
    strb r0, [r5, #4]
    ldr r0, .Lloc_003af4
    bl import_veneer_0002e0
    ldr r0, [r5]
    ldr r4, .Lloc_003af4
    cmp r0, #0
    beq .Lloc_003a20
    bl import_veneer_0002e8
    str r7, [r4]

@ File offset 0x3a20.
.Lloc_003a20:
    ldr r0, [r6, #12]
    mov r4, #0
    cmp r0, #0
    bhi .Lloc_003a3c
    b .Lloc_003aa8

@ File offset 0x3a34.
.Lloc_003a34:
    cmp r4, #0
    blt .Lloc_003a9c

@ File offset 0x3a3c.
.Lloc_003a3c:
    ldr r1, [r6, #12]
    cmp r4, r1
    bcs .Lloc_003a98
    ldr r0, .Lloc_003af0
    bl import_veneer_000180
    ldr r1, [r6, #8]
    rsb r0, r4, r4, lsl #3
    add r5, r1, r0, lsl #4
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_003a70
    bl import_veneer_000220
    str r7, [r5]

@ File offset 0x3a70.
.Lloc_003a70:
    ldr r1, [r5, #4]
    cmp r1, #0
    beq .Lloc_003a90
    ldr r0, [r6, #4]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    str r7, [r5, #4]

@ File offset 0x3a90.
.Lloc_003a90:
    ldr r0, .Lloc_003af0
    bl import_veneer_000188

@ File offset 0x3a98.
.Lloc_003a98:
    ldr r0, [r6, #12]

@ File offset 0x3a9c.
.Lloc_003a9c:
    add r4, r4, #1
    cmp r4, r0
    bcc .Lloc_003a34

@ File offset 0x3aa8.
.Lloc_003aa8:
    ldr r1, .Lloc_003af0
    mvn r0, #0
    str r0, [r1, #8]
    ldr r0, [r6, #4]
    ldr r1, [r0]
    ldr r2, [r1, #12]
    ldr r1, [r6, #8]
    blx r2
    str r7, [r6, #4]
    ldr r0, [r6, #24]
    cmp r0, #0
    beq .Lloc_003ae8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #24]

@ File offset 0x3ae8.
.Lloc_003ae8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3aec.
.Lloc_003aec:
    .fill 0x4, 1, 0x00

@ File offset 0x3af0.
.Lloc_003af0:
    .fill 0x4, 1, 0x00

@ File offset 0x3af4.
.Lloc_003af4:
    .fill 0x4, 1, 0x00

@ File offset 0x3af8.
.type sub_003af8, %function
sub_003af8:
    push {r4, lr}
    ldr r4, .Lloc_003b24
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_003b18
    bl import_veneer_0002e8
    mov r0, #0
    str r0, [r4]

@ File offset 0x3b18.
.Lloc_003b18:
    ldr r0, .Lloc_003b28
    pop {r4, lr}
    b import_veneer_000340

@ File offset 0x3b24.
.Lloc_003b24:
    .fill 0x4, 1, 0x00

@ Import _ZN2nn3y2r3CTR6detail3Y2r9s_SessionE (VA 0x0065f074)
@ File offset 0x3b28.
.Lloc_003b28:
    .fill 0x4, 1, 0x00

@ File offset 0x3b2c.
.type sub_003b2c, %function
sub_003b2c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    cmp r0, #0
    beq .Lloc_003c38
    ldr r0, [r4, #80]
    bl import_veneer_000190
    lsrs r1, r0, #31
    blne import_veneer_000198
    mvn r2, #0
    ldr r0, [r4, #48]
    mov r6, #0
    mov r3, r2
    bl import_veneer_000338
    lsrs r1, r0, #31
    blne import_veneer_000198
    mov r0, #1
    strb r0, [r4, #52]
    add r0, r4, #48
    bl import_veneer_0002e0
    ldr r0, [r4, #48]
    add r5, r4, #48
    cmp r0, #0
    beq .Lloc_003b94
    bl import_veneer_0002e8
    str r6, [r5]

@ File offset 0x3b94.
.Lloc_003b94:
    ldr r0, .Lloc_003c3c
    bl import_veneer_000348
    mvn r0, #0
    str r0, [r4, #72]
    ldr r0, [r4, #76]
    add r5, r4, #76
    cmp r0, #0
    beq .Lloc_003bbc
    bl import_veneer_0002e8
    str r6, [r5]

@ File offset 0x3bbc.
.Lloc_003bbc:
    ldr r0, [r4, #80]
    add r5, r4, #80
    cmp r0, #0
    beq .Lloc_003bd4
    bl import_veneer_0002e8
    str r6, [r5]

@ File offset 0x3bd4.
.Lloc_003bd4:
    ldr r1, [r4, #32]
    cmp r1, #0
    beq .Lloc_003bf4
    ldr r0, [r4, #60]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    str r6, [r4, #32]

@ File offset 0x3bf4.
.Lloc_003bf4:
    ldr r1, [r4, #36]
    cmp r1, #0
    beq .Lloc_003c14
    ldr r0, [r4, #60]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    str r6, [r4, #36]

@ File offset 0x3c14.
.Lloc_003c14:
    mov r2, #0
    mov r3, r2
    str r6, [r4, #40]
    strd r2, [r4]
    strd r2, [r4, #8]
    str r2, [r4, #24]
    str r2, [r4, #28]
    str r6, [r4, #56]
    str r6, [r4, #60]

@ File offset 0x3c38.
.Lloc_003c38:
    pop {r4, r5, r6, pc}

@ File offset 0x3c3c.
.Lloc_003c3c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c40.
.type sub_003c40, %function
sub_003c40:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    mov r4, #0

@ File offset 0x3c50.
.Lloc_003c50:
    cmp r4, #0
    beq .Lloc_003ce4
    cmp r4, #1
    beq .Lloc_003c6c
    cmp r4, #2
    addeq r0, r7, #224
    bleq sub_007b98

@ File offset 0x3c6c.
.Lloc_003c6c:
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_003c50
    mov r4, #0
    mov r8, r4

@ File offset 0x3c80.
.Lloc_003c80:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #16]
    cmp r0, #0
    beq .Lloc_003cc8
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #5
    add r0, r0, #52
    bl sub_0055f0
    ldr r0, [r5, #4]
    ldr r1, [r6, #16]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    cmp r4, #0
    ldrdeq r0, [r5, #16]
    cmpeq r0, r1
    streq r8, [r5, #20]
    str r8, [r6, #16]

@ File offset 0x3cc8.
.Lloc_003cc8:
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_003c80
    mov r1, r7
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_001a00

@ File offset 0x3ce4.
.Lloc_003ce4:
    add r0, r7, #128
    bl sub_007b98
    mov r4, #1
    nop {0}
    b .Lloc_003c50

@ File offset 0x3cf8.
.type sub_003cf8, %function
sub_003cf8:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #416
    bl sub_003ec4
    add r0, r4, #608
    pop {r4, lr}
    mov r0, r0

@ File offset 0x3d14.
.type sub_003d14, %function
sub_003d14:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    add r0, r0, #352
    bl sub_004564
    cmp r0, #0
    beq .Lloc_003d4c
    add r0, r6, #352
    bl sub_0044a4
    cmp r0, #0
    bne .Lloc_003d44
    mov r1, #7
    str r1, [r6, #16]

@ File offset 0x3d44.
.Lloc_003d44:
    mov r0, r6
    bl sub_00423c

@ File offset 0x3d4c.
.Lloc_003d4c:
    ldr r0, [r6, #16]
    cmp r0, #3
    ldrne r0, [r6, #16]
    cmpne r0, #6
    movne r0, #0
    bne .Lloc_003eb4
    ldr r0, [r6, #16]
    cmp r0, #1
    beq .Lloc_003d9c
    ldr r0, [r6, #16]
    cmp r0, #6
    addeq r0, r6, #36
    bleq import_veneer_000280
    add r4, r6, #4
    mov r5, #2
    mov r0, r4
    bl import_veneer_000180
    str r5, [r6, #16]
    mov r0, r4
    bl import_veneer_000188

@ File offset 0x3d9c.
.Lloc_003d9c:
    add r4, r6, #4
    mov r0, r4
    bl import_veneer_000180
    ldr r0, [r6, #16]
    cmp r0, #1
    ldrne r0, [r6, #16]
    cmpne r0, #8
    ldrne r0, [r6, #16]
    cmpne r0, #7
    mov r0, r4
    beq .Lloc_003de4
    bl import_veneer_000188
    ldr r0, .Lliteral_003ec0
    mov r1, #0
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    b .Lloc_003d9c

@ File offset 0x3de4.
.Lloc_003de4:
    nop {0}
    bl import_veneer_000188
    mov r8, #0

@ File offset 0x3df0.
.Lloc_003df0:
    add r5, r6, r8, lsl #2
    ldr r0, [r5, #1148]
    cmp r0, #0
    blt .Lloc_003ea4
    ldr r2, [r6, #760]
    cmp r2, r0
    ble .Lloc_003eb8
    add r2, r0, r0, lsl #2
    add r1, r6, r2, lsl #3
    adds r1, r1, #796
    beq .Lloc_003eb8
    ldr r1, [r1, #8]
    cmp r1, #0
    cmpne r1, #1
    moveq r4, #2
    movne r4, #1

@ File offset 0x3e30.
.Lloc_003e30:
    add r0, r6, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, sp
    blx r2
    ldr r0, [sp]
    mov r1, r4
    bl import_veneer_000350
    mul r0, r0, r4
    mov r4, #0
    cmp r0, #0
    addgt r7, r5, #1024
    addgt r7, r7, #140
    str r0, [sp]
    ble .Lloc_003ea4

@ File offset 0x3e70.
.Lloc_003e70:
    ldr r0, [r5, #1148]
    add r0, r6, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    ldr r0, [r5, #1164]
    add r4, r4, #1
    add r0, r0, #1
    str r0, [r7]
    ldr r0, [sp]
    cmp r0, r4
    bgt .Lloc_003e70

@ File offset 0x3ea4.
.Lloc_003ea4:
    add r8, r8, #1
    cmp r8, #2
    blt .Lloc_003df0
    mov r0, #1

@ File offset 0x3eb4.
.Lloc_003eb4:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3eb8.
.Lloc_003eb8:
    mov r4, #0
    b .Lloc_003e30

@ File offset 0x3ec0.
.Lliteral_003ec0:
    .word 0x0007a120

@ File offset 0x3ec4.
.type sub_003ec4, %function
sub_003ec4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    cmn r0, #1
    beq .Lloc_003ef8
    bl sub_00463c
    mov r0, #0
    strb r0, [r4, #36]
    strb r0, [r4, #37]
    add r4, r4, #24
    mov r1, r0
    mov r2, r0
    stm r4, {r0, r1, r2}

@ File offset 0x3ef8.
.Lloc_003ef8:
    pop {r4, pc}

@ File offset 0x3efc.
.type sub_003efc, %function
sub_003efc:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_bound_reference_at_003efc_uint32, 0x10
    .set .Lliteral_003f08, sub_003efc + 0xc
#else
    ldr r0, .Lliteral_003f08
    mov r1, #0
    b import_veneer_0001f8

@ File offset 0x3f08.
.Lliteral_003f08:
    .word 0x0007a120
#endif

@ File offset 0x3f0c.
.type sub_003f0c, %function
sub_003f0c:
    add r0, r0, #608
    mov r0, r0

@ File offset 0x3f14.
.Lloc_003f14:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #1
    ldrne r0, [r4, #16]
    cmpne r0, #8
    bne .Lloc_003f94
    add r5, r4, #4
    mov r6, #5
    mov r0, r5
    bl import_veneer_000180
    str r6, [r4, #16]
    mov r0, r5
    bl import_veneer_000188
    add r0, r4, #36
    bl import_veneer_000280

@ File offset 0x3f54.
.Lloc_003f54:
    ldr r0, [r4, #16]
    cmp r0, #3
    beq .Lloc_003f8c
    ldr r0, [r4, #16]
    cmp r0, #7
    ldrne r0, [r4, #16]
    cmpne r0, #1
    beq .Lloc_003f94
    ldr r0, .Lliteral_003f9c
    mov r1, #0
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    b .Lloc_003f54

@ File offset 0x3f8c.
.Lloc_003f8c:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x3f94.
.Lloc_003f94:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3f9c.
.Lliteral_003f9c:
    .word 0x0007a120

@ File offset 0x3fa0.
.type sub_003fa0, %function
sub_003fa0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_004114
    mov r5, #1
    strb r5, [r4, #20]
    add r0, r4, #36
    bl import_veneer_000280
    mvn r2, #0
    ldr r0, [r4, #44]
    mov r7, #0
    mov r3, r2
    bl import_veneer_000338
    lsrs r1, r0, #31
    blne import_veneer_000198
    add r0, r4, #44
    strb r5, [r4, #48]
    bl import_veneer_0002e0
    ldr r0, [r4, #44]
    add r5, r4, #44
    cmp r0, #0
    beq .Lloc_004004
    bl import_veneer_0002e8
    str r7, [r5]

@ File offset 0x4004.
.Lloc_004004:
    mvn r0, #0
    str r0, [r4, #12]
    mov r0, r4
    bl sub_004134
    ldr r0, [r4, #760]
    mov r5, #0
    cmp r0, #0
    ble .Lloc_004054

@ File offset 0x4024.
.Lloc_004024:
    ldr r0, [r4, #456]
    add r6, r4, r5, lsl #2
    ldr r1, [r4, #24]
    ldr r2, [r6, #764]
    ldr r3, [r0]
    ldr r3, [r3, #4]
    blx r3
    str r7, [r6, #764]
    ldr r0, [r4, #760]
    add r5, r5, #1
    cmp r0, r5
    bgt .Lloc_004024

@ File offset 0x4054.
.Lloc_004054:
    ldr r0, [r4, #1172]
    mov r5, #0
    cmp r0, #0
    ble .Lloc_004094

@ File offset 0x4064.
.Lloc_004064:
    ldr r0, [r4, #456]
    add r6, r4, r5, lsl #2
    ldr r1, [r4, #24]
    ldr r2, [r6, #1176]
    ldr r3, [r0]
    ldr r3, [r3, #12]
    blx r3
    str r7, [r6, #1176]
    ldr r0, [r4, #1172]
    add r5, r5, #1
    cmp r0, r5
    bgt .Lloc_004064

@ File offset 0x4094.
.Lloc_004094:
    ldr r0, [r4, #468]
    mov r5, #0
    cmp r0, #0
    ble .Lloc_0040dc

@ File offset 0x40a4.
.Lloc_0040a4:
    add r0, r5, r5, lsl #1
    add r6, r4, r0, lsl #3
    ldr r1, [r6, #488]
    cmp r1, #0
    beq .Lloc_0040cc
    ldr r0, [r4, #24]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    str r7, [r6, #488]

@ File offset 0x40cc.
.Lloc_0040cc:
    ldr r0, [r4, #468]
    add r5, r5, #1
    cmp r0, r5
    bgt .Lloc_0040a4

@ File offset 0x40dc.
.Lloc_0040dc:
    add r0, r4, #352
    bl sub_004118
    ldr r0, [r4]
    str r7, [r4, #24]
    str r7, [r4, #28]
    str r7, [r4, #456]
    str r7, [r4, #460]
    cmp r0, #0
    str r7, [r4, #464]
    beq .Lloc_004114
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4]

@ File offset 0x4114.
.Lloc_004114:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4118.
.type sub_004118, %function
sub_004118:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_release_deblocker, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    bl import_veneer_0002d8
    mov r0, #0
    str r0, [r4]
    pop {r4, pc}
#endif

@ File offset 0x4134.
.type sub_004134, %function
sub_004134:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    add r0, r0, #352
    bl sub_004564
    cmp r0, #0
    beq .Lloc_00416c
    add r0, r6, #352
    bl sub_0044a4
    cmp r0, #0
    bne .Lloc_004164
    mov r1, #7
    str r1, [r6, #16]

@ File offset 0x4164.
.Lloc_004164:
    mov r0, r6
    bl sub_00423c

@ File offset 0x416c.
.Lloc_00416c:
    mov r7, #0
    mov r8, r7

@ File offset 0x4174.
.Lloc_004174:
    add r5, r6, r7, lsl #2
    ldr r0, [r5, #1148]
    cmp r0, #0
    blt .Lloc_0041dc
    add r0, r6, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, sp
    blx r2
    ldr r0, [sp]
    mov r4, #0
    cmp r0, #0
    ble .Lloc_0041d4

@ File offset 0x41ac.
.Lloc_0041ac:
    ldr r0, [r5, #1148]
    add r0, r6, r0, lsl #2
    ldr r0, [r0, #764]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    ldr r0, [sp]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_0041ac

@ File offset 0x41d4.
.Lloc_0041d4:
    str r8, [r5, #1156]
    str r8, [r5, #1164]

@ File offset 0x41dc.
.Lloc_0041dc:
    add r7, r7, #1
    cmp r7, #2
    blt .Lloc_004174
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x41ec.
.type sub_0041ec, %function
sub_0041ec:
    ldr r1, [r0, #88]
    ldr r3, [r0, #92]
    mov r2, #0
    sub r3, r1, r3
    cmp r3, #0
    mov r1, r2
    bls .Lloc_004234

@ File offset 0x4208.
.Lloc_004208:
    ldr ip, [r0, #92]
    add ip, ip, r1
    and ip, ip, #3
    add ip, ip, ip, lsl #2
    add ip, r0, ip, lsl #2
    ldrb ip, [ip, #24]
    add r1, r1, #1
    cmp ip, #1
    addeq r2, r2, #1
    cmp r1, r3
    bcc .Lloc_004208

@ File offset 0x4234.
.Lloc_004234:
    mov r0, r2
    bx lr

@ File offset 0x423c.
.type sub_00423c, %function
sub_00423c:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #352
    bl sub_0041ec
    subs r6, r0, #0
    mov r5, #0
    ble .Lloc_00426c

@ File offset 0x4258.
.Lloc_004258:
    add r0, r4, #352
    bl sub_0010ec
    add r5, r5, #1
    cmp r6, r5
    bgt .Lloc_004258

@ File offset 0x426c.
.Lloc_00426c:
    mov r0, #0
    add r2, r4, #336
    ldr r3, [r4, #32]
    mov r1, r0
    stm r2, {r0, r1}

@ File offset 0x4280.
.Lloc_004280:
    add r1, r4, r0, lsl #2
    ldr r2, [r1, #1148]
    cmp r2, #0
    blt .Lloc_004318
    ldr r2, [r4, #340]
    ldr ip, [r4, #336]
    orrs r2, r2, ip
    bne .Lloc_0042cc
    ldr r2, [r1, #1164]
    add ip, r4, r0, lsl #7
    asr r5, r2, #31
    add r5, r2, r5, lsr #28
    bic r5, r5, #15
    sub r2, r2, r5
    add r5, r4, #336
    add ip, ip, r2, lsl #3
    add ip, ip, #56
    ldm ip, {r2, ip}
    stm r5, {r2, ip}

@ File offset 0x42cc.
.Lloc_0042cc:
    ldr r2, [r1, #1148]
    add r2, r2, r2, lsl #2
    add r2, r4, r2, lsl #3
    adds r2, r2, #796
    beq .Lloc_0042f4
    ldr r2, [r2, #8]
    cmp r2, #0
    cmpne r2, #1
    moveq r2, #2
    movne r2, #1

@ File offset 0x42f4.
.Lloc_0042f4:
    add ip, r1, #1024
    ldr r1, [r1, #1164]
    add ip, ip, #140
    add r1, r1, r2
    str r1, [ip]
    ldr r1, [r4, #32]
    cmp r1, r3
    addeq r1, r1, r2
    streq r1, [r4, #32]

@ File offset 0x4318.
.Lloc_004318:
    add r0, r0, #1
    cmp r0, #2
    blt .Lloc_004280
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x4330.
.Lloc_004330:
    push {r4, lr}
    mov r4, r0

@ File offset 0x4338.
.Lloc_004338:
    ldr r0, [r4, #16]
    cmp r0, #1
    beq .Lloc_0043e4
    ldr r0, [r4, #1148]
    cmp r0, #0
    movge r0, #0
    bge .Lloc_004364
    ldr r0, [r4, #1152]
    cmp r0, #0
    movge r0, #1
    blt .Lloc_004338

@ File offset 0x4364.
.Lloc_004364:
    add r1, r4, r0, lsl #2
    ldr r2, [r1, #1148]
    add r2, r2, r2, lsl #2
    add r2, r4, r2, lsl #3
    adds r2, r2, #796
    beq .Lloc_004390
    ldr r2, [r2, #8]
    cmp r2, #0
    cmpne r2, #1
    moveq r2, #2
    movne r2, #1

@ File offset 0x4390.
.Lloc_004390:
    ldr r3, [r1, #1156]
    ldr r1, [r1, #1164]
    sub r1, r3, r1
    cmp r1, r2
    blt .Lloc_0043e8
    add r1, r4, #320
    add r3, r4, r0, lsl #2
    add ip, r4, r0, lsl #7
    ldm r1, {r1, r2}
    ldr r0, [r3, #1164]
    asr r3, r0, #31
    add r3, r0, r3, lsr #28
    bic r3, r3, #15
    sub r0, r0, r3
    add r0, ip, r0, lsl #3
    ldr r3, [r0, #56]
    ldr r0, [r0, #60]
    adds r1, r1, r3
    str r1, [r4, #328]!
    adc r0, r0, r2
    str r0, [r4, #4]

@ File offset 0x43e4.
.Lloc_0043e4:
    pop {r4, pc}

@ File offset 0x43e8.
.Lloc_0043e8:
    ldr r0, .Lliteral_004400
    mov r1, #0
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    b .Lloc_004338

@ File offset 0x4400.
.Lliteral_004400:
    .word 0x0007a120

@ File offset 0x4404.
.type sub_004404, %function
sub_004404:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, #0
    mov r6, r4
    mov r7, r4
    mov fp, r0
    ldm r0, {ip, lr}
    asr r5, r3, #31
    umull sl, r9, ip, r2
    asr r1, lr, #31
    mla r0, r4, r2, r9
    umull r9, sl, lr, r2
    mla r0, ip, r6, r0
    mla r2, r1, r2, sl
    adds r9, r9, r0
    mla r2, lr, r4, r2
    adc r0, r2, r4
    umull r2, r6, ip, r3
    mla r4, r4, r3, r6
    umull r6, r8, lr, r3
    mla r4, ip, r5, r4
    mla r1, r1, r3, r8
    adds r2, r2, r9
    mla r1, lr, r5, r1
    asr r5, r0, #31
    adc r2, r4, r7
    adds r0, r0, r2
    adc r2, r5, r2, asr #31
    adds r0, r0, r6
    adc r1, r1, r2
    cmp r3, #0
    bge .Lloc_004488
    adds r0, r0, ip
    adc r1, r1, lr

@ File offset 0x4488.
.Lloc_004488:
    ldr r2, [sp, #40]
    bl import_veneer_000358
    ldr r2, [fp, #4]
    lsr r2, r2, #31
    adds r0, r0, r2
    adc r1, r1, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x44a4.
.type sub_0044a4, %function
sub_0044a4:
    push {r4, r5, r6, lr}
    mov r4, r0

@ File offset 0x44ac.
.Lloc_0044ac:
    mov r0, r4
    bl sub_004fc4
    cmp r0, #0
    nop {0}
    beq .Lloc_004530
    ldr r0, [r4, #88]
    ldr r1, [r4, #92]
    subs r0, r0, r1
    beq .Lloc_004534
    ldr r0, [r4, #88]
    ldr r1, [r4, #92]
    sub ip, r0, r1
    ldr r0, [r4, #88]
    ldr r2, [r4, #92]
    mov r1, #0
    sub r2, r0, r2
    cmp r2, #0
    mov r0, r1
    bls .Lloc_004524

@ File offset 0x44f8.
.Lloc_0044f8:
    ldr r3, [r4, #92]
    add r3, r3, r0
    and r3, r3, #3
    add r5, r3, r3, lsl #2
    add r3, r4, r5, lsl #2
    ldrb r3, [r3, #24]
    add r0, r0, #1
    cmp r3, #1
    addeq r1, r1, #1
    cmp r0, r2
    bcc .Lloc_0044f8

@ File offset 0x4524.
.Lloc_004524:
    cmp ip, r1
    bne .Lloc_004534
    mov r0, #1

@ File offset 0x4530.
.Lloc_004530:
    pop {r4, r5, r6, pc}

@ File offset 0x4534.
.Lloc_004534:
    nop {0}
    bl sub_0057fc
    mvn r2, #0
    ldr r0, [r0]
    mov r3, r2
    bl import_veneer_000338
    lsrs r1, r0, #31
    nop {0}
    blne import_veneer_000198
    nop {0}
    nop {0}
    b .Lloc_0044ac

@ File offset 0x4564.
.type sub_004564, %function
sub_004564:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_field_access_at_004564_uint32, 0x10
#else
    ldr r1, [r0, #88]
    ldr r0, [r0, #92]
    sub r0, r1, r0
    bx lr
#endif

@ File offset 0x4574.
.type sub_004574, %function
sub_004574:
    cmp r0, #0
    bxlt lr
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, .Lloc_004630
    vpush {d8}
    ldr r0, [r5, #12]
    cmp r4, r0
    bcs .Lloc_004628
    ldr r0, .Lloc_004634
    bl import_veneer_000180
    ldr r1, [r5, #8]
    rsb r0, r4, r4, lsl #3
    add r4, r1, r0, lsl #4
    bl import_veneer_000270
    add r2, r4, #104
    strd r0, [r2]
    ldr r0, [r4]
    ldr r1, [r4, #64]
    bl import_veneer_000360
    ldr r0, [r4]
    mov r1, #1
    bl import_veneer_000368
    ldr r0, [r4]
    add r1, r4, #8
    bl import_veneer_000370
    ldr r0, [r4]
    ldr r1, [r4, #60]
    bl import_veneer_000378
    vldr s16, .Lliteral_004638
    ldr r0, [r4]
    vmov.f32 s0, s16
    bl import_veneer_000380
    vmov.f32 s0, s16
    ldr r0, [r4]
    bl import_veneer_000388
    ldr r0, [r4]
    mov r1, #0
    bl import_veneer_0001e8
    mov r0, #0
    strb r0, [r5, #1]
    ldr r0, .Lloc_004634
    vpop {d8}
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x4628.
.Lloc_004628:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x4630.
.Lloc_004630:
    .fill 0x4, 1, 0x00

@ File offset 0x4634.
.Lloc_004634:
    .fill 0x4, 1, 0x00

@ File offset 0x4638.
.Lliteral_004638:
    .word 0x3f800000

@ File offset 0x463c.
.type sub_00463c, %function
sub_00463c:
    cmp r0, #0
    bxlt lr
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r5, .Lloc_004760
    ldr r0, [r5, #12]
    cmp r0, r4
    bls .Lloc_00475c
    ldr r0, .Lloc_004764
    bl import_veneer_000180
    ldr r1, [r5, #8]
    rsb r0, r4, r4, lsl #3
    add r4, r1, r0, lsl #4
    mov r1, #1
    ldr r0, [r4]
    bl import_veneer_0001e8
    ldr r0, [r5, #20]
    ldr r1, [r5, #16]
    ldr r2, .Lloc_004768
    mov r6, #0
    cmn r1, #-2147483647
    mov r1, r0
    bhi .Lloc_0046a0
    cmn r1, #-2147483647
    bls .Lloc_0046d4

@ File offset 0x46a0.
.Lloc_0046a0:
    ldr r1, [r5, #16]
    cmp r1, r0
    bls .Lloc_00471c

@ File offset 0x46ac.
.Lloc_0046ac:
    and r1, r0, #63
    add r1, r1, r1, lsl #1
    ldr r3, [r2, r1, lsl #2]
    cmp r3, r4
    streq r6, [r2, r1, lsl #2]
    ldr r1, [r5, #16]
    add r0, r0, #1
    cmp r1, r0
    bhi .Lloc_0046ac
    b .Lloc_00471c

@ File offset 0x46d4.
.Lloc_0046d4:
    ldr ip, [r5, #16]
    mov r3, #1
    sub ip, ip, r1
    add ip, ip, #1
    cmp ip, #1
    ble .Lloc_00471c

@ File offset 0x46ec.
.Lloc_0046ec:
    and ip, r0, #63
    add ip, ip, ip, lsl #1
    ldr r7, [r2, ip, lsl #2]
    cmp r7, r4
    streq r6, [r2, ip, lsl #2]
    ldr ip, [r5, #16]
    add r3, r3, #1
    add r0, r0, #1
    sub ip, ip, r1
    add ip, ip, #1
    cmp ip, r3
    bgt .Lloc_0046ec

@ File offset 0x471c.
.Lloc_00471c:
    mov r0, #0
    mov r1, r0
    mov r2, r0
    mov r3, r0
    mov ip, #1
    str r6, [r4, #68]
    add r7, r4, #88
    str r6, [r4, #72]
    str r6, [r4, #76]
    str r6, [r4, #80]
    strd r0, [r7]
    strd r2, [r4, #96]
    strb ip, [r5, #1]
    pop {r4, r5, r6, r7, r8, lr}
    ldr r0, .Lloc_004764
    b import_veneer_000188

@ File offset 0x475c.
.Lloc_00475c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4760.
.Lloc_004760:
    .fill 0x4, 1, 0x00

@ File offset 0x4764.
.Lloc_004764:
    .fill 0x4, 1, 0x00

@ File offset 0x4768.
.Lloc_004768:
    .fill 0x4, 1, 0x00

@ File offset 0x476c.
.type sub_00476c, %function
sub_00476c:
    push {r4, r5, r6, r7, r8, lr}
    cmp r0, #0
    mov r6, r1
    mov r7, r2
    blt .Lloc_004790
    ldr r8, .Lloc_004860
    ldr r1, [r8, #12]
    cmp r0, r1
    bcc .Lloc_004798

@ File offset 0x4790.
.Lloc_004790:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4798.
.Lloc_004798:
    ldr r1, [r8, #8]
    ldr r5, .Lloc_004864
    rsb r0, r0, r0, lsl #3
    add r4, r1, r0, lsl #4
    mov r0, r5
    bl import_veneer_000180
    ldr r0, [r4, #80]
    ldr r1, [r4, #56]
    cmp r0, r1
    beq .Lloc_004850
    ldr r0, [r8, #16]
    ldr r1, [r8, #20]
    sub r0, r0, r1
    cmp r0, #64
    beq .Lloc_004850
    cmp r6, #0
    cmpne r7, #0
    beq .Lloc_004840
    mov r1, r7
    mov r0, r6
    bl import_veneer_000390
    ldr r0, .Lloc_004868
    ldr r1, [r8, #16]
    and r1, r1, #63
    add r1, r1, r1, lsl #1
    str r4, [r0, r1, lsl #2]
    ldr r1, [r8, #16]
    and r1, r1, #63
    add r1, r1, r1, lsl #1
    add r1, r0, r1, lsl #2
    str r6, [r1, #4]
    ldr r1, [r8, #16]
    and r1, r1, #63
    add r1, r1, r1, lsl #1
    add r0, r0, r1, lsl #2
    str r7, [r0, #8]
    ldr r0, [r8, #16]
    add r0, r0, #1
    str r0, [r8, #16]
    ldr r0, [r4, #80]
    add r0, r0, #1
    str r0, [r4, #80]

@ File offset 0x4840.
.Lloc_004840:
    mov r0, r5
    bl import_veneer_000188
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4850.
.Lloc_004850:
    mov r0, r5
    bl import_veneer_000188
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4860.
.Lloc_004860:
    .fill 0x4, 1, 0x00

@ File offset 0x4864.
.Lloc_004864:
    .fill 0x4, 1, 0x00

@ File offset 0x4868.
.Lloc_004868:
    .fill 0x4, 1, 0x00

@ File offset 0x486c.
.type sub_00486c, %function
sub_00486c:
    cmp r0, #0
    blt .Lloc_004884
    ldr r1, .Lloc_0048a8
    ldr r2, [r1, #12]
    cmp r0, r2
    bcc .Lloc_004890

@ File offset 0x4884.
.Lloc_004884:
    mov r0, #0
    mov r1, r0
    bx lr

@ File offset 0x4890.
.Lloc_004890:
    ldr r1, [r1, #8]
    rsb r0, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    add r0, r0, #96
    ldrd r0, [r0]
    bx lr

@ File offset 0x48a8.
.Lloc_0048a8:
    .fill 0x4, 1, 0x00

@ File offset 0x48ac.
.type sub_0048ac, %function
sub_0048ac:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_0049a8
    ldr r0, [r0, #4]
    cmp r0, #3
    bne .Lloc_0049a8
    ldrb r0, [r5, #124]
    mov r7, #0
    cmp r0, #0
    bne .Lloc_00492c
    mov r4, #1
    strb r4, [r5, #124]
    mvn r2, #0
    ldr r0, [r5, #140]
    mov r3, r2
    bl import_veneer_000338
    lsrs r1, r0, #31
    blne import_veneer_000198
    add r0, r5, #140
    strb r4, [r5, #144]
    bl import_veneer_0002e0
    ldr r0, [r5, #140]
    add r4, r5, #140
    cmp r0, #0
    beq .Lloc_004920
    bl import_veneer_0002e8
    str r7, [r4]

@ File offset 0x4920.
.Lloc_004920:
    mvn r0, #0
    str r0, [r5, #136]
    strb r7, [r5, #124]

@ File offset 0x492c.
.Lloc_00492c:
    nop {0}
    bl import_veneer_000398
    ldr r1, [r5, #116]
    cmp r1, #0
    beq .Lloc_004954
    ldr r0, [r5, #4]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    str r7, [r5, #116]

@ File offset 0x4954.
.Lloc_004954:
    ldr r1, [r5, #120]
    cmp r1, #0
    beq .Lloc_004974
    ldr r0, [r5, #4]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    str r7, [r5, #120]

@ File offset 0x4974.
.Lloc_004974:
    mov r4, #0

@ File offset 0x4978.
.Lloc_004978:
    add r6, r5, r4, lsl #2
    ldr r1, [r6, #40]
    cmp r1, #0
    beq .Lloc_00499c
    ldr r0, [r5, #4]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    str r7, [r6, #40]

@ File offset 0x499c.
.Lloc_00499c:
    add r4, r4, #1
    cmp r4, #16
    blt .Lloc_004978

@ File offset 0x49a8.
.Lloc_0049a8:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0

@ File offset 0x49b4.
.type sub_0049b4, %function
sub_0049b4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    cmn r0, #1
    beq .Lloc_004a18
    bl sub_00463c
    mov r5, #0
    mov r0, r5
    mov r1, r5
    strb r5, [r4, #36]
    strd r0, [r4, #24]
    strb r5, [r4, #37]
    str r5, [r4, #32]
    ldr r0, [r4, #12]
    cmn r0, #1
    beq .Lloc_004a18
    bl sub_00103c
    mvn r0, #0
    str r0, [r4, #12]
    ldr r0, [r4, #4]
    ldr r1, [r4, #16]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    str r5, [r4, #16]

@ File offset 0x4a18.
.Lloc_004a18:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b .Lloc_0019d4

@ File offset 0x4a24.
.type sub_004a24, %function
sub_004a24:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r0, #16
    mov r6, r3
    str r0, [sp]
    ldr r7, [sp, #24]
    mov r5, r2
    mov r3, #1
    mov r0, r4
    bl sub_0019b8
    cmp r0, #0
    beq .Lloc_004abc
    ldrd r0, [r5, #8]
    mul r0, r0, r1
    mul r0, r0, r6
    lsl r1, r0, #1
    str r1, [r4, #20]
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r3, [r2, #8]
    mov r2, #32
    blx r3
    cmp r0, #0
    str r0, [r4, #16]
    beq .Lloc_004abc
    ldrd r0, [r5, #8]
    mov r2, r7
    bl sub_0009e0
    cmn r0, #1
    mov r5, #0
    str r0, [r4, #12]
    beq .Lloc_004ac0
    mov r1, #0
    str r1, [r4, #24]!
    add r4, r4, #4
    mov r0, r1
    stm r4, {r0, r5}
    mov r0, #1

@ File offset 0x4abc.
.Lloc_004abc:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4ac0.
.Lloc_004ac0:
    ldr r0, [r4, #4]
    ldr r1, [r4, #16]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    mov r0, #0
    str r5, [r4, #16]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4ae0.
.type sub_004ae0, %function
sub_004ae0:
    vldr s3, .Lliteral_004ca0
    push {r4, r5, r6, r7}
    mov ip, #0
    vstr s0, [r0, #92]
    vmul.f32 s0, s0, s3
    vldr s4, .Lliteral_004ca4
    vldr s1, .Lliteral_004ca8
    vldr s2, .Lliteral_004cac
    vldr s3, .Lliteral_004cb4
    ldr r1, .Lliteral_004cb8
    add r0, r0, #20
    mov r4, ip
    vmla.f32 s1, s0, s4
    vldr s0, .Lliteral_004cb0
    vmul.f32 s0, s1, s0
    vcmpe.f32 s0, s2
    vmrs APSR_nzcv, fpscr
    vabs.f32 s0, s0
    movcc r3, #1
    movcs r3, #0
    vmov r2, s0
    cmp r2, r1
    vldrge s1, .Lliteral_004cbc
    blt .Lloc_004b50

@ File offset 0x4b40.
.Lloc_004b40:
    vsub.f32 s0, s0, s1
    vmov r2, s0
    cmp r2, r1
    bge .Lloc_004b40

@ File offset 0x4b50.
.Lloc_004b50:
    vcvt.u32.f32 s1, s3
    ldr r6, .Lloc_004cc0
    cmp ip, #0
    vmov r1, s1
    vcvt.u32.f32 s1, s2
    uxth r2, r1
    vmov r1, s1
    vcvt.u32.f32 s1, s0
    uxth r1, r1
    vmov r5, s1
    vmov s1, r2
    and r2, r2, #255
    uxth r5, r5
    and r7, r5, #255
    vcvt.f32.u32 s5, s1
    vmov s1, r1
    and r1, r1, #255
    vcvt.f32.u32 s4, s1
    vmov s1, r5
    add r5, r6, r2, lsl #4
    add r2, r6, r1, lsl #4
    vsub.f32 s7, s3, s5
    vldr s5, [r5]
    add r1, r6, r7, lsl #4
    vcvt.f32.u32 s1, s1
    vldr s3, [r2, #4]
    vsub.f32 s8, s2, s4
    vldr s4, [r5, #4]
    add r5, r5, #8
    vldr s2, [r1]
    vldmia r5, {s9-s10}
    vsub.f32 s6, s0, s1
    vldr s0, [r2]
    add r2, r2, #8
    vldr s1, [r1, #4]
    add r1, r1, #8
    vldmia r2, {s11-s12}
    vmla.f32 s5, s7, s9
    vmla.f32 s4, s7, s10
    vldmia r1, {s13-s14}
    vmla.f32 s0, s8, s11
    vmla.f32 s3, s8, s12
    mov r1, #0
    vmla.f32 s2, s6, s13
    vmla.f32 s1, s6, s14
    str r1, [r0, #12]
    str r1, [r0, #28]
    vnegne.f32 s5, s5
    cmp r4, #0
    mov r2, #1065353216
    vnegne.f32 s0, s0
    cmp r3, #0
    add r3, r0, #56
    vnegne.f32 s2, s2
    vmul.f32 s9, s4, s1
    vmul.f32 s11, s1, s3
    vneg.f32 s6, s0
    vmul.f32 s8, s5, s2
    vmul.f32 s10, s4, s2
    vstr s6, [r0, #32]
    vmul.f32 s6, s5, s1
    vmul.f32 s2, s2, s3
    vmul.f32 s5, s5, s3
    vmul.f32 s3, s4, s3
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    vmov.f32 s1, s8
    vmov.f32 s7, s10
    stm r3, {r1, r2}
    vstr s11, [r0]
    vmla.f32 s1, s9, s0
    vnmls.f32 s7, s6, s0
    vmla.f32 s9, s8, s0
    vnmls.f32 s6, s10, s0
    vstr s2, [r0, #16]
    vstr s5, [r0, #36]
    vstr s3, [r0, #40]
    vstr s7, [r0, #4]
    vstr s6, [r0, #24]
    vstr s1, [r0, #8]
    vstr s9, [r0, #20]
    pop {r4, r5, r6, r7}
    bx lr

@ File offset 0x4ca0.
.Lliteral_004ca0:
    .word 0x40490fdb

@ File offset 0x4ca4.
.Lliteral_004ca4:
    .word 0x3bb60b61

@ File offset 0x4ca8.
.Lliteral_004ca8:
    .word 0xbfc90fdb

@ File offset 0x4cac.
.Lliteral_004cac:
    .fill 0x4, 1, 0x00

@ File offset 0x4cb0.
.Lliteral_004cb0:
    .word 0x4222f983

@ File offset 0x4cb4.
.Lliteral_004cb4:
    .word 0x43000000

@ File offset 0x4cb8.
.Lliteral_004cb8:
    .word 0x47800000

@ File offset 0x4cbc.
.Lliteral_004cbc:
    .word 0x47800000

@ Import _ZN2nn4math8internal10gSinCosTblE (VA 0x005b5e00)
@ File offset 0x4cc0.
.Lloc_004cc0:
    .fill 0x4, 1, 0x00

@ File offset 0x4cc4.
.type sub_004cc4, %function
sub_004cc4:
    add ip, sp, #12
    vldr s3, .Lliteral_004cf4
    mov r3, #0
    vldmia ip, {s0-s2}
    str r1, [r0]
    vstr s3, [r0, #84]
    strb r3, [r0, #88]
    str r2, [r0, #4]
    strb r3, [r0, #89]
    add r0, r0, #8
    vstmia r0, {s0-s2}
    bx lr

@ File offset 0x4cf4.
.Lliteral_004cf4:
    .word 0x3f800000

@ File offset 0x4cf8.
.type sub_004cf8, %function
sub_004cf8:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r1
    mov r6, r2
    mov r7, r3
    vpush {d8-d9}
    sub sp, sp, #68
    ldr r0, [r1, #8]
    ldr r9, [sp, #136]
    cmp r0, #6
    ldr r0, [r1, #20]
    moveq sl, #1
    movne sl, #2
    str r0, [sp, #36]
    ldr fp, [r1, #24]
    cmp r0, #512
    movgt r0, #1024
    strgt r0, [r9]
    bgt .Lloc_004d50
    cmp r0, #256
    movgt r0, #512
    movle r0, #256
    str r0, [r9]

@ File offset 0x4d50.
.Lloc_004d50:
    cmp sl, #2
    streq r0, [r9, #4]
    cmp fp, #512
    movgt r0, #1024
    strgt r0, [sp, #32]
    bgt .Lloc_004d78
    cmp fp, #256
    movgt r0, #512
    movle r0, #256
    str r0, [sp, #32]

@ File offset 0x4d78.
.Lloc_004d78:
    cmp sl, #0
    mov r4, #0
    ble .Lloc_004f68
    asr r0, fp, #1
    str r0, [sp, #52]
    ldr r0, [sp, #36]
    vldr s16, .Lliteral_004fb0
    vldr s17, .Lliteral_004fb4
    vldr s18, .Lliteral_004fb8
    asr r8, r0, #1
    b .Lloc_004dac

@ File offset 0x4da4.
.Lloc_004da4:
    cmp r4, #1
    beq .Lloc_004e5c

@ File offset 0x4dac.
.Lloc_004dac:
    ldr r0, [sp, #84]
    ldr r1, [r9]
    ldr r2, [sp, #32]
    ldr r0, [r0, #4]
    mul r1, r1, r2
    ldr r2, [r0]
    lsl r1, r1, #2
    ldr r3, [r2, #8]
    mov r2, #128
    blx r3
    cmp r0, #0
    str r0, [r6, r4, lsl #2]
    beq .Lloc_004fa0

@ File offset 0x4de0.
.Lloc_004de0:
    ldr r0, [r5, #8]
    cmp r0, #4
    cmpne r0, #5
    beq .Lloc_004e84
    cmp r0, #2
    cmpne r0, #3
    beq .Lloc_004ec8
    ldr r1, [r6, r4, lsl #2]
    ldr r2, .Lliteral_004fbc
    ldr r3, .Lliteral_004fc0
    str r1, [sp, #20]
    str r2, [sp, #16]
    ldr r1, [sp, #36]
    mov r0, #0
    str r0, [sp, #24]
    str r3, [sp, #12]
    stm sp, {r0, r1, fp}
    add r0, r4, r4, lsl #1
    ldr r1, [r9]
    ldr r2, [sp, #32]
    add r0, r7, r0, lsl #5
    mov r3, #0
    bl sub_004cc4

@ File offset 0x4e3c.
.Lloc_004e3c:
    ldr r0, [r5, #36]
    cmp r0, #1
    beq .Lloc_004f20
    cmp r0, #2
    beq .Lloc_004f3c
    cmp r0, #3
    beq .Lloc_004f4c
    b .Lloc_004f5c

@ File offset 0x4e5c.
.Lloc_004e5c:
    ldr r0, [r5, #8]
    cmp r0, #4
    cmpne r0, #5
    beq .Lloc_004e78
    cmp r0, #2
    cmpne r0, #3
    bne .Lloc_004dac

@ File offset 0x4e78.
.Lloc_004e78:
    ldr r0, [r6]
    str r0, [r6, #4]
    b .Lloc_004de0

@ File offset 0x4e84.
.Lloc_004e84:
    mov r0, #0
    ldr r3, [r6, r4, lsl #2]
    str r0, [sp, #24]
    stm sp, {r0, r8, fp}
    add ip, sp, #12
    ldr r2, .Lliteral_004fbc
    ldr r1, .Lliteral_004fc0
    add r0, r4, r4, lsl #1
    stm ip, {r1, r2, r3}
    mul r3, r8, r4
    ldr r1, [r9]
    ldr r2, [sp, #32]
    add r0, r7, r0, lsl #5
    bl sub_004cc4
    nop {0}
    nop {0}
    b .Lloc_004e3c

@ File offset 0x4ec8.
.Lloc_004ec8:
    ldr ip, [sp, #52]
    ldr r3, .Lliteral_004fbc
    ldr r2, .Lliteral_004fc0
    ldr r0, [r6, r4, lsl #2]
    mul ip, ip, r4
    strd r2, [sp, #12]
    ldr r3, [sp, #36]
    ldr r2, [sp, #52]
    mov r1, #0
    str r3, [sp, #4]
    str r2, [sp, #8]
    str ip, [sp]
    strd r0, [sp, #20]
    add r0, r4, r4, lsl #1
    ldr r1, [r9]
    ldr r2, [sp, #32]
    add r0, r7, r0, lsl #5
    mov r3, #0
    bl sub_004cc4
    nop {0}
    nop {0}
    b .Lloc_004e3c

@ File offset 0x4f20.
.Lloc_004f20:
    add r0, r4, r4, lsl #1
    vmov.f32 s0, s16
    add r0, r7, r0, lsl #5
    bl sub_004ae0
    nop {0}
    nop {0}
    b .Lloc_004f5c

@ File offset 0x4f3c.
.Lloc_004f3c:
    add r0, r4, r4, lsl #1
    vmov.f32 s0, s17
    add r0, r7, r0, lsl #5
    b .Lloc_004f58

@ File offset 0x4f4c.
.Lloc_004f4c:
    add r0, r4, r4, lsl #1
    vmov.f32 s0, s18
    add r0, r7, r0, lsl #5

@ File offset 0x4f58.
.Lloc_004f58:
    bl sub_004ae0

@ File offset 0x4f5c.
.Lloc_004f5c:
    add r4, r4, #1
    cmp r4, sl
    blt .Lloc_004da4

@ File offset 0x4f68.
.Lloc_004f68:
    ldr r0, [r5, #8]
    ldr r2, [sp, #84]
    mov r1, #1040
    cmp r0, #1
    cmpne r0, #3
    cmpne r0, #5
    streq r1, [r2, #40]
    ldreq r1, [sp, #84]
    mov r0, #1024
    streq r0, [r1, #44]
    strne r0, [r2, #40]
    ldrne r0, [sp, #84]
    strne r1, [r0, #44]
    mov r0, #1

@ File offset 0x4fa0.
.Lloc_004fa0:
    add sp, sp, #68
    vpop {d8-d9}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4fb0.
.Lliteral_004fb0:
    .word 0x42b40000

@ File offset 0x4fb4.
.Lliteral_004fb4:
    .word 0x43340000

@ File offset 0x4fb8.
.Lliteral_004fb8:
    .word 0x43870000

@ File offset 0x4fbc.
.Lliteral_004fbc:
    .word 0x00001401

@ File offset 0x4fc0.
.Lliteral_004fc0:
    .word 0x00006752

@ File offset 0x4fc4.
.type sub_004fc4, %function
sub_004fc4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #128
    ldr r0, [r0, #88]
    ldr r1, [r5, #92]
    subs r8, r0, r1
    beq .Lloc_005178
    bl import_veneer_000270
    bl import_veneer_0003a0
    vmov d8, r0, r1
    cmp r8, #0
    mov r4, #0
    movhi sl, #0
    movhi r9, #1
    bls .Lloc_005148

@ File offset 0x5004.
.Lloc_005004:
    ldr r0, [r5, #92]
    add r0, r0, r4
    and r6, r0, #3
    add r0, r6, r6, lsl #2
    add r7, r5, r0, lsl #2
    ldr r0, [r7, #8]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    add r1, sp, #124
    blx r2
    ldrb r0, [r7, #24]
    cmp r0, #0
    bne .Lloc_00513c
    ldr r0, [sp, #124]
    cmp r0, #0
    ble .Lloc_00513c
    ldrb r0, [r5, #7]
    cmp r0, #1
    beq .Lloc_005110
    add r0, r6, r6, lsl #2
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #12]
    ldr r0, [r0, #8]
    cmp r0, #0
    cmpne r0, #1
    ldrne r4, [sp, #124]
    beq .Lloc_005188

@ File offset 0x5070.
.Lloc_005070:
    ldr r0, [r7, #8]
    ldr r1, [r0]
    ldr r2, [r1, #24]
    add r1, sp, #36
    blx r2
    cmp r4, #3
    blt .Lloc_005098
    ldrb r0, [r5, #6]
    cmp r0, #1
    beq .Lloc_005198

@ File offset 0x5098.
.Lloc_005098:
    add r0, sp, #36

@ File offset 0x509c.
.Lloc_00509c:
    add r2, r0, #20
    ldrb r1, [r5, #5]
    ldm r2, {r2, ip}
    ldr r4, [r0, #16]
    ldr r3, [r7, #20]
    vldr s0, [r7, #16]
    sub r2, r2, ip, lsr #1
    sub r4, r4, ip, lsr #1
    str r2, [sp, #24]
    str r4, [sp, #20]
    sub r3, r3, ip
    vstr s0, [sp, #28]
    str r3, [sp, #32]
    ldr r3, [r0, #12]
    ldm r0, {r2, r4, r6}
    cmp r1, #1
    sub r3, r3, ip
    moveq r1, #0
    movne r1, #1
    str r3, [sp, #16]
    stm sp, {r1, r2, r4, r6}
    mov r2, #0
    ldr r1, [r0, #28]
    ldrb r3, [r5, #4]
    mov r0, ip
    bl sub_00567c
    strb r9, [r5, #7]
    nop {0}
    b .Lloc_005148

@ File offset 0x5110.
.Lloc_005110:
    nop {0}
    bl sub_0057ec
    cmp r0, #0
    nop {0}
    beq .Lloc_005178
    strb r9, [r7, #24]
    ldr r0, [r7, #8]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    strb sl, [r5, #7]

@ File offset 0x513c.
.Lloc_00513c:
    add r4, r4, #1
    cmp r4, r8
    bcc .Lloc_005004

@ File offset 0x5148.
.Lloc_005148:
    nop {0}
    bl import_veneer_000270
    nop {0}
    nop {0}
    bl import_veneer_0003a0
    vmov d0, r0, r1
    mov r0, #1
    vsub.f64 d0, d0, d8
    vstr d0, [r5, #96]
    add sp, sp, #128
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x5178.
.Lloc_005178:
    add sp, sp, #128
    mov r0, #1
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x5188.
.Lloc_005188:
    ldr r0, [sp, #124]
    add r0, r0, #1
    asr r4, r0, #1
    b .Lloc_005070

@ File offset 0x5198.
.Lloc_005198:
    cmp r4, #5
    ldr r0, [r5]
    movge r3, #0
    movlt r3, #1
    add r2, sp, #80
    add r1, sp, #36
    bl import_veneer_0003a8
    tst r0, #255
    movne r0, #0
    addeq r0, sp, #80
    beq .Lloc_00509c
    add sp, sp, #128
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x51d0.
.type sub_0051d0, %function
sub_0051d0:
    mov r1, #0
    str r1, [r0, #4]
    add r2, r0, #8
    mvn r3, #0
    stm r2, {r1, r3}
    str r1, [r0, #24]
    str r1, [r0, #28]
    str r1, [r0, #36]
    str r1, [r0, #40]
    mov r3, #1
    str r1, [r0, #44]
    strb r3, [r0, #48]
    mov ip, #2
    str r1, [r0, #352]
    strb ip, [r0, #356]
    strb r1, [r0, #357]
    strb r3, [r0, #358]
    str r1, [r0, #456]
    str r1, [r0, #460]
    str r1, [r0, #464]
    str r1, [r0, #760]
    mov r2, #0
    str r1, [r0, #1172]

@ File offset 0x522c.
.Lloc_00522c:
    add r3, r2, r2, lsl #1
    add ip, r0, r2, lsl #2
    add r3, r0, r3, lsl #3
    str r1, [ip, #764]
    str r1, [r3, #488]
    add r2, r2, #2
    str r1, [ip, #768]
    cmp r2, #8
    str r1, [r3, #512]
    blt .Lloc_00522c
    str r1, [r0, #1176]
    str r1, [r0, #1180]
    str r1, [r0, #1184]
    str r1, [r0, #1188]
    str r1, [r0, #1192]
    str r1, [r0, #1196]
    str r1, [r0, #1200]
    str r1, [r0, #1204]
    bx lr

@ File offset 0x5278.
.type sub_005278, %function
sub_005278:
    push {r4, r5, r6, lr}
    mov r5, r0
    bl sub_003fa0
    add r4, r5, #352
    mov r0, r4
    bl sub_004118
    ldr r0, [r4]
    bl import_veneer_0002d8
    mov r6, #0
    str r6, [r4]
    add r4, r5, #44
    mov r0, r4
    bl import_veneer_0002e0
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_0052c0
    bl import_veneer_0002e8
    str r6, [r4]

@ File offset 0x52c0.
.Lloc_0052c0:
    sub r0, r4, #44
    pop {r4, r5, r6, pc}

@ File offset 0x52c8.
.type sub_0052c8, %function
sub_0052c8:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #36
    mov r0, r1
    str r1, [r4, #56]
    ldr r1, [r1]
    mov r5, r2
    ldr r1, [r1, #36]
    blx r1
    mov r1, #0
    strd r0, [r4, #16]
    str r5, [r4, #60]
    ldr r1, [r5]
    mov r0, r5
    mov r2, #4
    ldr r3, [r1, #8]
    mov r1, #262144
    blx r3
    mov r2, #0
    mov r1, r0
    mov r3, r2
    str r1, [r4, #32]
    mov r6, r2
    mov r7, r2
    mov r0, r2
    mov ip, r2
    strd r2, [r4]
    strd r6, [r4, #8]
    add r1, r4, #24
    stm r1, {r0, ip}
    add r0, r4, #64
    bl import_veneer_0001c0
    mov r1, #0
    str r1, [sp]
    ldr r0, [r4, #76]
    ldr r7, .Lliteral_005474
    add r5, r4, #76
    cmp r0, #0
    mov r6, r1
    movne r0, r7
    bne .Lloc_005388
    mov r0, sp
    bl import_veneer_0002f0
    lsrs r1, r0, #31
    bne .Lloc_005388
    ldr r1, [sp]
    mov r0, #0
    str r1, [r5]

@ File offset 0x5388.
.Lloc_005388:
    lsrs r1, r0, #31
    blne import_veneer_000198
    str r6, [sp]
    ldr r0, [r4, #80]
    mov r1, #0
    add r5, r4, #80
    cmp r0, #0
    movne r0, r7
    bne .Lloc_0053cc
    mov r0, sp
    bl import_veneer_0002f0
    lsrs r1, r0, #31
    nop {0}
    bne .Lloc_0053cc
    ldr r1, [sp]
    mov r0, #0
    str r1, [r5]

@ File offset 0x53cc.
.Lloc_0053cc:
    lsrs r1, r0, #31
    blne import_veneer_000198
    add r0, r4, #76
    add r1, r4, #80
    strd r0, [r4, #84]
    ldr r0, .Lloc_005478
    mov r1, #4096
    bl import_veneer_0002f8
    ldr r1, .Lloc_005480
    mov ip, #4
    add r5, sp, #28
    str r1, [sp, #20]
    ldr r1, .Lloc_005484
    str ip, [sp, #16]
    mvn r3, #1
    str r1, [sp, #24]
    ldr r1, .Lloc_005488
    ldr r2, .Lloc_00547c
    add r0, r4, #48
    stm r5, {r1, r4}
    ldr r1, .Lloc_005478
    ldr r5, [r1, #8]
    ldr r1, [r1, #12]
    add r1, r1, r5
    add r5, sp, #8
    stm r5, {r3, r6}
    add r3, sp, #32
    stm sp, {r1, ip}
    add r1, sp, #16
    bl import_veneer_0001e0
    lsrs r1, r0, #31
    nop {0}
    blne import_veneer_000198
    ldr r0, [r4, #76]
    nop {0}
    bl import_veneer_000190
    lsrs r1, r0, #31
    nop {0}
    blne import_veneer_000198
    add sp, sp, #36
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x5474.
.Lliteral_005474:
    .word 0xe0a0183b

@ File offset 0x5478.
.Lloc_005478:
    .fill 0x4, 1, 0x00

@ File offset 0x547c.
.Lloc_00547c:
    .fill 0x4, 1, 0x00

@ File offset 0x5480.
.Lloc_005480:
    .fill 0x4, 1, 0x00

@ File offset 0x5484.
.Lloc_005484:
    .fill 0x4, 1, 0x00

@ File offset 0x5488.
.Lloc_005488:
    .fill 0x4, 1, 0x00

@ File offset 0x548c.
.type sub_00548c, %function
sub_00548c:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    ldr r7, .Lloc_0055e0
    vpush {d8}
    sub sp, sp, #12

@ File offset 0x54a0.
.Lloc_0054a0:
    nop {0}
    bl import_veneer_000270
    nop {0}
    nop {0}
    bl import_veneer_0003a0
    vmov d8, r0, r1
    mvn r0, #0
    mov r3, r0
    stm sp, {r0, r3}
    mov r2, #2
    add r1, r4, #84
    mov r3, #0
    add r0, sp, #8
    bl import_veneer_0003b0
    lsrs r1, r0, #31
    nop {0}
    blne import_veneer_000198
    ldr r0, [sp, #8]
    cmp r0, #0
    bne .Lloc_0055d4
    add r0, r4, #64
    bl import_veneer_000180
    add r0, r4, #8
    ldrd r0, [r0]
    ldrd r2, [r4]
    subs r0, r0, r2
    rsb r0, r0, #262144
    cmp r0, #65536
    bcs .Lloc_005528
    add r0, r4, #64
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_0054a0

@ File offset 0x5528.
.Lloc_005528:
    ldrd r2, [r4, #8]
    ldr r0, [r4, #16]
    subs r5, r0, r2
    ldrd r0, [r4, #8]
    cmp r5, #65536
    movhi r5, #65536
    mov r2, #262144
    mov r3, #0
    bl import_veneer_0001a0
    rsbs r0, r2, #262144
    cmp r5, r0
    ldr r6, [r4, #56]
    movhi r5, r0
    ldrd r0, [r4, #8]
    mov r2, #262144
    mov r3, #0
    bl import_veneer_0001a0
    ldr r0, [r4, #32]
    add r1, r2, r0
    ldr r0, [r6]
    mov r2, r5
    ldr r3, [r0, #44]
    mov r0, r6
    blx r3
    cmp r0, r5
    mov r6, r0
    blne import_veneer_000328
    ldrd r0, [r4, #8]
    adds r0, r0, r6
    adc r1, r1, #0
    strd r0, [r4, #8]
    add r0, r4, #64
    bl import_veneer_000188
    nop {0}
    nop {0}
    bl import_veneer_000270
    nop {0}
    nop {0}
    bl import_veneer_0003a0
    vmov d0, r0, r1
    vsub.f64 d0, d0, d8
    vstr d0, [r7]
    b .Lloc_0054a0

@ File offset 0x55d4.
.Lloc_0055d4:
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x55e0.
.Lloc_0055e0:
    .fill 0x4, 1, 0x00

@ File offset 0x55e4.
.type sub_0055e4, %function
sub_0055e4:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_read_value_return_at_0055e4, 0xc
    .set .Lloc_0055ec, sub_0055e4 + 0x8
#else
    ldr r0, .Lloc_0055ec
    bx lr

@ File offset 0x55ec.
.Lloc_0055ec:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x55f0.
.type sub_0055f0, %function
sub_0055f0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_set_word_10, 12
#else
    mov r1, #0
    str r1, [r0, #16]
    bx lr
#endif

@ File offset 0x55fc.
.type sub_0055fc, %function
sub_0055fc:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_float_fields_at_0055fc_uint32, 0x34
    .set .Lliteral_00562c, sub_0055fc + 0x30
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    vldr s0, .Lliteral_00562c
    str r1, [r0, #12]
    str r1, [r0, #16]
    vstr s0, [r0, #84]
    strb r1, [r0, #88]
    strb r1, [r0, #89]
    vstr s0, [r0, #92]
    bx lr

@ File offset 0x562c.
.Lliteral_00562c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5630.
.type sub_005630, %function
sub_005630:
    ldr r1, .Lloc_005670
    ldr r0, .Lloc_005674
    push {r4, lr}
    bl import_veneer_0003b8
    mov r0, #1
    bl import_veneer_0003c0
    ldr r0, .Lloc_005678
    bl import_veneer_0003c8
    ldr r0, .Lloc_005678
    ldr r0, [r0]
    bl import_veneer_0003d0
    lsrs r1, r0, #31
    beq .Lloc_00566c
    pop {r4, lr}
    b import_veneer_000198

@ File offset 0x566c.
.Lloc_00566c:
    pop {r4, pc}

@ File offset 0x5670.
.Lloc_005670:
    .fill 0x4, 1, 0x00

@ Import _ZN2nn3y2r3CTR6detail3Y2r9s_SessionE (VA 0x0065f074)
@ File offset 0x5674.
.Lloc_005674:
    .fill 0x4, 1, 0x00

@ File offset 0x5678.
.Lloc_005678:
    .fill 0x4, 1, 0x00

@ File offset 0x567c.
.type sub_00567c, %function
sub_00567c:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    add r0, sp, #72
    mov r5, r1
    mov fp, r2
    ldm r0, {r7, r8, r9}
    ldr r6, [sp, #56]
    ldr sl, [sp, #88]
    bl import_veneer_0003d8

@ File offset 0x56a0.
.Lloc_0056a0:
    nop {0}
    bl import_veneer_0003e0
    cmp r0, #0
    nop {0}
    bne .Lloc_0056a0
    ldr r0, .Lloc_0057e8
    ldr r0, [r0]
    bl import_veneer_0003d0
    mov r1, r0
    lsrs r0, r0, #31
    movne r0, r1
    blne import_veneer_000198
    mov r0, #1
    nop {0}
    bl import_veneer_0003e8
    mov r0, fp
    nop {0}
    bl import_veneer_0003f0
    mov r0, #0
    nop {0}
    bl import_veneer_0003f8
    mov r0, r6
    nop {0}
    bl import_veneer_000400
    mov r0, #1
    nop {0}
    bl import_veneer_0003c0
    sxth r0, r4
    nop {0}
    bl import_veneer_000408
    sxth r0, r5
    nop {0}
    bl import_veneer_000410
    ldr r0, [sp, #12]
    nop {0}
    bl import_veneer_000418
    mov r0, #255
    nop {0}
    bl import_veneer_000420
    mul r6, r4, r5
    sxth r3, r7
    sxth r2, r4
    ldr r0, [sp, #60]
    mov r1, r6
    bl import_veneer_000428
    add r0, r4, r4, lsr #31
    add r1, r5, r5, lsr #31
    asr r5, r0, #1
    asr r1, r1, #1
    sxth r2, r5
    mul r7, r5, r1
    sxth r3, r8
    ldr r0, [sp, #64]
    mov r1, r7
    bl import_veneer_000430
    sxth r2, r5
    sxth r3, r9
    ldr r0, [sp, #68]
    mov r1, r7
    bl import_veneer_000438
    cmp fp, #0
    moveq r0, #4
    beq .Lloc_0057b8
    cmp fp, #1
    moveq r0, #3
    beq .Lloc_0057b8
    cmp fp, #2
    cmpne fp, #3
    moveq r0, #2
    movne r0, #0

@ File offset 0x57b8.
.Lloc_0057b8:
    mul r3, sl, r0
    mul r2, r4, r0
    mul r1, r6, r0
    lsl r0, r3, #3
    lsl r2, r2, #3
    sxth r3, r0
    sxth r2, r2
    ldr r0, [sp, #84]
    bl import_veneer_000440
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    b import_veneer_000448

@ File offset 0x57e8.
.Lloc_0057e8:
    .fill 0x4, 1, 0x00

@ File offset 0x57ec.
.type sub_0057ec, %function
sub_0057ec:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_check_y2r_conversion_busy, 0x10
#else
    push {r4, lr}
    bl import_veneer_0003e0
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0x57fc.
.type sub_0057fc, %function
sub_0057fc:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_read_value_return_at_0057fc, 0xc
    .set .Lloc_005804, sub_0057fc + 0x8
#else
    ldr r0, .Lloc_005804
    bx lr

@ File offset 0x5804.
.Lloc_005804:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5808.
.type sub_005808, %function
sub_005808:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_imaadpcm_decoder_unpack_frame, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_000450
#endif

@ File offset 0x5810.
.type sub_005810, %function
sub_005810:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_imaadpcm_decoder_print_statistics, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_000458
#endif

@ File offset 0x5818.
.type sub_005818, %function
sub_005818:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_imaadpcm_decoder_create, 0x8
#else
    add r0, r0, #4
    b import_veneer_000460
#endif

@ File offset 0x5820.
.type sub_005820, %function
sub_005820:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_imaadpcm_decoder_release, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_000468
#endif

@ File offset 0x5828.
.type sub_005828, %function
sub_005828:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_imaadpcm_decoder_get_frame, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_000470
#endif

@ File offset 0x5830.
.type sub_005830, %function
sub_005830:
    ldr r1, .Lloc_005854
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_000468
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000478

@ File offset 0x5854.
.Lloc_005854:
    .fill 0x4, 1, 0x00

@ File offset 0x5858.
.type sub_005858, %function
sub_005858:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_write_fields_return_at_005858, 0x24
    .set .Lloc_005878, sub_005858 + 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_005878
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_000468
    mov r0, r4
    pop {r4, pc}

@ File offset 0x5878.
.Lloc_005878:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x587c.
.type sub_00587c, %function
sub_00587c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_mobiclip_decoder_unpack_frame, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_000480
#endif

@ File offset 0x5884.
.type sub_005884, %function
sub_005884:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_mobiclip_decoder_print_statistics, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_000488
#endif

@ File offset 0x588c.
.type sub_00588c, %function
sub_00588c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_mobiclip_decoder_get_nb_pushed_frame, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_000490
#endif

@ File offset 0x5894.
.type sub_005894, %function
sub_005894:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_mobiclip_decoder_get_queue_capacity, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_000498
#endif

@ File offset 0x589c.
.type sub_00589c, %function
sub_00589c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_return_2_at_00589c, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x58a4.
.type sub_0058a4, %function
sub_0058a4:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_mobiclip_decoder_create, 0x8
#else
    add r0, r0, #4
    b import_veneer_0004a0
#endif

@ File offset 0x58ac.
.type sub_0058ac, %function
sub_0058ac:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_mobiclip_decoder_release, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_0004a8
#endif

@ File offset 0x58b4.
.type sub_0058b4, %function
sub_0058b4:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_mobiclip_decoder_get_frame, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_0004b0
#endif

@ File offset 0x58bc.
.type sub_0058bc, %function
sub_0058bc:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_mobiclip_decoder_pop_frame, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_0004b8
#endif

@ File offset 0x58c4.
.type sub_0058c4, %function
sub_0058c4:
    ldr r1, .Lloc_0058e8
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_0004a8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000478

@ File offset 0x58e8.
.Lloc_0058e8:
    .fill 0x4, 1, 0x00

@ File offset 0x58ec.
.type sub_0058ec, %function
sub_0058ec:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_write_fields_return_at_0058ec, 0x24
    .set .Lloc_00590c, sub_0058ec + 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00590c
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_0004a8
    mov r0, r4
    pop {r4, pc}

@ File offset 0x590c.
.Lloc_00590c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5910.
.type sub_005910, %function
sub_005910:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_fastaudio_decoder_unpack_frame, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_0004c0
#endif

@ File offset 0x5918.
.type sub_005918, %function
sub_005918:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_fastaudio_decoder_print_statistics, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_0004c8
#endif

@ File offset 0x5920.
.type sub_005920, %function
sub_005920:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_fastaudio_decoder_create, 0x8
#else
    add r0, r0, #4
    b import_veneer_0004d0
#endif

@ File offset 0x5928.
.type sub_005928, %function
sub_005928:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_fastaudio_decoder_release, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_0004d8
#endif

@ File offset 0x5930.
.type sub_005930, %function
sub_005930:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_fastaudio_decoder_get_frame, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_0004e0
#endif

@ File offset 0x5938.
.type sub_005938, %function
sub_005938:
    ldr r1, .Lloc_00595c
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_0004d8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000478

@ File offset 0x595c.
.Lloc_00595c:
    .fill 0x4, 1, 0x00

@ File offset 0x5960.
.type sub_005960, %function
sub_005960:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_write_fields_return_at_005960, 0x24
    .set .Lloc_005980, sub_005960 + 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_005980
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_0004d8
    mov r0, r4
    pop {r4, pc}

@ File offset 0x5980.
.Lloc_005980:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5984.
.type sub_005984, %function
sub_005984:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_forward_at_005984, 0x4
#else
    b import_veneer_000478
#endif

@ File offset 0x5988.
.type sub_005988, %function
sub_005988:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x598c.
.type sub_00598c, %function
sub_00598c:
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_0004e8
    mov r1, pc
    lsrs r2, r0, #31
    beq .Lloc_0059ac
    pop {r4, lr}
    b import_veneer_0004f0

@ File offset 0x59ac.
.Lloc_0059ac:
    pop {r4, pc}

@ File offset 0x59b0.
.type sub_0059b0, %function
sub_0059b0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_file_input_stream_try_set_position, 0x8
#else
    add r0, r0, #4
    b import_veneer_0004e8
#endif

@ File offset 0x59b8.
.type sub_0059b8, %function
sub_0059b8:
    push {r3, lr}
    mov r3, r2
    mov r2, r1
    add r0, r0, #4
    mov r1, sp
    bl import_veneer_0004f8
    mov r1, pc
    lsrs r2, r0, #31
    blne import_veneer_0004f0
    ldr r0, [sp]
    pop {r3, pc}

@ File offset 0x59e4.
.type sub_0059e4, %function
sub_0059e4:
    push {r3, lr}
    add r0, r0, #4
    ldr r1, [sp, #8]
    str r1, [sp]
    bl import_veneer_000500
    mov r1, pc
    lsrs r2, r0, #31
    beq .Lloc_005a0c
    pop {r3, lr}
    b import_veneer_0004f0

@ File offset 0x5a0c.
.Lloc_005a0c:
    pop {r3, pc}

@ File offset 0x5a10.
.type sub_005a10, %function
sub_005a10:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_file_input_stream_try_read, 0x8
#else
    add r0, r0, #4
    b import_veneer_0004f8
#endif

@ File offset 0x5a18.
.type sub_005a18, %function
sub_005a18:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_file_input_stream_try_seek, 0x18
#else
    push {r3, lr}
    add r0, r0, #4
    ldr r1, [sp, #8]
    str r1, [sp]
    bl import_veneer_000500
    pop {r3, pc}
#endif

@ File offset 0x5a30.
.type sub_005a30, %function
sub_005a30:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r0, [r0, #4]
    bics r1, r0, #1
    beq .Lloc_005a64
    tst r0, #1
    blne import_veneer_000328
    ldr r0, [r4]
    bic r0, r0, #1
    bl import_veneer_000330
    mov r0, #0
    str r0, [r4]

@ File offset 0x5a64.
.Lloc_005a64:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000478

@ File offset 0x5a70.
.type sub_005a70, %function
sub_005a70:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r0, [r0, #4]
    bics r1, r0, #1
    beq .Lloc_005aa4
    tst r0, #1
    blne import_veneer_000328
    ldr r0, [r4]
    bic r0, r0, #1
    bl import_veneer_000330
    mov r0, #0
    str r0, [r4]

@ File offset 0x5aa4.
.Lloc_005aa4:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5aac.
.type sub_005aac, %function
sub_005aac:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x5ab0.
.type sub_005ab0, %function
sub_005ab0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x5ab4.
.type sub_005ab4, %function
sub_005ab4:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_call_and_return_value_at_005ab4, 0x14
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000348
    mov r0, r4
    pop {r4, pc}
#endif

@ File offset 0x5ac8.
.type sub_005ac8, %function
sub_005ac8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    cmp r0, #0
    beq .Lloc_005ae8
    bl import_veneer_0002e8
    mov r0, #0
    str r0, [r4]

@ File offset 0x5ae8.
.Lloc_005ae8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x5af0.
.type sub_005af0, %function
sub_005af0:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002e0
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_005b14
    bl import_veneer_0002e8
    mov r0, #0
    str r0, [r4]

@ File offset 0x5b14.
.Lloc_005b14:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x5b1c.
.type sub_005b1c, %function
sub_005b1c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_005b1c, 0xc
#else
    ldr r2, [r0]
    ldr r2, [r2, #12]
    bx r2
#endif

@ File offset 0x5b28.
.type sub_005b28, %function
sub_005b28:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x5b2c.
.type sub_005b2c, %function
sub_005b2c:
    vldr s0, .Lliteral_005b48
    vldr s1, .Lliteral_005b4c
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x5b48.
.Lliteral_005b48:
    .fill 0x4, 1, 0x00

@ File offset 0x5b4c.
.Lliteral_005b4c:
    .word 0x3f800000

@ File offset 0x5b50.
.type sub_005b50, %function
sub_005b50:
    push {r4, lr}
    ldr r1, .Lloc_005bc4
    mov r3, #4
    vpush {d8}
    mov r2, #16
    vldr s17, .Lliteral_005bbc
    vldr s16, .Lliteral_005bc0
    bl import_veneer_000230
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    add r2, r0, #36
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstmia r2, {s16-s17}
    vstr s16, [r0, #44]
    add r0, r0, #48
    vstr s16, [r0]
    vstr s16, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s16-s17}
    vpop {d8}
    pop {r4, pc}

@ File offset 0x5bbc.
.Lliteral_005bbc:
    .word 0x3f800000

@ File offset 0x5bc0.
.Lliteral_005bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x5bc4.
.Lloc_005bc4:
    .fill 0x4, 1, 0x00

@ File offset 0x5bc8.
.type sub_005bc8, %function
sub_005bc8:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x5bcc.
.type sub_005bcc, %function
sub_005bcc:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x5bd0.
.type sub_005bd0, %function
sub_005bd0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_005c04
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_005bf8
    bl import_veneer_000508
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x5bf8.
.Lloc_005bf8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000478

@ File offset 0x5c04.
.Lloc_005c04:
    .fill 0x4, 1, 0x00

@ File offset 0x5c08.
.type sub_005c08, %function
sub_005c08:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_005c38
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_005c30
    bl import_veneer_000508
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x5c30.
.Lloc_005c30:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x5c38.
.Lloc_005c38:
    .fill 0x4, 1, 0x00

@ File offset 0x5c3c.
.type sub_005c3c, %function
sub_005c3c:
    ldr r1, .Lloc_005c68
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #28]
    bl import_veneer_000508
    add r0, r4, #4
    bl import_veneer_000510
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000478

@ File offset 0x5c68.
.Lloc_005c68:
    .fill 0x4, 1, 0x00

@ File offset 0x5c6c.
.type sub_005c6c, %function
sub_005c6c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_call_sequence_at_005c6c_uint32, 0x2c
    .set .Lloc_005c94, sub_005c6c + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_005c94
    str r0, [r4]
    ldr r0, [r4, #28]
    bl import_veneer_000508
    add r0, r4, #4
    bl import_veneer_000510
    mov r0, r4
    pop {r4, pc}

@ File offset 0x5c94.
.Lloc_005c94:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5c98.
.type sub_005c98, %function
sub_005c98:
    push {r4, r5, r6, lr}
    sub sp, sp, #8
    mov r4, r0
    add r0, sp, #24
    add lr, r4, #8
    ldm r0, {r5, ip}
    mov r6, #0
    str r2, [r4, #4]
    stm lr, {r2, r3, r5}
    add lr, r4, #2048
    strb ip, [r4, #2124]
    add lr, lr, #88
    str r6, [r4, #2128]
    mov r0, r6
    mov r1, r6
    str r6, [r4, #2132]
    stm lr, {r0, r1}
    mov r0, #5
    bl import_veneer_0001c8
    mov r3, #0
    mov r2, #3145728
    mvn r1, #1
    str r6, [sp]
    str r6, [sp, #4]
    bl import_veneer_000518
    ldr r1, .Lloc_005da0
    str r0, [r1, #8]
    ldr r1, .Lloc_005da4
    ldr r0, .Lloc_005da8
    bl import_veneer_000520
    ldr r1, .Lloc_005da4
    ldr r0, .Lloc_005da8
    bl import_veneer_000528
    ldr r1, .Lloc_005da4
    ldr r0, .Lloc_005da8
    bl import_veneer_000530
    ldr r1, .Lloc_005da4
    ldr r0, .Lloc_005da8
    bl import_veneer_000538
    ldr r1, .Lloc_005da4
    ldr r0, .Lloc_005da8
    bl import_veneer_000540
    ldrb r0, [r4, #2124]
    cmp r0, #0
    beq .Lloc_005d7c
    vldr s0, .Lliteral_005dac
    bl import_veneer_000548
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #1
    bl sub_000b0c
    bl sub_000dac
    mov r5, r0
    bl import_veneer_000550
    str r6, [r0, #492]
    mcr p15, 0, r6, c7, c10, 5
    str r5, [r0, #488]

@ File offset 0x5d7c.
.Lloc_005d7c:
    nop {0}
    bl sub_005630
    nop {0}
    nop {0}
    bl import_veneer_000558
    add sp, sp, #8
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000560

@ File offset 0x5da0.
.Lloc_005da0:
    .fill 0x4, 1, 0x00

@ File offset 0x5da4.
.Lloc_005da4:
    .fill 0x4, 1, 0x00

@ File offset 0x5da8.
.Lloc_005da8:
    .fill 0x4, 1, 0x00

@ File offset 0x5dac.
.Lliteral_005dac:
    .word 0x3f800000

@ File offset 0x5db0.
.type sub_005db0, %function
sub_005db0:
    add r0, r0, #608
    b .Lloc_0011d0

@ File offset 0x5db8.
.type sub_005db8, %function
sub_005db8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, #0
    add r5, r0, #2128

@ File offset 0x5dc8.
.Lloc_005dc8:
    ldr r0, [r4, #2128]
    cmp r0, #8
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_005ef8

@ File offset 0x5dd8.
.Lloc_005dd8:
    .fill 0x4, 1, 0x00

@ File offset 0x5ddc.
.Lloc_005ddc:
    .fill 0x4, 1, 0x00

@ File offset 0x5de0.
.Lloc_005de0:
    .fill 0x4, 1, 0x00

@ File offset 0x5de4.
.Lloc_005de4:
    .fill 0x4, 1, 0x00

@ File offset 0x5de8.
.Lloc_005de8:
    .fill 0x4, 1, 0x00

@ File offset 0x5dec.
.Lloc_005dec:
    .fill 0x4, 1, 0x00

@ File offset 0x5df0.
.Lloc_005df0:
    .fill 0x4, 1, 0x00

@ File offset 0x5df4.
.Lloc_005df4:
    .fill 0x4, 1, 0x00

@ File offset 0x5df8.
.type sub_005df8, %function
sub_005df8:
    nop {0}
    bl import_veneer_000558
    mov r1, r4
    nop {0}
    bl import_veneer_000568
    add r0, r4, #608
    nop {0}
    bl sub_003efc
    ldr r0, [r4, #2128]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005dc8

@ File offset 0x5e28.
.type sub_005e28, %function
sub_005e28:
    add r0, r4, #416
    bl sub_003ec4
    add r0, r4, #608
    nop {0}
    bl sub_003d14
    ldr r0, [r4, #2128]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005dc8

@ File offset 0x5e4c.
.type sub_005e4c, %function
sub_005e4c:
    add r0, r4, #608
    bl sub_003fa0
    ldr r0, [r4, #2128]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005dc8

@ File offset 0x5e64.
.type sub_005e64, %function
sub_005e64:
    ldr r1, [r4, #16]
    add r0, r4, #72
    bl sub_003c40
    ldr r0, [r4, #2128]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005dc8

@ File offset 0x5e80.
.type sub_005e80, %function
sub_005e80:
    add r0, r4, #416
    bl sub_0049b4
    ldr r0, [r4, #2128]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005dc8

@ File offset 0x5e98.
.type sub_005e98, %function
sub_005e98:
    ldr r0, [r4, #2008]
    bl import_veneer_000320
    str r6, [r4, #2008]
    ldr r0, [r4, #2128]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005dc8

@ File offset 0x5eb4.
.type sub_005eb4, %function
sub_005eb4:
    add r0, r4, #2016
    bl sub_003b2c
    ldr r0, [r4, #2128]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005dc8

@ File offset 0x5ecc.
.type sub_005ecc, %function
sub_005ecc:
    ldr r0, [r4, #52]
    bics r1, r0, #1
    beq .Lloc_005f0c
    tst r0, #1
    blne import_veneer_000328
    ldr r0, [r4, #52]
    bic r0, r0, #1
    bl import_veneer_000330
    str r6, [r4, #52]
    nop {0}
    b .Lloc_005f0c

@ File offset 0x5ef8.
.Lloc_005ef8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x5f0c.
.Lloc_005f0c:
    ldr r7, .Lloc_00601c
    add r5, r4, #2048
    add r5, r5, #84

@ File offset 0x5f18.
.Lloc_005f18:
    ldr r0, [r4, #2132]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_006000

@ File offset 0x5f28.
.Lloc_005f28:
    .fill 0x4, 1, 0x00

@ File offset 0x5f2c.
.Lloc_005f2c:
    .fill 0x4, 1, 0x00

@ File offset 0x5f30.
.Lloc_005f30:
    .fill 0x4, 1, 0x00

@ File offset 0x5f34.
.Lloc_005f34:
    .fill 0x4, 1, 0x00

@ File offset 0x5f38.
.Lloc_005f38:
    .fill 0x4, 1, 0x00

@ File offset 0x5f3c.
.type sub_005f3c, %function
sub_005f3c:
    nop {0}
    bl sub_003af8
    ldr r0, [r4, #2132]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005f18

@ File offset 0x5f54.
.type sub_005f54, %function
sub_005f54:
    nop {0}
    bl import_veneer_000578
    nop {0}
    nop {0}
    bl import_veneer_000580
    ldr r0, [r4, #2132]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005f18

@ File offset 0x5f78.
.type sub_005f78, %function
sub_005f78:
    nop {0}
    bl import_veneer_000588
    nop {0}
    nop {0}
    bl import_veneer_000590
    nop {0}
    nop {0}
    bl import_veneer_000598
    ldr r0, [r4, #2132]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005f18

@ File offset 0x5fa8.
.type sub_005fa8, %function
sub_005fa8:
    ldr r0, [r7, #8]
    bl import_veneer_0005a0
    str r6, [r7, #8]
    ldr r0, [r4, #2132]
    add r1, r0, #1
    str r1, [r5]
    b .Lloc_005f18

@ File offset 0x5fc4.
.type sub_005fc4, %function
sub_005fc4:
    ldrb r0, [r4, #2124]
    cmp r0, #0
    beq .Lloc_006014
    add r0, r4, #416
    bl sub_003ec4
    nop {0}
    nop {0}
    bl import_veneer_000550
    str r6, [r0, #492]
    mcr p15, 0, r6, c7, c10, 5
    str r6, [r0, #488]
    bl sub_003968
    nop {0}
    nop {0}
    b .Lloc_006014

@ File offset 0x6000.
.Lloc_006000:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x6014.
.Lloc_006014:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x601c.
.Lloc_00601c:
    .fill 0x4, 1, 0x00

@ File offset 0x6020.
.type sub_006020, %function
sub_006020:
    add r0, r0, #608
    b .Lloc_003f14

@ File offset 0x6028.
.type sub_006028, %function
sub_006028:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_call_and_return_at_006028_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    add r0, r0, #416
    bl sub_003ec4
    add r0, r4, #608
    pop {r4, lr}
    b sub_003d14
#endif

@ File offset 0x6044.
.type sub_006044, %function
sub_006044:
    add r0, r0, #16
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, #0
    add r0, r0, #608
    bl sub_0028f4
    cmp r0, #0
    beq .Lloc_00608c
    add r0, r4, #608
    bl sub_003794
    cmp r1, #0
    blt .Lloc_00608c
    add r0, r4, #72
    bl sub_0011ec
    add r0, r4, #72
    bl sub_001248
    mov r5, #1

@ File offset 0x608c.
.Lloc_00608c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x6094.
.type sub_006094, %function
sub_006094:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    add r7, r0, #2048
    mov r5, r1
    ldrb r0, [r0, #2124]
    sub sp, sp, #12
    cmp r0, #0
    vldrne s0, [r5, #8]
    blne import_veneer_000548
    mov r2, #25
    mov r1, r5
    add r0, r4, #20
    bl import_veneer_0005a8
    ldr r0, [r5, #12]
    mov r8, #0
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r4, #2125]
    beq .Lloc_0060fc
    bl import_veneer_000310
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_0005b0
    strb r8, [r4, #2125]
    str r8, [r4, #2120]

@ File offset 0x60fc.
.Lloc_0060fc:
    ldr r1, [r5]
    str r8, [r4, #64]
    str r8, [r4, #68]
    str r8, [r4, #56]
    add r0, r4, #52
    mov r2, #1
    str r8, [r4, #60]
    bl import_veneer_0005b8
    lsrs r0, r0, #31
    nop {0}
    blne import_veneer_000328
    ldr r2, [r4, #4]
    add r1, r4, #48
    add r0, r4, #2016
    bl sub_0052c8
    add r0, r4, #2016
    nop {0}
    bl sub_0055e4
    mov r1, r0
    add r0, r4, #1024
    add r0, r0, #984
    add r2, r4, #2016
    mov r6, r0
    bl import_veneer_0005c0
    add r1, r4, #416
    add r0, r4, #72
    strd r0, [sp]
    ldr r1, [r4, #4]
    add r3, r4, #2000
    mov r2, r6
    add r0, r4, #608
    bl sub_003168

@ File offset 0x617c.
.Lloc_00617c:
    add r0, r4, #608
    bl sub_003efc
    add r0, r4, #608
    nop {0}
    ldr r0, [r0, #16]
    cmp r0, #7
    cmpne r0, #1
    bne .Lloc_00617c
    add r0, r4, #608
    ldr r0, [r0, #16]
    cmp r0, #7
    nop {0}
    beq .Lloc_00642c
    ldr r0, [r5, #20]
    ldr r9, .Lliteral_006434
    add r5, r4, #2048
    cmp r0, #0
    add r5, r5, #88
    beq .Lloc_006254
    cmp r0, #1
    beq .Lloc_0062e4
    cmp r0, #5
    beq .Lloc_006374
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x61ec.
.Lloc_0061ec:
    mov r1, #0
    add r0, r4, #608
    bl sub_002b58
    add r0, r4, #608
    nop {0}
    ldr r0, [r0, #1368]
    cmn r0, #1
    ldrbne r0, [r7, #76]
    cmpne r0, #0
    beq .Lloc_006244
    add r0, r4, #608
    ldr r0, [r0, #1368]
    mov r1, r0
    add r0, r4, #608
    bl sub_0026b4
    mov r1, #16
    mov r2, r0
    str r1, [sp]
    ldr r1, [r4, #8]
    mov r3, #1
    add r0, r4, #416
    bl sub_004a24

@ File offset 0x6244.
.Lloc_006244:
    add sp, sp, #12
    add r0, r4, #608
    pop {r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_003f14

@ File offset 0x6254.
.Lloc_006254:
    mov r2, #0
    mov r1, r2
    add r0, r4, #608
    bl sub_0036cc
    mov r1, #0
    add r0, r4, #608
    bl sub_0036c0
    mov r1, r0
    add r0, r4, #608
    bl sub_0036a0
    mov r6, r0
    add r1, r4, #8
    stm sp, {r6, r8}
    ldm r1, {r1, r2, r3}
    add r0, r4, #72
    bl sub_003554
    ldr r0, [r6, #16]
    ldr r2, [r6, #12]
    mov r3, #0
    umull r0, r1, r0, r9
    bl import_veneer_0001a0
    add ip, r4, #2048
    add ip, ip, #88
    stm ip, {r0, r1}
    mov r1, r6
    add r0, r4, #608
    bl sub_003530
    ldr r2, [r5]
    asr r3, r0, #31
    ldr r1, [r5, #4]
    umull ip, r6, r0, r2
    mla r2, r3, r2, r6
    mla r0, r0, r1, r2
    str r0, [r5, #4]
    str ip, [r5]
    b .Lloc_0061ec

@ File offset 0x62e4.
.Lloc_0062e4:
    mov r2, #0
    mov r1, #1
    add r0, r4, #608
    bl sub_0036cc
    mov r1, #1
    add r0, r4, #608
    bl sub_0036c0
    mov r1, r0
    add r0, r4, #608
    bl sub_0036a0
    add r1, r4, #8
    str r0, [sp, #4]
    str r8, [sp]
    ldm r1, {r1, r2, r3}
    mov r6, r0
    add r0, r4, #72
    bl sub_003554
    ldr r0, [r6, #16]
    ldr r2, [r6, #12]
    mov r3, #0
    umull r0, r1, r0, r9
    bl import_veneer_0001a0
    add ip, r4, #2048
    add ip, ip, #88
    stm ip, {r0, r1}
    mov r1, r6
    add r0, r4, #608
    bl sub_003530
    ldm r5, {r1, r2}
    asr r3, r0, #31
    umull ip, r6, r0, r1
    mla r1, r3, r1, r6
    mla r0, r0, r2, r1
    str r0, [r5, #4]
    str ip, [r5]
    b .Lloc_0061ec

@ File offset 0x6374.
.Lloc_006374:
    mov r2, #0
    mov r1, r2
    add r0, r4, #608
    bl sub_0036cc
    mov r2, #1
    mov r1, r2
    add r0, r4, #608
    bl sub_0036cc
    mov r1, #0
    add r0, r4, #608
    bl sub_0036c0
    mov r1, r0
    add r0, r4, #608
    bl sub_0036a0
    mov r6, r0
    mov r1, #1
    add r0, r4, #608
    bl sub_0036c0
    mov r1, r0
    add r0, r4, #608
    bl sub_0036a0
    add r1, r4, #8
    str r0, [sp, #4]
    str r6, [sp]
    ldm r1, {r1, r2, r3}
    add r0, r4, #72
    bl sub_003554
    ldr r0, [r6, #16]
    ldr r2, [r6, #12]
    mov r3, #0
    umull r0, r1, r0, r9
    bl import_veneer_0001a0
    add r8, r4, #2048
    add r8, r8, #88
    stm r8, {r0, r1}
    mov r1, r6
    add r0, r4, #608
    bl sub_003530
    ldm r5, {r1, r2}
    asr r3, r0, #31
    umull ip, r6, r0, r1
    mla r1, r3, r1, r6
    mla r0, r0, r2, r1
    str r0, [r5, #4]
    str ip, [r5]
    b .Lloc_0061ec

@ File offset 0x642c.
.Lloc_00642c:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6434.
.Lliteral_006434:
    .word 0x000f4240

@ File offset 0x6438.
.type sub_006438, %function
sub_006438:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r5, r0, #2128
    ldr r0, [r0, #2128]
    mov r6, #0
    cmp r0, #8
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_006594

@ File offset 0x6458.
.Lloc_006458:
    .fill 0x4, 1, 0x00

@ File offset 0x645c.
.Lloc_00645c:
    .fill 0x4, 1, 0x00

@ File offset 0x6460.
.Lloc_006460:
    .fill 0x4, 1, 0x00

@ File offset 0x6464.
.Lloc_006464:
    .fill 0x4, 1, 0x00

@ File offset 0x6468.
.Lloc_006468:
    .fill 0x4, 1, 0x00

@ File offset 0x646c.
.Lloc_00646c:
    .fill 0x4, 1, 0x00

@ File offset 0x6470.
.Lloc_006470:
    .fill 0x4, 1, 0x00

@ File offset 0x6474.
.Lloc_006474:
    .fill 0x4, 1, 0x00

@ File offset 0x6478.
.type sub_006478, %function
sub_006478:
    nop {0}
    bl import_veneer_000558
    mov r1, r4
    nop {0}
    bl import_veneer_000568
    add r0, r4, #608
    nop {0}
    bl sub_003efc
    ldr r0, [r4, #2128]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x64ac.
.type sub_0064ac, %function
sub_0064ac:
    add r0, r4, #416
    bl sub_003ec4
    add r0, r4, #608
    nop {0}
    bl sub_003d14
    ldr r0, [r4, #2128]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x64d4.
.type sub_0064d4, %function
sub_0064d4:
    add r0, r4, #608
    bl sub_003fa0
    ldr r0, [r4, #2128]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x64f0.
.type sub_0064f0, %function
sub_0064f0:
    ldr r1, [r4, #16]
    add r0, r4, #72
    bl sub_003c40
    ldr r0, [r4, #2128]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x6510.
.type sub_006510, %function
sub_006510:
    add r0, r4, #416
    bl sub_0049b4
    ldr r0, [r4, #2128]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x652c.
.type sub_00652c, %function
sub_00652c:
    ldr r0, [r4, #2008]
    bl import_veneer_000320
    str r6, [r4, #2008]
    ldr r0, [r4, #2128]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x654c.
.type sub_00654c, %function
sub_00654c:
    add r0, r4, #2016
    bl sub_003b2c
    ldr r0, [r4, #2128]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x6568.
.type sub_006568, %function
sub_006568:
    ldr r0, [r4, #52]
    bics r1, r0, #1
    beq .Lloc_00658c
    tst r0, #1
    blne import_veneer_000328
    ldr r0, [r4, #52]
    bic r0, r0, #1
    bl import_veneer_000330
    str r6, [r4, #52]

@ File offset 0x658c.
.Lloc_00658c:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x6594.
.Lloc_006594:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x65b0.
.type sub_0065b0, %function
sub_0065b0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #2125]
    cmp r0, #3
    moveq r0, #0
    beq .Lloc_006784
    add r0, r4, #416
    bl sub_001860
    cmp r0, #0
    beq .Lloc_0065f8
    add r0, r4, #416
    bl sub_0017f0
    add r0, r4, #608
    bl sub_001be8
    add r0, r4, #608
    bl sub_001ce4
    add r0, r4, #416
    bl sub_0018c0

@ File offset 0x65f8.
.Lloc_0065f8:
    add r0, r4, #608
    bl sub_002e90
    cmp r0, #0
    nop {0}
    bne .Lloc_006660
    add r0, r4, #608
    bl sub_003794
    add r2, r4, #2048
    add r2, r2, #88
    ldm r2, {r2, r3}
    subs r0, r0, r2
    sbcs r0, r1, r3
    blt .Lloc_006640
    add r0, r4, #608
    bl sub_001e78
    nop {0}
    nop {0}
    b .Lloc_006660

@ File offset 0x6640.
.Lloc_006640:
    nop {0}
    bl import_veneer_0005c8
    add r0, r4, #608
    nop {0}
    bl sub_002c64
    cmp r0, #0
    addne r0, r4, #608
    blne sub_00203c

@ File offset 0x6660.
.Lloc_006660:
    ldrb r1, [r4, #2125]
    add r0, r4, #2048
    add r5, r4, #2048
    cmp r1, #0
    add r0, r0, #72
    beq .Lloc_00668c
    cmp r1, #1
    beq .Lloc_006788
    cmp r1, #2
    beq .Lloc_006714
    b .Lloc_006788

@ File offset 0x668c.
.Lloc_00668c:
    ldr r1, [r4, #2120]
    add r1, r1, #1
    str r1, [r0]
    ldrb r0, [r5, #76]
    cmp r0, #0
    beq .Lloc_0066d0
    ldrb r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0066d0
    vmov s0, r1
    vldr s2, [r4, #28]
    vldr s1, [r4, #32]
    vcvt.f32.s32 s1, s1
    vcvt.f32.s32 s0, s0
    vmul.f32 s2, s2, s0
    vdiv.f32 s0, s2, s1
    bl import_veneer_000548

@ File offset 0x66d0.
.Lloc_0066d0:
    nop {0}
    bl import_veneer_000310
    mov r1, #4
    nop {0}
    bl import_veneer_0005d0
    cmp r0, #0
    nop {0}
    beq .Lloc_006788
    ldrb r0, [r5, #76]
    cmp r0, #0
    ldrbne r0, [r4, #44]
    cmpne r0, #0
    vldrne s0, [r4, #28]
    blne import_veneer_000548
    mov r0, #1
    strb r0, [r4, #2125]
    b .Lloc_006788

@ File offset 0x6714.
.Lloc_006714:
    ldr r1, [r4, #2120]
    add r1, r1, #1
    str r1, [r0]
    ldrb r0, [r5, #76]
    cmp r0, #0
    ldrbne r0, [r4, #44]
    cmpne r0, #0
    beq .Lloc_006758
    vmov s0, r1
    vldr s2, [r4, #36]
    vldr s1, [r4, #28]
    vcvt.f32.s32 s3, s2
    vcvt.f32.s32 s0, s0
    vmul.f32 s0, s1, s0
    vdiv.f32 s2, s0, s3
    vsub.f32 s0, s1, s2
    bl import_veneer_000548

@ File offset 0x6758.
.Lloc_006758:
    nop {0}
    bl import_veneer_000310
    mov r1, #4
    nop {0}
    bl import_veneer_0005d0
    cmp r0, #0
    nop {0}
    beq .Lloc_006788
    mov r0, #3
    strb r0, [r4, #2125]
    mov r0, #0

@ File offset 0x6784.
.Lloc_006784:
    pop {r4, r5, r6, pc}

@ File offset 0x6788.
.Lloc_006788:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x6790.
.type sub_006790, %function
sub_006790:
    add r0, r0, #16
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #608
    bl sub_00423c
    add r0, r4, #416
    bl sub_001828
    add r0, r4, #608
    ldr r0, [r0, #16]
    mov r5, r0
    add r0, r4, #608
    bl sub_003efc
    cmp r5, #1
    bne .Lloc_0067d8
    add r0, r4, #608
    pop {r4, r5, r6, lr}
    b sub_003d14

@ File offset 0x67d8.
.Lloc_0067d8:
    pop {r4, r5, r6, pc}

@ File offset 0x67dc.
.type sub_0067dc, %function
sub_0067dc:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    add r5, r0, #2048
    ldr r0, [r0, #2132]
    add r5, r5, #84
    mov r6, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0068e8

@ File offset 0x6800.
.Lloc_006800:
    .fill 0x4, 1, 0x00

@ File offset 0x6804.
.Lloc_006804:
    .fill 0x4, 1, 0x00

@ File offset 0x6808.
.Lloc_006808:
    .fill 0x4, 1, 0x00

@ File offset 0x680c.
.Lloc_00680c:
    .fill 0x4, 1, 0x00

@ File offset 0x6810.
.Lloc_006810:
    .fill 0x4, 1, 0x00

@ File offset 0x6814.
.type sub_006814, %function
sub_006814:
    nop {0}
    bl sub_003af8
    ldr r0, [r4, #2132]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6830.
.type sub_006830, %function
sub_006830:
    nop {0}
    bl import_veneer_000578
    nop {0}
    nop {0}
    bl import_veneer_000580
    ldr r0, [r4, #2132]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6858.
.type sub_006858, %function
sub_006858:
    nop {0}
    bl import_veneer_000588
    nop {0}
    nop {0}
    bl import_veneer_000590
    nop {0}
    nop {0}
    bl import_veneer_000598
    ldr r0, [r4, #2132]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x688c.
.type sub_00688c, %function
sub_00688c:
    ldr r7, .Lloc_006904
    ldr r0, [r7, #8]
    bl import_veneer_0005a0
    str r6, [r7, #8]
    ldr r0, [r4, #2132]
    add r0, r0, #1
    str r0, [r5]
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x68b0.
.type sub_0068b0, %function
sub_0068b0:
    ldrb r0, [r4, #2124]
    cmp r0, #0
    beq .Lloc_0068e0
    add r0, r4, #416
    bl sub_003ec4
    nop {0}
    nop {0}
    bl import_veneer_000550
    str r6, [r0, #492]
    mcr p15, 0, r6, c7, c10, 5
    str r6, [r0, #488]
    bl sub_003968

@ File offset 0x68e0.
.Lloc_0068e0:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x68e8.
.Lloc_0068e8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6904.
.Lloc_006904:
    .fill 0x4, 1, 0x00

@ File offset 0x6908.
.type sub_006908, %function
sub_006908:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_test_byte_84d, 16
#else
    ldrb r0, [r0, #2125]
    cmp r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x6918.
.type sub_006918, %function
sub_006918:
    add r0, r0, #608
    push {r4, lr}
    ldr r0, [r0, #16]
    cmp r0, #1
    movne r0, #1
    moveq r0, #0
    pop {r4, pc}

@ File offset 0x6934.
.type sub_006934, %function
sub_006934:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #416
    bl sub_003ec4
    add r0, r4, #608
    bl sub_003d14
    mov r2, #0
    mov r3, r2
    add r0, r4, #608
    bl sub_002de4
    add r0, r4, #608
    pop {r4, lr}
    b .Lloc_003f14

@ File offset 0x6968.
.type sub_006968, %function
sub_006968:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, #0
    add r3, r0, #48
    mov r9, #1
    ldr r1, .Lloc_006a7c
    vldr s0, .Lliteral_006a80
    ldr ip, .Lloc_006a84
    str r1, [r0]
    strb r4, [r0, #24]
    vstr s0, [r0, #28]
    str r4, [r0, #32]
    str r4, [r0, #36]
    str r4, [r0, #40]
    strb r9, [r0, #44]
    str r4, [r0, #52]
    str r4, [r0, #56]
    str r4, [r0, #60]
    str r4, [r0, #64]
    str r4, [r0, #68]
    ldr r1, [ip]
    str r1, [r0, #48]
    ldr r1, [r1, #-48]
    ldr r2, [ip, #12]
    add r0, r0, #72
    str r2, [r3, r1]
    bl sub_001284
    ldr r2, .Lloc_006a88
    sub r1, r0, #72
    add r0, r0, #344
    mvn r5, #0
    stm r0, {r2, r4}
    strd r4, [r0, #8]
    str r4, [r0, #16]
    strb r4, [r0, #36]
    strb r4, [r0, #37]
    add r0, r1, #456
    bl sub_0016a4
    add r0, r0, #152
    bl sub_0051d0
    ldr r2, .Lloc_006a8c
    sub r0, r0, #608
    mov r6, #0
    str r2, [r0, #2000]
    add r1, r0, #2016
    strb r4, [r0, #2004]
    mov r7, r6
    str r4, [r0, #2008]
    mov r2, r6
    mov r3, r6
    mov r8, #4096
    strd r6, [r1]
    strd r2, [r1, #8]
    str r6, [r0, #2032]
    str r4, [r0, #2048]
    str r6, [r0, #2036]
    add r6, r0, #2048
    add r6, r6, #8
    str r4, [r0, #2052]
    stm r6, {r4, r8}
    add r2, r0, #2080
    str r4, [r0, #2064]
    strb r9, [r0, #2068]
    str r4, [r0, #2072]
    str r4, [r0, #2076]
    str r4, [r0, #2080]
    strd r4, [r2, #4]
    str r4, [r1, #76]
    str r4, [r1, #80]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6a7c.
.Lloc_006a7c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a80.
.Lliteral_006a80:
    .word 0x3f800000

@ File offset 0x6a84.
.Lloc_006a84:
    .fill 0x4, 1, 0x00

@ File offset 0x6a88.
.Lloc_006a88:
    .fill 0x4, 1, 0x00

@ File offset 0x6a8c.
.Lloc_006a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a90.
.type sub_006a90, %function
sub_006a90:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_release_result_at_006a90, 0x10
#else
    push {r4, lr}
    bl sub_00344c
    pop {r4, lr}
    b import_veneer_000478
#endif

@ File offset 0x6aa0.
.type sub_006aa0, %function
sub_006aa0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_return_1_at_006aa0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6aa8.
.type sub_006aa8, %function
sub_006aa8:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r5, r0, #2048
    ldr r0, [r0, #2232]
    add r5, r5, #184
    cmp r0, #0
    beq .Lloc_006aec
    cmp r0, #1
    beq .Lloc_006b18
    cmp r0, #2
    beq .Lloc_006b40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570
    b .Lloc_006b5c

@ File offset 0x6aec.
.Lloc_006aec:
    ldr r0, [r4, #2180]
    cmp r0, #0
    beq .Lloc_006b04
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x6b04.
.Lloc_006b04:
    mov r0, #0
    str r0, [r4, #2180]
    ldr r0, [r4, #2232]
    add r0, r0, #1
    str r0, [r5]

@ File offset 0x6b18.
.Lloc_006b18:
    add r0, r4, #16
    bl sub_006438
    cmp r0, #0
    nop {0}
    beq .Lloc_006b38
    ldr r0, [r4, #2232]
    add r0, r0, #1
    str r0, [r5]

@ File offset 0x6b38.
.Lloc_006b38:
    mov r0, #0

@ File offset 0x6b3c.
.Lloc_006b3c:
    pop {r4, r5, r6, pc}

@ File offset 0x6b40.
.Lloc_006b40:
    add r0, r4, #16
    bl sub_0067dc
    cmp r0, #0
    nop {0}
    beq .Lloc_006b3c
    vldr s0, .Lliteral_006b64
    bl import_veneer_000548

@ File offset 0x6b5c.
.Lloc_006b5c:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x6b64.
.Lliteral_006b64:
    .word 0x3f800000

@ File offset 0x6b68.
.type sub_006b68, %function
sub_006b68:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #4]
    sub sp, sp, #36
    mov r6, #1
    ldr r1, [r0, #52]
    add r0, r0, #32
    stm sp, {r1, r6}
    ldm r0, {r1, r2, r3}
    add r0, r4, #16
    bl sub_005c98
    mov r7, #0
    vldr s0, .Lliteral_006c28
    strb r7, [sp, #12]
    vstr s0, [sp, #16]
    mov r0, #2
    str r7, [sp, #28]
    strb r6, [sp, #32]
    str r0, [sp, #20]
    str r0, [sp, #24]
    strb r7, [r4, #2226]
    strb r7, [r4, #2227]
    cmp r5, #9
    str r7, [r4, #2228]
    ldrcc pc, [pc, r5, lsl #2]
    b .Lloc_006dc0

@ File offset 0x6bd4.
.Lloc_006bd4:
    .fill 0x4, 1, 0x00

@ File offset 0x6bd8.
.Lloc_006bd8:
    .fill 0x4, 1, 0x00

@ File offset 0x6bdc.
.Lloc_006bdc:
    .fill 0x4, 1, 0x00

@ File offset 0x6be0.
.Lloc_006be0:
    .fill 0x4, 1, 0x00

@ File offset 0x6be4.
.Lloc_006be4:
    .fill 0x4, 1, 0x00

@ File offset 0x6be8.
.Lloc_006be8:
    .fill 0x4, 1, 0x00

@ File offset 0x6bec.
.Lloc_006bec:
    .fill 0x4, 1, 0x00

@ File offset 0x6bf0.
.Lloc_006bf0:
    .fill 0x4, 1, 0x00

@ File offset 0x6bf4.
.Lloc_006bf4:
    .fill 0x4, 1, 0x00

@ File offset 0x6bf8.
.type sub_006bf8, %function
sub_006bf8:
    add r0, pc, #44  @ .Ldata_006c2c
    b .Lloc_006d60

@ File offset 0x6c00.
.type sub_006c00, %function
sub_006c00:
    add r0, pc, #84  @ .Ldata_006c5c
    b .Lloc_006d60

@ File offset 0x6c08.
.type sub_006c08, %function
sub_006c08:
    add r0, pc, #124  @ .Ldata_006c8c
    b .Lloc_006d60

@ File offset 0x6c10.
.type sub_006c10, %function
sub_006c10:
    add r0, pc, #164  @ .Ldata_006cbc
    b .Lloc_006d60

@ File offset 0x6c18.
.type sub_006c18, %function
sub_006c18:
    add r0, pc, #204  @ .Ldata_006cec
    b .Lloc_006d60

@ File offset 0x6c20.
.type sub_006c20, %function
sub_006c20:
    add r0, pc, #244  @ .Ldata_006d1c
    b .Lloc_006d60

@ File offset 0x6c28.
.Lliteral_006c28:
    .word 0x3f800000

@ File offset 0x6c2c.
.Ldata_006c2c:
    .string16 "rom:/m/title_jp.moflex"
    .byte 0x00, 0x00

@ File offset 0x6c5c.
.Ldata_006c5c:
    .string16 "rom:/m/title_us.moflex"
    .byte 0x00, 0x00

@ File offset 0x6c8c.
.Ldata_006c8c:
    .string16 "rom:/m/title_fr.moflex"
    .byte 0x00, 0x00

@ File offset 0x6cbc.
.Ldata_006cbc:
    .string16 "rom:/m/title_it.moflex"
    .byte 0x00, 0x00

@ File offset 0x6cec.
.Ldata_006cec:
    .string16 "rom:/m/title_de.moflex"
    .byte 0x00, 0x00

@ File offset 0x6d1c.
.Ldata_006d1c:
    .string16 "rom:/m/title_es.moflex"
    .byte 0x00, 0x00

@ File offset 0x6d4c.
.type sub_006d4c, %function
sub_006d4c:
    add r0, pc, #140  @ .Ldata_006de0
    b .Lloc_006d60

@ File offset 0x6d54.
.type sub_006d54, %function
sub_006d54:
    add r0, pc, #180  @ .Ldata_006e10
    b .Lloc_006d60

@ File offset 0x6d5c.
.type sub_006d5c, %function
sub_006d5c:
    add r0, pc, #220  @ .Ldata_006e40

@ File offset 0x6d60.
.Lloc_006d60:
    ldr r2, .Lliteral_006e70
    str r0, [sp, #8]
    mov r1, #5
    mov r0, #16
    strd r0, [sp, #24]
    strb r7, [sp, #32]
    str r2, [r4, #2228]
    ldr r0, [r4, #4]
    mov r1, #0
    strb r6, [r0, #84]
    strb r6, [r4, #2226]
    add r0, r4, #16
    strb r6, [r4, #2227]
    bl sub_005db0
    add r1, sp, #8
    add r0, r4, #16
    bl sub_006094
    bl import_veneer_000310
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_0005b0
    add sp, sp, #36
    pop {r4, r5, r6, r7, pc}

@ File offset 0x6dc0.
.Lloc_006dc0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570
    sub r0, pc, #432  @ .Ldata_006c2c
    nop {0}
    b .Lloc_006d60

@ File offset 0x6de0.
.Ldata_006de0:
    .string16 "rom:/m/title_kr.moflex"
    .byte 0x00, 0x00

@ File offset 0x6e10.
.Ldata_006e10:
    .string16 "rom:/m/title_chs.moflex"

@ File offset 0x6e40.
.Ldata_006e40:
    .string16 "rom:/m/title_cht.moflex"

@ File offset 0x6e70.
.Lliteral_006e70:
    .word 0x00050001

@ File offset 0x6e74.
.type sub_006e74, %function
sub_006e74:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #16
    bl sub_006918
    cmp r0, #0
    bne .Lloc_006eb0
    ldr r0, [r4, #4]
    ldrb r0, [r0, #84]
    cmp r0, #0
    add r0, r4, #16
    beq .Lloc_006ea8
    bl sub_006934
    b .Lloc_006eb0

@ File offset 0x6ea8.
.Lloc_006ea8:
    nop {0}
    bl sub_003344

@ File offset 0x6eb0.
.Lloc_006eb0:
    ldr r0, [r4, #4]
    mov r1, #0
    ldr r0, [r0, #48]
    bl import_veneer_0005d8
    mov r6, r0
    add r0, r4, #16
    bl sub_006908
    cmp r0, #0
    add r5, r4, #2048
    beq .Lloc_006fa0
    ldr r0, [r4, #2236]
    ldrb r1, [r5, #178]
    bic r0, r6, r0
    cmp r1, #0
    tstne r0, #16
    tsteq r0, #4096
    beq .Lloc_006f24
    ldr r0, [r4, #2228]
    cmp r0, #0
    beq .Lloc_006f10
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0005e0

@ File offset 0x6f10.
.Lloc_006f10:
    add r0, r4, #16
    bl sub_003344
    mov r0, #1
    nop {0}
    b .Lloc_006f9c

@ File offset 0x6f24.
.Lloc_006f24:
    ldrb r0, [r5, #179]
    cmp r0, #0
    beq .Lloc_006fa0
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #4
    ldr r0, [r0, #48]
    bl import_veneer_0005e8
    cmp r0, #0
    nop {0}
    beq .Lloc_006fa0
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #32
    ldr r0, [r0, #48]
    bl import_veneer_0005e8
    cmp r0, #0
    nop {0}
    beq .Lloc_006fa0
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #64
    ldr r0, [r0, #48]
    bl import_veneer_0005e8
    cmp r0, #0
    nop {0}
    beq .Lloc_006fa0
    add r0, r4, #16
    bl sub_003344
    mov r0, #3

@ File offset 0x6f9c.
.Lloc_006f9c:
    str r0, [r4, #2176]

@ File offset 0x6fa0.
.Lloc_006fa0:
    add r0, r4, #16
    str r6, [r4, #2236]
    bl sub_0065b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006fe4
    bl import_veneer_000270
    nop {0}
    nop {0}
    bl import_veneer_0003a0
    vmov d0, r0, r1
    vldr d1, [r5, #112]
    mov r0, #0
    vstr d0, [r5, #112]
    vsub.f64 d0, d0, d1
    vstr d0, [r5, #120]
    pop {r4, r5, r6, pc}

@ File offset 0x6fe4.
.Lloc_006fe4:
    ldr r0, [r4, #2176]
    mov r1, #0
    str r1, [r4, #2232]
    pop {r4, r5, r6, pc}

@ File offset 0x6ff4.
.type sub_006ff4, %function
sub_006ff4:
    ldr r1, .Lloc_007048
    push {r4, lr}
    mov r4, #0
    str r4, [r0, #4]
    str r1, [r0], #8
    str r4, [r0], #8
    bl sub_006968
    sub r0, r0, #16
    mov r1, #2
    str r1, [r0, #2176]!
    add r0, r0, #8
    bl import_veneer_0005f0
    sub r0, r0, #2048
    sub r0, r0, #136
    strb r4, [r0, #2225]
    strb r4, [r0, #2226]
    strb r4, [r0, #2227]
    str r4, [r0, #2228]
    str r4, [r0, #2232]
    str r4, [r0, #2236]
    pop {r4, pc}

@ File offset 0x7048.
.Lloc_007048:
    .fill 0x4, 1, 0x00

@ File offset 0x704c.
.type sub_00704c, %function
sub_00704c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_call_sequence_at_00704c_uint32, 0x2c
    .set .Lloc_007074, sub_00704c + 0x28
#else
    ldr r1, .Lloc_007074
    push {r4, lr}
    str r1, [r0], #2184
    bl import_veneer_0005f8
    sub r0, r0, #2048
    sub r0, r0, #120
    bl sub_00344c
    pop {r4, lr}
    sub r0, r0, #16
    b import_veneer_000478

@ File offset 0x7074.
.Lloc_007074:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x7078.
.type sub_007078, %function
sub_007078:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_call_sequence_at_007078_uint32, 0x28
    .set .Lloc_00709c, sub_007078 + 0x24
#else
    ldr r1, .Lloc_00709c
    push {r4, lr}
    str r1, [r0], #2184
    bl import_veneer_0005f8
    sub r0, r0, #2048
    sub r0, r0, #120
    bl sub_00344c
    sub r0, r0, #16
    pop {r4, pc}

@ File offset 0x709c.
.Lloc_00709c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x70a0.
.type sub_0070a0, %function
sub_0070a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    ldr r5, [r4, #56]
    cmp r0, #0
    ldr r0, [r4, #72]
    beq .Lloc_00711c
    cmp r0, #0
    mov r6, #0
    beq .Lloc_0070f8
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    moveq r0, r6
    beq .Lloc_007134
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_0070f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x70f8.
.Lloc_0070f8:
    ldr r0, [r4, #76]
    str r0, [r4, #72]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r5
    blx r2
    mov r0, r6
    str r6, [r4, #76]
    b .Lloc_007134

@ File offset 0x711c.
.Lloc_00711c:
    cmp r0, #0
    beq .Lloc_007168
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r5
    blx r2

@ File offset 0x7134.
.Lloc_007134:
    cmp r0, #0
    beq .Lloc_007168
    cmp r0, #1
    strne r0, [r4, #80]
    movne r0, #1
    bne .Lloc_007164
    ldr r0, [r4, #88]
    mov r1, #1
    str r1, [r4, #80]
    cmp r0, #0
    strbne r1, [r0]
    mov r0, #1

@ File offset 0x7164.
.Lloc_007164:
    pop {r4, r5, r6, pc}

@ File offset 0x7168.
.Lloc_007168:
    ldr r0, [r4, #52]
    bl import_veneer_000600
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x7178.
.type sub_007178, %function
sub_007178:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #72]
    cmp r0, #0
    beq .Lloc_0071a0
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    beq .Lloc_007238

@ File offset 0x71a0.
.Lloc_0071a0:
    ldr r0, [r4, #92]
    cmp r0, #0
    ldrne r1, [r4, #80]
    strne r1, [r0]
    ldr r0, [r4]
    ldr r1, [r0, #44]
    mov r0, r4
    blx r1
    ldr r0, [r4, #52]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0071e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #52]

@ File offset 0x71e0.
.Lloc_0071e0:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0071fc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x71fc.
.Lloc_0071fc:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_007218
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x7218.
.Lloc_007218:
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_007234
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]

@ File offset 0x7234.
.Lloc_007234:
    mov r0, #1

@ File offset 0x7238.
.Lloc_007238:
    pop {r4, r5, r6, pc}

@ File offset 0x723c.
.type sub_00723c, %function
sub_00723c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    ands r5, r2, #255
    cmpne r5, #1
    mov r4, r0
    mov r8, r2
    mov r7, #0
    vpush {d8}
    sub sp, sp, #212
    beq .Lloc_00726c
    cmp r5, #2
    beq .Lloc_00728c
    b .Lloc_0072b0

@ File offset 0x726c.
.Lloc_00726c:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_0072ac
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    mov r7, r0
    b .Lloc_0072b0

@ File offset 0x728c.
.Lloc_00728c:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_0072ac
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r7, r0
    b .Lloc_0072b0

@ File offset 0x72ac.
.Lloc_0072ac:
    mov r7, #0

@ File offset 0x72b0.
.Lloc_0072b0:
    ldr r0, .Lloc_007518
    ldr fp, .Lloc_00751c
    ldr r6, [r0, r5, lsl #2]
    ldr r0, [fp]
    mov r1, r6
    bl import_veneer_000608
    mov sl, r0
    ldr r0, [fp]
    mov r1, r6
    bl import_veneer_000610
    str r0, [sp, #12]
    ldr r0, [fp]
    mov r1, r6
    bl import_veneer_000618
    mov r9, r0
    ldr r0, [fp]
    mov r1, r6
    bl import_veneer_000620
    mov r6, r0
    ldr r1, .Lloc_007528
    add r0, sp, #72
    vldr s17, .Lliteral_007520
    vldr s16, .Lliteral_007524
    mov r3, #4
    mov r2, #16
    bl import_veneer_000230
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    mov r1, r0
    vstr s16, [r0, #12]
    add r0, r0, #16
    add r2, r1, #36
    vstmia r0, {s16-s17}
    mov r3, #3
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r1, #32]
    add r0, r1, #56
    vstmia r2, {s16-s17}
    mov r2, #16
    vstr s16, [r1, #44]
    vstr s16, [r1, #48]
    vstr s16, [r1, #52]
    ldr r1, .Lloc_007528
    vstmia r0, {s16-s17}
    add r0, sp, #16
    bl import_veneer_000230
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s16, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    ldr r0, [r4, #52]
    ldr r1, [sp, #72]
    str r1, [r0, #4]!
    ldr r1, [sp, #76]
    str r1, [r0, #4]
    ldr r1, [sp, #80]
    str r1, [r0, #8]
    ldr r1, [sp, #84]
    str r1, [r0, #12]
    ldr r2, [sp, #88]
    str r2, [r0, #16]
    ldr r2, [sp, #92]
    str r2, [r0, #20]
    ldr r2, [sp, #96]
    str r2, [r0, #24]
    ldr r2, [sp, #100]
    str r2, [r0, #28]
    ldr r2, [sp, #104]
    str r2, [r0, #32]
    ldr r2, [sp, #108]
    str r2, [r0, #36]
    ldr r2, [sp, #112]
    str r2, [r0, #40]
    ldr r2, [sp, #116]
    str r2, [r0, #44]
    ldr r1, [sp, #120]
    str r1, [r0, #48]
    ldr r1, [sp, #124]
    str r1, [r0, #52]
    ldr r1, [sp, #128]
    str r1, [r0, #56]
    ldr r1, [sp, #132]
    str r1, [r0, #60]
    ldr r0, [r4, #52]
    ldr r1, [sp, #16]
    str r1, [r0, #68]!
    ldr r1, [sp, #20]
    str r1, [r0, #4]
    ldr r1, [sp, #24]
    str r1, [r0, #8]
    ldr r1, [sp, #28]
    str r1, [r0, #12]
    ldr r2, [sp, #32]
    str r2, [r0, #16]
    ldr r2, [sp, #36]
    str r2, [r0, #20]
    ldr r2, [sp, #40]
    str r2, [r0, #24]
    ldr r2, [sp, #44]
    str r2, [r0, #28]
    ldr r1, [sp, #48]
    ands r2, r8, #255
    str r1, [r0, #32]
    ldr r1, [sp, #52]
    str r1, [r0, #36]
    ldr r1, [sp, #56]
    str r1, [r0, #40]
    ldr r1, [sp, #60]
    str r1, [r0, #44]
    ldr r0, [r4, #52]
    mov r1, #0
    str r1, [r0, #324]
    addeq r1, r0, #128
    beq .Lloc_0074b0
    cmp r2, #2
    addeq r1, r0, #224
    bne .Lloc_0074b4

@ File offset 0x74b0.
.Lloc_0074b0:
    str r1, [r0, #324]

@ File offset 0x74b4.
.Lloc_0074b4:
    ldr r0, [r4, #52]
    str sl, [r0, #116]
    ldr r0, [r4, #52]
    ldr r1, [sp, #12]
    str r1, [r0, #120]
    ldr r0, [r4, #52]
    strh r9, [r0, #124]
    strh r6, [r0, #126]
    ldr r0, [r4, #52]
    bl import_veneer_000628
    cmp r7, #0
    nop {0}
    beq .Lloc_00750c
    cmp r5, #0
    cmpne r5, #1
    bne .Lloc_00750c
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_00750c
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1

@ File offset 0x750c.
.Lloc_00750c:
    add sp, sp, #212
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ Import _ZN6System6GflUse12m_HandleListE (VA 0x00673c28)
@ File offset 0x7518.
.Lloc_007518:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEE4s_GpE (VA 0x00672040)
@ File offset 0x751c.
.Lloc_00751c:
    .fill 0x4, 1, 0x00

@ File offset 0x7520.
.Lliteral_007520:
    .word 0x3f800000

@ File offset 0x7524.
.Lliteral_007524:
    .fill 0x4, 1, 0x00

@ File offset 0x7528.
.Lloc_007528:
    .fill 0x4, 1, 0x00

@ File offset 0x752c.
.type sub_00752c, %function
sub_00752c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x7530.
.type sub_007530, %function
sub_007530:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r8, #0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_007554
    cmp r0, #1
    bne .Lloc_00772c
    b .Lloc_0076bc

@ File offset 0x7554.
.Lloc_007554:
    mov r0, #5
    bl import_veneer_0001c8
    mov r4, r0
    mov r0, #5
    bl import_veneer_0001c8
    mov r7, r0
    mov r1, r4
    mov r0, #12
    bl import_veneer_0001d0
    cmp r0, #0
    movne r1, r4
    blne import_veneer_000630
    str r0, [r6, #32]
    mov r1, r7
    mov r0, #12
    bl import_veneer_0001d0
    cmp r0, #0
    movne r1, r7
    blne import_veneer_000630
    str r0, [r6, #36]
    mov r1, r7
    mov r0, #8
    bl import_veneer_0001d0
    cmp r0, #0
    movne r1, r7
    blne import_veneer_000638
    str r0, [r6, #40]
    nop {0}
    bl import_veneer_000640
    nop {0}
    nop {0}
    bl import_veneer_000648
    mov r1, #0
    str r0, [r6, #44]
    bl import_veneer_000650
    str r0, [r6, #48]
    mov r1, r7
    mov r0, #328
    bl import_veneer_0001d0
    cmp r0, #0
    nop {0}
    beq .Lloc_007624
    bl import_veneer_000658
    ldr r1, .Lloc_007734
    mov r3, #2
    mov r2, #96
    str r1, [r0], #128
    ldr r1, .Lloc_007738
    bl import_veneer_000230
    sub r0, r0, #128
    str r8, [r0, #320]
    str r8, [r0, #324]

@ File offset 0x7624.
.Lloc_007624:
    add r5, r0, #128
    str r0, [r6, #52]
    bl import_veneer_000640
    nop {0}
    nop {0}
    bl import_veneer_000660
    mov r1, r0
    mov r0, r7
    bl sub_007fec
    mov r4, #0
    nop {0}
    b .Lloc_007684

@ File offset 0x7654.
.Lloc_007654:
    nop {0}
    bl import_veneer_000640
    nop {0}
    nop {0}
    bl import_veneer_000660
    mov r3, r0
    add r0, r4, r4, lsl #1
    ldr r2, [r6, #40]
    add r0, r5, r0, lsl #5
    mov r1, r7
    bl sub_007a04
    add r4, r4, #1

@ File offset 0x7684.
.Lloc_007684:
    cmp r4, #2
    blt .Lloc_007654
    bl import_veneer_000640
    nop {0}
    nop {0}
    bl import_veneer_000660
    mov r1, r0
    mov r0, r7
    bl sub_008064
    ldr r0, [r6, #4]
    add r0, r0, #1
    str r0, [r6, #4]
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x76bc.
.Lloc_0076bc:
    ldr r0, [r6, #52]
    mov r5, #1
    mov r4, #0
    add r7, r0, #128

@ File offset 0x76cc.
.Lloc_0076cc:
    add r0, r4, r4, lsl #1
    add r0, r7, r0, lsl #5
    bl sub_007adc
    add r4, r4, #1
    cmp r4, #2
    and r5, r5, r0
    blt .Lloc_0076cc
    bl import_veneer_000640
    nop {0}
    nop {0}
    bl import_veneer_000660
    nop {0}
    nop {0}
    bl sub_007fb4
    tst r0, r5
    nop {0}
    beq .Lloc_00772c
    ldr r0, [r6]
    ldr r1, [r0, #40]
    mov r0, r6
    blx r1
    mov r0, #1
    str r8, [r6, #80]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x772c.
.Lloc_00772c:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7734.
.Lloc_007734:
    .fill 0x4, 1, 0x00

@ File offset 0x7738.
.Lloc_007738:
    .fill 0x4, 1, 0x00

@ File offset 0x773c.
.type sub_00773c, %function
sub_00773c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x7740.
.type sub_007740, %function
sub_007740:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, .Lloc_0077c0
    mov r6, #0
    add r4, r5, #60
    str r0, [r5]
    ldr r0, .Lloc_0077c4
    str r0, [r5, #60]
    ldr r0, [r5, #76]
    cmp r0, #0
    beq .Lloc_00777c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #16]

@ File offset 0x777c.
.Lloc_00777c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_007798
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #12]

@ File offset 0x7798.
.Lloc_007798:
    ldr r1, .Lloc_0077c8
    ldr r0, [r5, #20]
    str r1, [r5]
    cmp r0, #0
    beq .Lloc_0077b4
    bl import_veneer_000508
    str r6, [r5, #20]

@ File offset 0x77b4.
.Lloc_0077b4:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000478

@ File offset 0x77c0.
.Lloc_0077c0:
    .fill 0x4, 1, 0x00

@ File offset 0x77c4.
.Lloc_0077c4:
    .fill 0x4, 1, 0x00

@ File offset 0x77c8.
.Lloc_0077c8:
    .fill 0x4, 1, 0x00

@ File offset 0x77cc.
.type sub_0077cc, %function
sub_0077cc:
    ldr r1, .Lloc_007844
    push {r4, r5, r6, lr}
    add r4, r0, #60
    str r1, [r0]
    ldr r1, .Lloc_007848
    mov r5, #0
    str r1, [r0, #60]
    ldr r0, [r0, #76]
    cmp r0, #0
    beq .Lloc_007804
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]

@ File offset 0x7804.
.Lloc_007804:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_007820
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]

@ File offset 0x7820.
.Lloc_007820:
    ldr r1, .Lloc_00784c
    ldr r0, [r4, #-40]
    str r1, [r4, #-60]!
    cmp r0, #0
    beq .Lloc_00783c
    bl import_veneer_000508
    str r5, [r4, #20]

@ File offset 0x783c.
.Lloc_00783c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x7844.
.Lloc_007844:
    .fill 0x4, 1, 0x00

@ File offset 0x7848.
.Lloc_007848:
    .fill 0x4, 1, 0x00

@ File offset 0x784c.
.Lloc_00784c:
    .fill 0x4, 1, 0x00

@ File offset 0x7850.
.type sub_007850, %function
sub_007850:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_free_heap_block, 0x4
#else
    b import_veneer_000508
#endif

@ File offset 0x7854.
.type sub_007854, %function
sub_007854:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_allocate_heap_block, 0x14
    .set .Lloc_007864, sub_007854 + 0x10
#else
    mov r1, r0
    ldr r0, .Lloc_007864
    ldr r0, [r0, #8]
    b import_veneer_0001d8

@ File offset 0x7864.
.Lloc_007864:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x7868.
.type sub_007868, %function
sub_007868:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #28
    add r5, sp, #68
    mov r4, r0
    mov sl, #0
    ldm r5, {r0, r7}
    add r5, r4, #80
    ldr ip, [sp, #64]
    stm r5, {r1, r2}
    mov r6, r3
    ldr fp, .Lloc_00797c
    str r0, [sp, #16]
    mov r0, #1
    str r0, [sp, #20]
    str ip, [sp, #12]
    ldr r0, [fp]
    ldr r9, .Lloc_007980
    ldr r5, [r4, #80]
    cmp r0, #0
    mov r8, sl
    bne .Lloc_0078fc
    ldr r0, [r9]
    cmp r0, #0
    beq .Lloc_0078dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x78dc.
.Lloc_0078dc:
    cmp r5, #0
    bne .Lloc_0078f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x78f8.
.Lloc_0078f8:
    str r5, [r9]

@ File offset 0x78fc.
.Lloc_0078fc:
    ldr r0, [fp]
    add r5, sp, #12
    add r0, r0, #1
    str r0, [fp]
    ldr r0, .Lloc_007984
    strb r6, [sp, #8]
    strb r7, [sp, #4]
    str r8, [sp]
    ldm r5, {r1, r2, r3}
    ldr r0, [r0]
    bl import_veneer_000668
    ldr r1, [fp]
    mov r5, r0
    sub r0, r1, #1
    cmp r0, #0
    str r0, [fp]
    streq sl, [r9]
    bge .Lloc_007958
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7958.
.Lloc_007958:
    str r5, [r4, #88]
    ldr r2, [r5]
    ldr r1, [r4, #84]
    mov r0, r5
    ldr r3, [r2, #8]
    add sp, sp, #28
    mov r2, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r3

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x797c.
.Lloc_00797c:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x7980.
.Lloc_007980:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEE4s_GpE (VA 0x00672040)
@ File offset 0x7984.
.Lloc_007984:
    .fill 0x4, 1, 0x00

@ File offset 0x7988.
.type sub_007988, %function
sub_007988:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    mov r7, r2
    vpush {d8}
    sub sp, sp, #16
    add r0, sp, #48
    ldr r5, [sp, #56]
    mov r8, r3
    vldmia r0, {s16-s17}
    vstr s0, [r4, #92]
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0079dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #88]
    str r0, [r4, #80]
    str r0, [r4, #84]

@ File offset 0x79dc.
.Lloc_0079dc:
    strb r5, [sp, #8]
    mov r3, r8
    mov r2, r7
    mov r1, r6
    mov r0, r4
    vstmia sp, {s16-s17}
    bl sub_007868
    add sp, sp, #16
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7a04.
.type sub_007a04, %function
sub_007a04:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #16]
    sub sp, sp, #64
    cmp r0, #0
    beq .Lloc_007a38
    mov r3, #0
    add sp, sp, #64
    mov r2, r3
    pop {r4, lr}
    mov r1, r3
    mov r0, r3
    b import_veneer_000570

@ File offset 0x7a38.
.Lloc_007a38:
    add ip, r4, #4
    mov r0, r1
    stm ip, {r1, r2, r3}
    ldr r1, [r1]
    ldr r1, [r1, #52]
    blx r1
    mov ip, #255
    mov r1, r0
    strb ip, [sp, #12]
    mov r0, #0
    mov r3, #16
    add ip, sp, #28
    strb r3, [sp, #13]
    mov r2, #4
    str r0, [sp]
    str r0, [sp, #24]
    stm ip, {r0, r2}
    mov r2, #236
    str r0, [sp, #36]
    strb r0, [sp, #44]
    str r0, [sp, #48]
    add lr, sp, #16
    str r0, [sp, #40]
    str r0, [sp, #52]
    str r0, [sp, #56]
    str r0, [sp, #8]
    add r3, r4, #20
    add ip, r4, #24
    str r2, [sp, #4]
    stm lr, {r3, ip}
    mov r0, #128
    ldr r2, [r4, #4]
    strd r0, [sp, #32]
    mov r1, sp
    str r2, [sp, #28]
    ldr r0, [r4, #12]
    bl import_veneer_000670
    mov r0, #1
    strb r0, [r4, #16]
    add sp, sp, #64
    pop {r4, pc}

@ File offset 0x7adc.
.type sub_007adc, %function
sub_007adc:
    push {r3, r4, r5, r6, r7, lr}
    mov r6, r0
    ldrb r0, [r0, #16]
    cmp r0, #1
    bne .Lloc_007b80
    ldr r0, [r6, #12]
    add r1, r6, #20
    bl import_veneer_000678
    cmp r0, #0
    beq .Lloc_007b80
    ldr r1, [r6, #20]
    mov r0, sp
    bl import_veneer_000680
    mov r4, #0

@ File offset 0x7b14.
.Lloc_007b14:
    mov r1, r4
    mov r0, sp
    bl import_veneer_000688
    add r5, r6, r4, lsl #2
    mov r1, r4
    str r0, [r5, #28]
    mov r0, sp
    bl import_veneer_000690
    add r4, r4, #1
    cmp r4, #4
    str r0, [r5, #44]
    blt .Lloc_007b14
    mov r0, sp
    bl import_veneer_000698
    mov r0, r6
    nop {0}
    bl sub_007d04
    mov r0, r6
    nop {0}
    bl sub_007bcc
    mov r0, #0
    str r0, [r6, #4]
    str r0, [r6, #8]
    mov r1, #2
    str r0, [r6, #12]
    strb r1, [r6, #16]
    b .Lloc_007b90

@ File offset 0x7b80.
.Lloc_007b80:
    ldrb r0, [r6, #16]
    cmp r0, #2
    movne r0, #0
    bne .Lloc_007b94

@ File offset 0x7b90.
.Lloc_007b90:
    mov r0, #1

@ File offset 0x7b94.
.Lloc_007b94:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x7b98.
.type sub_007b98, %function
sub_007b98:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_007b98, 0x34
    .set .Lloc_007bc8, sub_007b98 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    cmp r0, #0
    beq .Lloc_007bc8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #88]
    str r0, [r4, #80]
    str r0, [r4, #84]

@ File offset 0x7bc8.
.Lloc_007bc8:
    pop {r4, pc}
#endif

@ File offset 0x7bcc.
.type sub_007bcc, %function
sub_007bcc:
    push {r4, r5, lr}
    mov r4, r0
    ldr r1, [r0, #60]
    ldr r0, [r0, #8]
    sub sp, sp, #132
    bl import_veneer_0006a0
    str r0, [r4, #76]
    ldr r1, .Lloc_007cf8
    add r0, sp, #64
    mov r3, #4
    mov r2, #16
    bl import_veneer_000230
    vldr s0, .Lliteral_007cfc
    mov r5, r0
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    vstr s0, [r0, #16]
    vstr s0, [r0, #20]
    vstr s0, [r0, #24]
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstr s0, [r0, #36]
    vstr s0, [r0, #40]
    vstr s0, [r0, #44]
    vstr s0, [r0, #48]
    vstr s0, [r0, #52]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    mov r0, sp
    bl sub_005b50
    ldr r1, [sp]
    vldr s0, .Lliteral_007d00
    str r1, [r5]
    ldr r1, [sp, #4]
    str r1, [r5, #4]
    ldr r1, [sp, #8]
    str r1, [r5, #8]
    ldr r1, [sp, #12]
    str r1, [r5, #12]
    ldr r1, [sp, #16]
    str r1, [r5, #16]
    ldr r1, [sp, #20]
    str r1, [r5, #20]
    ldr r1, [sp, #24]
    str r1, [r5, #24]
    ldr r1, [sp, #28]
    str r1, [r5, #28]
    ldr r1, [sp, #32]
    str r1, [r5, #32]
    ldr r1, [sp, #36]
    str r1, [r5, #36]
    ldr r1, [sp, #40]
    str r1, [r5, #40]
    ldr r1, [sp, #44]
    str r1, [r5, #44]
    ldr r1, [sp, #48]
    str r1, [r5, #48]
    ldr r1, [sp, #52]
    str r1, [r5, #52]
    ldr r1, [sp, #56]
    str r1, [r5, #56]
    ldr r1, [sp, #60]
    str r1, [r5, #60]
    vstr s0, [r5, #64]
    ldr r0, [r4, #76]
    ldr r1, [r0]
    ldr r2, [r1, #32]
    add r1, sp, #64
    blx r2
    ldr r0, [r4, #76]
    add sp, sp, #132
    pop {r4, r5, lr}
    b import_veneer_0006a8

@ File offset 0x7cf8.
.Lloc_007cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x7cfc.
.Lliteral_007cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x7d00.
.Lliteral_007d00:
    .word 0x3f800000

@ File offset 0x7d04.
.type sub_007d04, %function
sub_007d04:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r4, r0
    mov r0, sp
    bl import_veneer_0006b0
    ldr r1, [r4, #28]
    mov r0, sp
    bl import_veneer_0006b8
    ldr r9, .Lloc_007fa8
    ldr sl, .Lloc_007fac
    ldr r5, [r4, #8]
    mov r6, sp
    ldr r0, [r9]
    cmp r0, #0
    bne .Lloc_007d80
    ldr r0, [sl]
    cmp r0, #0
    beq .Lloc_007d60
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7d60.
.Lloc_007d60:
    cmp r5, #0
    bne .Lloc_007d7c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7d7c.
.Lloc_007d7c:
    str r5, [sl]

@ File offset 0x7d80.
.Lloc_007d80:
    ldr r0, [r9]
    ldr fp, .Lloc_007fb0
    mov r1, r6
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [fp]
    bl import_veneer_0006c0
    mov r5, r0
    ldr r0, [r9]
    mov r6, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    streq r6, [sl]
    bge .Lloc_007dd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7dd0.
.Lloc_007dd0:
    mov r0, sp
    str r5, [r4, #60]
    bl import_veneer_0006c8
    mov r5, #1

@ File offset 0x7de0.
.Lloc_007de0:
    mov r0, sp
    bl import_veneer_0006d0
    add r7, r4, r5, lsl #2
    mov r0, sp
    ldr r1, [r7, #28]
    bl import_veneer_0006d8
    ldr r0, [r9]
    ldr r6, [r4, #8]
    mov r8, sp
    cmp r0, #0
    bne .Lloc_007e4c
    ldr r0, [sl]
    cmp r0, #0
    beq .Lloc_007e2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7e2c.
.Lloc_007e2c:
    cmp r6, #0
    bne .Lloc_007e48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7e48.
.Lloc_007e48:
    str r6, [sl]

@ File offset 0x7e4c.
.Lloc_007e4c:
    ldr r0, [r9]
    mov r1, r8
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [fp]
    bl import_veneer_0006c0
    mov r6, r0
    ldr r0, [r9]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    moveq r0, #0
    streq r0, [sl]
    bge .Lloc_007e98
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7e98.
.Lloc_007e98:
    mov r0, sp
    str r6, [r7, #60]
    bl import_veneer_0006e0
    add r5, r5, #1
    cmp r5, #2
    bls .Lloc_007de0
    mov r0, sp
    bl import_veneer_0006e8
    ldr r1, [r4, #40]
    mov r0, sp
    bl import_veneer_0006f0
    ldr r0, [r9]
    ldr r5, [r4, #8]
    mov r6, sp
    cmp r0, #0
    bne .Lloc_007f18
    ldr r0, [sl]
    cmp r0, #0
    beq .Lloc_007ef8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7ef8.
.Lloc_007ef8:
    cmp r5, #0
    bne .Lloc_007f14
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7f14.
.Lloc_007f14:
    str r5, [sl]

@ File offset 0x7f18.
.Lloc_007f18:
    ldr r0, [r9]
    mov r1, r6
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [fp]
    bl import_veneer_0006c0
    mov r5, r0
    ldr r0, [r9]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    moveq r0, #0
    streq r0, [sl]
    bge .Lloc_007f64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x7f64.
.Lloc_007f64:
    mov r0, sp
    str r5, [r4, #72]
    bl import_veneer_0006f8
    mov r5, #1
    mov r7, #0

@ File offset 0x7f78.
.Lloc_007f78:
    ldr r0, [r4, #60]
    add r6, r4, r5, lsl #2
    ldr r1, [r6, #60]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    add r5, r5, #1
    cmp r5, #3
    str r7, [r6, #60]
    bls .Lloc_007f78
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x7fa8.
.Lloc_007fa8:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x7fac.
.Lloc_007fac:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x7fb0.
.Lloc_007fb0:
    .fill 0x4, 1, 0x00

@ File offset 0x7fb4.
.type sub_007fb4, %function
sub_007fb4:
    push {r4, lr}
    mov r4, r0
    mov r1, #236
    bl import_veneer_000700
    cmp r0, #0
    beq .Lloc_007fe4
    mov r1, #236
    mov r0, r4
    bl import_veneer_000708
    cmp r0, #0
    movne r0, #1
    bne .Lloc_007fe8

@ File offset 0x7fe4.
.Lloc_007fe4:
    mov r0, #0

@ File offset 0x7fe8.
.Lloc_007fe8:
    pop {r4, pc}

@ File offset 0x7fec.
.type sub_007fec, %function
sub_007fec:
    push {r4, lr}
    mov r4, r1
    ldr r1, [r0]
    sub sp, sp, #48
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #0
    str r0, [sp]
    mov r2, #16
    mov r3, #255
    strb r0, [sp, #24]
    str r0, [sp, #32]
    str r0, [sp, #40]
    strb r2, [sp, #8]
    strb r3, [sp, #16]
    strb r0, [sp, #25]
    mov ip, #1
    str r0, [sp, #28]
    str r0, [sp, #36]
    mov r0, #236
    strb ip, [sp, #26]
    str r0, [sp, #4]
    str r1, [sp, #12]
    str r1, [sp, #20]
    mov r1, sp
    mov r0, r4
    bl import_veneer_000710
    add sp, sp, #48
    pop {r4, pc}

@ File offset 0x8064.
.type sub_008064, %function
sub_008064:
    push {r4, lr}
    mov r4, r1
    ldr r1, [r0]
    sub sp, sp, #32
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #20]
    str r0, [sp, #24]
    mov r0, #236
    mov r2, #16
    mov r3, #1
    str r0, [sp, #4]
    str r1, [sp, #12]
    mov r1, sp
    mov r0, r4
    strb r2, [sp, #8]
    strb r3, [sp, #16]
    bl import_veneer_000718
    add sp, sp, #32
    pop {r4, pc}

@ File offset 0x80c0.
.type sub_0080c0, %function
sub_0080c0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    sub sp, sp, #328
    ldrb r0, [r0, #16]
    cmp r0, #2
    bne .Lloc_0083c0
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0083c0
    ldr r9, .Lloc_0083cc
    ldr r2, [r5, #112]
    mov r1, #0
    ldr r0, [r9]
    bl import_veneer_000720
    ldr r0, [r9]
    mov r1, #0
    bl import_veneer_000728
    ldr r0, [r9]
    mov r1, #1
    str r1, [r0, #12]
    bl import_veneer_000730
    ldr r0, [r9]
    ldrh r7, [r5, #120]
    ldrh r6, [r5, #122]
    mov sl, #0
    ldr r0, [r0, #12]
    mov r8, sl
    cmp r0, #0
    bne .Lloc_008150
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x8150.
.Lloc_008150:
    str r6, [sp]
    ldr r0, [r9]
    mov r3, r7
    mov r2, r8
    mov r1, sl
    bl import_veneer_000738
    ldr r0, [r9]
    mov sl, #0
    mov r8, sl
    ldr r0, [r0, #12]
    cmp r0, #0
    bne .Lloc_008194
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x8194.
.Lloc_008194:
    str r6, [sp]
    ldr r0, [r9]
    mov r3, r7
    mov r2, r8
    mov r1, sl
    bl import_veneer_000740
    ldr r0, .Lloc_0083d0
    ldr r0, [r0]
    add r1, r0, #684
    bl import_veneer_000748
    mov r8, #0
    mvn r3, #0
    str r8, [sp, #8]
    str r8, [sp, #12]
    vldr s16, .Lliteral_0083d4
    str r8, [sp, #16]
    strh r8, [sp, #188]
    str r3, [sp, #192]
    add r0, sp, #4
    mov r2, r8
    mov r1, r8
    str r8, [sp, #4]
    str r8, [sp, #20]
    str r8, [sp, #56]
    str r8, [sp, #208]
    strb r8, [sp, #212]

@ File offset 0x81fc.
.Lloc_0081fc:
    add ip, r0, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add sl, r0, r2, lsl #2
    vstr s16, [ip, #20]
    cmp r1, #8
    add r2, r2, #1
    vstr s16, [sl, #20]
    bcc .Lloc_0081fc
    mov r2, #0
    mov r1, r2

@ File offset 0x8228.
.Lloc_008228:
    add ip, r0, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add sl, r0, r2, lsl #2
    str r8, [ip, #56]
    cmp r1, #32
    add r2, r2, #1
    str r8, [sl, #56]
    bcc .Lloc_008228
    add r0, sp, #192
    ldr r1, .Lloc_0083dc
    stm r0, {r3, r8}
    add r0, sp, #216
    vldr s17, .Lliteral_0083d8
    mov r3, #3
    mov r2, #16
    str r8, [sp, #200]
    str r8, [sp, #204]
    bl import_veneer_000230
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s16, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    add r0, sp, #264
    bl sub_005b50
    add r0, sp, #264
    str r0, [sp, #4]
    add r0, sp, #216
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r0, [r4, #76]
    vldr s2, .Lliteral_0083e0
    vmov s0, r7
    vmov s1, r6
    ldr r0, [r0, #232]
    add r0, r0, #76
    vstr s2, [r0, #96]
    ldr r1, [r4, #88]
    vcvt.f32.u32 s2, s0
    vcvt.f32.u32 s1, s1
    vldr s0, [r1, #20]
    vcvt.f32.u32 s0, s0
    vdiv.f32 s3, s2, s0
    vstr s3, [r0, #88]
    vstr s17, [r0, #92]
    ldr r1, [r4, #88]
    vldr s0, [r1, #24]
    vcvt.f32.u32 s0, s0
    vdiv.f32 s2, s1, s0
    vsub.f32 s0, s2, s17
    vstr s0, [r0, #104]
    ldr r6, [r4, #76]
    ldr r0, [r6, #264]
    cmp r0, #0
    bhi .Lloc_00833c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x833c.
.Lloc_00833c:
    ldr r0, [r6, #268]
    ldr r1, [r4, #88]
    str r1, [r0, #44]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    add r1, sp, #4
    blx r2
    ldr r0, [r9]
    mov r6, #0
    mov r4, r6
    ldr r0, [r0, #12]
    cmp r0, #0
    bne .Lloc_008384
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x8384.
.Lloc_008384:
    ldr r0, [r9]
    mov r2, r4
    mov r1, r6
    bl import_veneer_000750
    ldr r0, [r9]
    nop {0}
    bl import_veneer_000758
    ldr r0, [r9]
    mov r1, #0
    str r8, [r0, #12]
    ldr r2, [r5, #112]
    bl import_veneer_000720
    ldr r1, [r5, #116]
    ldr r0, [r9]
    bl import_veneer_000728

@ File offset 0x83c0.
.Lloc_0083c0:
    add sp, sp, #328
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ Import _ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEE4s_GpE (VA 0x00672040)
@ File offset 0x83cc.
.Lloc_0083cc:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx3ctr5CTRGL4s_GpE (VA 0x0063dd30)
@ File offset 0x83d0.
.Lloc_0083d0:
    .fill 0x4, 1, 0x00

@ File offset 0x83d4.
.Lliteral_0083d4:
    .fill 0x4, 1, 0x00

@ File offset 0x83d8.
.Lliteral_0083d8:
    .word 0x3f800000

@ File offset 0x83dc.
.Lloc_0083dc:
    .fill 0x4, 1, 0x00

@ File offset 0x83e0.
.Lliteral_0083e0:
    .word 0x3fc90fdb

@ File offset 0x83e4.
.type sub_0083e4, %function
sub_0083e4:
    ldr r2, .Lloc_008458
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    strb r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #76]
    str r1, [r0, #80]
    vldr s0, .Lliteral_008454
    str r1, [r0, #84]
    str r1, [r0, #88]
    vstr s0, [r0, #92]
    str r1, [r0, #28]
    str r1, [r0, #44]
    str r1, [r0, #32]
    str r1, [r0, #48]
    str r1, [r0, #36]
    str r1, [r0, #52]
    str r1, [r0, #40]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #72]
    bx lr

@ File offset 0x8454.
.Lliteral_008454:
    .fill 0x4, 1, 0x00

@ File offset 0x8458.
.Lloc_008458:
    .fill 0x4, 1, 0x00

@ File offset 0x845c.
.type sub_00845c, %function
sub_00845c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_release_result_at_00845c, 0x10
#else
    push {r4, lr}
    bl sub_00846c
    pop {r4, lr}
    b import_veneer_000478
#endif

@ File offset 0x846c.
.type sub_00846c, %function
sub_00846c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldrb r1, [r0, #16]
    ldr r0, .Lloc_00852c
    cmp r1, #1
    str r0, [r5]
    bne .Lloc_00849c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000570

@ File offset 0x849c.
.Lloc_00849c:
    ldr r0, [r5, #88]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_0084c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #88]
    str r7, [r5, #80]
    str r7, [r5, #84]

@ File offset 0x84c4.
.Lloc_0084c4:
    ldr r0, [r5, #76]
    cmp r0, #0
    beq .Lloc_0084e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #76]

@ File offset 0x84e0.
.Lloc_0084e0:
    mov r4, #0

@ File offset 0x84e4.
.Lloc_0084e4:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #60]
    cmp r0, #0
    beq .Lloc_008504
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #60]

@ File offset 0x8504.
.Lloc_008504:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_0084e4
    ldr r0, [r5, #20]
    cmp r0, #0
    beq .Lloc_008524
    bl import_veneer_000508
    str r7, [r5, #20]

@ File offset 0x8524.
.Lloc_008524:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x852c.
.Lloc_00852c:
    .fill 0x4, 1, 0x00

@ File offset 0x8530.
.type sub_008530, %function
sub_008530:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_get_word_144, 8
#else
    ldr r0, [r0, #324]
    bx lr
#endif

@ File offset 0x8538.
.type sub_008538, %function
sub_008538:
    ldr r1, [r0, #320]
    add r1, r1, #1
    cmp r1, #1
    str r1, [r0, #320]
    moveq r0, #0
    movne r0, #1
    bx lr

@ File offset 0x8554.
.type sub_008554, %function
sub_008554:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_set_word_140, 16
#else
    mov r1, #0
    str r1, [r0, #320]
    mov r0, #1
    bx lr
#endif

@ File offset 0x8564.
.type sub_008564, %function
sub_008564:
    ldr r1, .Lloc_008594
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #128
    ldr r1, .Lloc_008598
    mov r3, #2
    mov r2, #96
    bl import_veneer_000760
    mov r0, r4
    bl import_veneer_000768
    pop {r4, lr}
    b import_veneer_000478

@ File offset 0x8594.
.Lloc_008594:
    .fill 0x4, 1, 0x00

@ File offset 0x8598.
.Lloc_008598:
    .fill 0x4, 1, 0x00

@ File offset 0x859c.
.type sub_00859c, %function
sub_00859c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_call_and_return_at_00859c_uint32, 0x38
    .set .Lloc_0085cc, sub_00859c + 0x30
    .set .Lloc_0085d0, sub_00859c + 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0085cc
    ldr r1, .Lloc_0085d0
    mov r3, #2
    str r0, [r4]
    mov r2, #96
    add r0, r4, #128
    bl import_veneer_000760
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000768

@ File offset 0x85cc.
.Lloc_0085cc:
    .fill 0x4, 1, 0x00

@ File offset 0x85d0.
.Lloc_0085d0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x85d4.
.type sub_0085d4, %function
sub_0085d4:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x85d8.
.type sub_0085d8, %function
sub_0085d8:
    push {r4, lr}
    mov r4, r0
    mov r0, #5
    bl import_veneer_0001c8
    mov r1, r0
    str r4, [r4, #64]
    add r4, r4, #60
    mov r0, #2240
    bl import_veneer_0001d0
    cmp r0, #0
    blne sub_006ff4
    str r0, [r4, #16]
    str r4, [r0, #8]
    ldr r0, [r4, #4]!
    ldr r1, [r4, #12]
    str r0, [r1, #4]
    pop {r4, pc}

@ File offset 0x861c.
.type sub_00861c, %function
sub_00861c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r0
    ldr r0, .Lloc_0086a0
    mov r7, #0
    add r4, r5, #60
    str r0, [r5]
    ldr r0, .Lloc_0086a4
    str r0, [r5, #60]
    ldr r0, [r5, #76]
    cmp r0, #0
    beq .Lloc_00865c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #16]

@ File offset 0x865c.
.Lloc_00865c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_008678
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #12]

@ File offset 0x8678.
.Lloc_008678:
    ldr r1, .Lloc_0086a8
    ldr r0, [r5, #20]
    str r1, [r5]
    cmp r0, #0
    beq .Lloc_008694
    bl import_veneer_000508
    str r7, [r5, #20]

@ File offset 0x8694.
.Lloc_008694:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000478

@ File offset 0x86a0.
.Lloc_0086a0:
    .fill 0x4, 1, 0x00

@ File offset 0x86a4.
.Lloc_0086a4:
    .fill 0x4, 1, 0x00

@ File offset 0x86a8.
.Lloc_0086a8:
    .fill 0x4, 1, 0x00

@ File offset 0x86ac.
.type sub_0086ac, %function
sub_0086ac:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r5, r0
    ldr r0, .Lloc_00872c
    mov r7, #0
    add r4, r5, #60
    str r0, [r5]
    ldr r0, .Lloc_008730
    str r0, [r5, #60]
    ldr r0, [r5, #76]
    cmp r0, #0
    beq .Lloc_0086ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #16]

@ File offset 0x86ec.
.Lloc_0086ec:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_008708
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #12]

@ File offset 0x8708.
.Lloc_008708:
    ldr r1, .Lloc_008734
    ldr r0, [r5, #20]
    str r1, [r5]
    cmp r0, #0
    beq .Lloc_008724
    bl import_veneer_000508
    str r7, [r5, #20]

@ File offset 0x8724.
.Lloc_008724:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x872c.
.Lloc_00872c:
    .fill 0x4, 1, 0x00

@ File offset 0x8730.
.Lloc_008730:
    .fill 0x4, 1, 0x00

@ File offset 0x8734.
.Lloc_008734:
    .fill 0x4, 1, 0x00

@ File offset 0x8738.
.type sub_008738, %function
sub_008738:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x873c.
.type sub_00873c, %function
sub_00873c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x8740.
.type sub_008740, %function
sub_008740:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_return_1_at_006aa0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8748.
.type sub_008748, %function
sub_008748:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_file_input_stream_try_get_size, 0x8
#else
    add r0, r0, #4
    b import_veneer_000770
#endif

@ File offset 0x8750.
.type sub_008750, %function
sub_008750:
    ldrd r0, [r0, #8]
    bx lr

@ File offset 0x8758.
.type sub_008758, %function
sub_008758:
    add r0, r0, #8
    ldm r0, {r0, r2}
    stm r1, {r0, r2}
    mov r0, #0
    bx lr

@ File offset 0x876c.
.type sub_00876c, %function
sub_00876c:
    push {lr}
    sub sp, sp, #12
    add r0, r0, #4
    mov r1, sp
    bl import_veneer_000770
    mov r1, pc
    lsrs r2, r0, #31
    blne import_veneer_0004f0
    ldrd r0, [sp]
    add sp, sp, #12
    pop {pc}

@ File offset 0x8798.
.type sub_008798, %function
sub_008798:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_return_0_at_008798, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x87a0.
.type sub_0087a0, %function
sub_0087a0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_initialize_scenegraph_at_0087a0, 0x2c0
    .set .Lloc_008804, sub_0087a0 + 0x64
    .set .Lloc_008834, sub_0087a0 + 0x94
    .set .Lloc_00885c, sub_0087a0 + 0xbc
    .set .Lloc_0088b0, sub_0087a0 + 0x110
    .set .Lloc_0088e0, sub_0087a0 + 0x140
    .set .Lloc_008908, sub_0087a0 + 0x168
    .set .Lloc_00895c, sub_0087a0 + 0x1bc
    .set .Lloc_00898c, sub_0087a0 + 0x1ec
    .set .Lloc_0089bc, sub_0087a0 + 0x21c
    .set .Lliteral_0089c4, sub_0087a0 + 0x224
    .set .Lliteral_0089c8, sub_0087a0 + 0x228
    .set .Lloc_0089cc, sub_0087a0 + 0x22c
    .set .Lloc_0089d0, sub_0087a0 + 0x230
    .set .Lloc_0089d4, sub_0087a0 + 0x234
    .set .Lloc_0089d8, sub_0087a0 + 0x238
    .set .Ldata_0089dc, sub_0087a0 + 0x23c
    .set .Lloc_0089ec, sub_0087a0 + 0x24c
    .set .Lloc_0089f0, sub_0087a0 + 0x250
    .set .Lloc_0089f4, sub_0087a0 + 0x254
    .set .Lloc_0089f8, sub_0087a0 + 0x258
    .set .Ldata_0089fc, sub_0087a0 + 0x25c
    .set .Lloc_008a18, sub_0087a0 + 0x278
    .set .Lloc_008a1c, sub_0087a0 + 0x27c
    .set .Lloc_008a20, sub_0087a0 + 0x280
    .set .Lloc_008a24, sub_0087a0 + 0x284
    .set .Ldata_008a28, sub_0087a0 + 0x288
    .set .Lloc_008a5c, sub_0087a0 + 0x2bc
#else
    ldr r0, .Lloc_0089cc
    vldr s0, .Lliteral_0089c4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0089d0
    ldr r4, .Lliteral_0089c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00885c
    ldr r0, .Lloc_0089d0
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_00885c
    ldr r0, .Lloc_0089d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008834
    ldr r0, .Lloc_0089d4
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_008834
    ldr r1, .Lloc_0089d8
    add r0, pc, #472  @ .Ldata_0089dc
    str r4, [r1]

@ File offset 0x8804.
.Lloc_008804:
    ldr r2, [r1]
    ldr r3, .Lliteral_0089c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008804
    ldr r0, .Lloc_0089d4
    bl import_veneer_000308

@ File offset 0x8834.
.Lloc_008834:
    ldr r0, .Lloc_0089d8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000778
    ldr r0, .Lloc_0089ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0089d0
    bl import_veneer_000308

@ File offset 0x885c.
.Lloc_00885c:
    ldr r0, .Lloc_0089f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008908
    ldr r0, .Lloc_0089f0
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_008908
    ldr r0, .Lloc_0089f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0088e0
    ldr r0, .Lloc_0089f4
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_0088e0
    ldr r1, .Lloc_0089f8
    add r0, pc, #332  @ .Ldata_0089fc
    str r4, [r1]

@ File offset 0x88b0.
.Lloc_0088b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0089c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0088b0
    ldr r0, .Lloc_0089f4
    bl import_veneer_000308

@ File offset 0x88e0.
.Lloc_0088e0:
    ldr r0, .Lloc_0089f8
    ldr r1, .Lloc_0089ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000778
    ldr r0, .Lloc_008a18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0089f0
    bl import_veneer_000308

@ File offset 0x8908.
.Lloc_008908:
    ldr r0, .Lloc_008a1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0089bc
    ldr r0, .Lloc_008a1c
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_0089bc
    ldr r0, .Lloc_008a20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00898c
    ldr r0, .Lloc_008a20
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_00898c
    ldr r1, .Lloc_008a24
    add r0, pc, #204  @ .Ldata_008a28
    str r4, [r1]

@ File offset 0x895c.
.Lloc_00895c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0089c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00895c
    ldr r0, .Lloc_008a20
    bl import_veneer_000308

@ File offset 0x898c.
.Lloc_00898c:
    ldr r0, .Lloc_008a24
    ldr r1, .Lloc_008a18
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000778
    ldr r0, .Lloc_008a5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008a1c
    pop {r4, lr}
    b import_veneer_000308

@ File offset 0x89bc.
.Lloc_0089bc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x89c4.
.Lliteral_0089c4:
    .word 0x3f32b8c3

@ File offset 0x89c8.
.Lliteral_0089c8:
    .word 0x01000193

@ File offset 0x89cc.
.Lloc_0089cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x89d0.
.Lloc_0089d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x89d4.
.Lloc_0089d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x89d8.
.Lloc_0089d8:
    .fill 0x4, 1, 0x00

@ File offset 0x89dc.
.Ldata_0089dc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x89ec.
.Lloc_0089ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x89f0.
.Lloc_0089f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x89f4.
.Lloc_0089f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x89f8.
.Lloc_0089f8:
    .fill 0x4, 1, 0x00

@ File offset 0x89fc.
.Ldata_0089fc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8a18.
.Lloc_008a18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8a1c.
.Lloc_008a1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8a20.
.Lloc_008a20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8a24.
.Lloc_008a24:
    .fill 0x4, 1, 0x00

@ File offset 0x8a28.
.Ldata_008a28:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8a5c.
.Lloc_008a5c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8a60.
.type sub_008a60, %function
sub_008a60:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_initialize_scenegraph_at_008a60, 0x2c0
    .set .Lloc_008ac4, sub_008a60 + 0x64
    .set .Lloc_008af4, sub_008a60 + 0x94
    .set .Lloc_008b1c, sub_008a60 + 0xbc
    .set .Lloc_008b70, sub_008a60 + 0x110
    .set .Lloc_008ba0, sub_008a60 + 0x140
    .set .Lloc_008bc8, sub_008a60 + 0x168
    .set .Lloc_008c1c, sub_008a60 + 0x1bc
    .set .Lloc_008c4c, sub_008a60 + 0x1ec
    .set .Lloc_008c7c, sub_008a60 + 0x21c
    .set .Lliteral_008c84, sub_008a60 + 0x224
    .set .Lliteral_008c88, sub_008a60 + 0x228
    .set .Lloc_008c8c, sub_008a60 + 0x22c
    .set .Lloc_008c90, sub_008a60 + 0x230
    .set .Lloc_008c94, sub_008a60 + 0x234
    .set .Lloc_008c98, sub_008a60 + 0x238
    .set .Ldata_008c9c, sub_008a60 + 0x23c
    .set .Lloc_008cac, sub_008a60 + 0x24c
    .set .Lloc_008cb0, sub_008a60 + 0x250
    .set .Lloc_008cb4, sub_008a60 + 0x254
    .set .Lloc_008cb8, sub_008a60 + 0x258
    .set .Ldata_008cbc, sub_008a60 + 0x25c
    .set .Lloc_008cd8, sub_008a60 + 0x278
    .set .Lloc_008cdc, sub_008a60 + 0x27c
    .set .Lloc_008ce0, sub_008a60 + 0x280
    .set .Lloc_008ce4, sub_008a60 + 0x284
    .set .Ldata_008ce8, sub_008a60 + 0x288
    .set .Lloc_008d1c, sub_008a60 + 0x2bc
#else
    ldr r0, .Lloc_008c8c
    vldr s0, .Lliteral_008c84
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008c90
    ldr r4, .Lliteral_008c88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008b1c
    ldr r0, .Lloc_008c90
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_008b1c
    ldr r0, .Lloc_008c94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008af4
    ldr r0, .Lloc_008c94
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_008af4
    ldr r1, .Lloc_008c98
    add r0, pc, #472  @ .Ldata_008c9c
    str r4, [r1]

@ File offset 0x8ac4.
.Lloc_008ac4:
    ldr r2, [r1]
    ldr r3, .Lliteral_008c88
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008ac4
    ldr r0, .Lloc_008c94
    bl import_veneer_000308

@ File offset 0x8af4.
.Lloc_008af4:
    ldr r0, .Lloc_008c98
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000778
    ldr r0, .Lloc_008cac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008c90
    bl import_veneer_000308

@ File offset 0x8b1c.
.Lloc_008b1c:
    ldr r0, .Lloc_008cb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008bc8
    ldr r0, .Lloc_008cb0
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_008bc8
    ldr r0, .Lloc_008cb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008ba0
    ldr r0, .Lloc_008cb4
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_008ba0
    ldr r1, .Lloc_008cb8
    add r0, pc, #332  @ .Ldata_008cbc
    str r4, [r1]

@ File offset 0x8b70.
.Lloc_008b70:
    ldr r2, [r1]
    ldr r3, .Lliteral_008c88
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008b70
    ldr r0, .Lloc_008cb4
    bl import_veneer_000308

@ File offset 0x8ba0.
.Lloc_008ba0:
    ldr r0, .Lloc_008cb8
    ldr r1, .Lloc_008cac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000778
    ldr r0, .Lloc_008cd8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008cb0
    bl import_veneer_000308

@ File offset 0x8bc8.
.Lloc_008bc8:
    ldr r0, .Lloc_008cdc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008c7c
    ldr r0, .Lloc_008cdc
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_008c7c
    ldr r0, .Lloc_008ce0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008c4c
    ldr r0, .Lloc_008ce0
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_008c4c
    ldr r1, .Lloc_008ce4
    add r0, pc, #204  @ .Ldata_008ce8
    str r4, [r1]

@ File offset 0x8c1c.
.Lloc_008c1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008c88
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008c1c
    ldr r0, .Lloc_008ce0
    bl import_veneer_000308

@ File offset 0x8c4c.
.Lloc_008c4c:
    ldr r0, .Lloc_008ce4
    ldr r1, .Lloc_008cd8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000778
    ldr r0, .Lloc_008d1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008cdc
    pop {r4, lr}
    b import_veneer_000308

@ File offset 0x8c7c.
.Lloc_008c7c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8c84.
.Lliteral_008c84:
    .word 0x3f32b8c3

@ File offset 0x8c88.
.Lliteral_008c88:
    .word 0x01000193

@ File offset 0x8c8c.
.Lloc_008c8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8c90.
.Lloc_008c90:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8c94.
.Lloc_008c94:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8c98.
.Lloc_008c98:
    .fill 0x4, 1, 0x00

@ File offset 0x8c9c.
.Ldata_008c9c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8cac.
.Lloc_008cac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8cb0.
.Lloc_008cb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8cb4.
.Lloc_008cb4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8cb8.
.Lloc_008cb8:
    .fill 0x4, 1, 0x00

@ File offset 0x8cbc.
.Ldata_008cbc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8cd8.
.Lloc_008cd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8cdc.
.Lloc_008cdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8ce0.
.Lloc_008ce0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8ce4.
.Lloc_008ce4:
    .fill 0x4, 1, 0x00

@ File offset 0x8ce8.
.Ldata_008ce8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8d1c.
.Lloc_008d1c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8d20.
.type sub_008d20, %function
sub_008d20:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_initialize_and_forward_write_at_008d20, 0x1c
    .set .Lloc_008d30, sub_008d20 + 0x10
    .set .Lloc_008d34, sub_008d20 + 0x14
    .set .Lloc_008d38, sub_008d20 + 0x18
#else
    ldr r2, .Lloc_008d30
    ldr r1, .Lloc_008d34
    ldr r0, .Lloc_008d38
    b import_veneer_000780

@ File offset 0x8d30.
.Lloc_008d30:
    .fill 0x4, 1, 0x00

@ File offset 0x8d34.
.Lloc_008d34:
    .fill 0x4, 1, 0x00

@ File offset 0x8d38.
.Lloc_008d38:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8d3c.
.type sub_008d3c, %function
sub_008d3c:
    ldr r0, .Lloc_008d64
    mov r1, #0
    ldr r2, .Lloc_008d68
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    strb r1, [r0, #16]
    ldr r1, .Lloc_008d6c
    b import_veneer_000780

@ File offset 0x8d64.
.Lloc_008d64:
    .fill 0x4, 1, 0x00

@ File offset 0x8d68.
.Lloc_008d68:
    .fill 0x4, 1, 0x00

@ File offset 0x8d6c.
.Lloc_008d6c:
    .fill 0x4, 1, 0x00

@ File offset 0x8d70.
.type sub_008d70, %function
sub_008d70:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_initialize_and_forward_write_at_008d70, 0x24
    .set .Lloc_008d88, sub_008d70 + 0x18
    .set .Lloc_008d8c, sub_008d70 + 0x1c
    .set .Lloc_008d90, sub_008d70 + 0x20
#else
    ldr r0, .Lloc_008d88
    mov r1, #0
    ldr r2, .Lloc_008d8c
    str r1, [r0]
    ldr r1, .Lloc_008d90
    b import_veneer_000780

@ File offset 0x8d88.
.Lloc_008d88:
    .fill 0x4, 1, 0x00

@ File offset 0x8d8c.
.Lloc_008d8c:
    .fill 0x4, 1, 0x00

@ File offset 0x8d90.
.Lloc_008d90:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8d94.
.type sub_008d94, %function
sub_008d94:
    ldr r0, .Lloc_008ddc
    push {r4, lr}
    mov r4, #0
    mov r1, #1
    str r4, [r0]
    strb r1, [r0, #4]
    ldr r2, .Lloc_008de0
    ldr r1, .Lloc_008de4
    bl import_veneer_000780
    ldr r0, .Lloc_008de8
    str r4, [r0]
    mvn r1, #0
    str r1, [r0, #8]
    str r4, [r0, #4]
    ldr r2, .Lloc_008de0
    ldr r1, .Lloc_008dec
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0x8ddc.
.Lloc_008ddc:
    .fill 0x4, 1, 0x00

@ File offset 0x8de0.
.Lloc_008de0:
    .fill 0x4, 1, 0x00

@ File offset 0x8de4.
.Lloc_008de4:
    .fill 0x4, 1, 0x00

@ File offset 0x8de8.
.Lloc_008de8:
    .fill 0x4, 1, 0x00

@ File offset 0x8dec.
.Lloc_008dec:
    .fill 0x4, 1, 0x00

@ File offset 0x8df0.
.type sub_008df0, %function
sub_008df0:
    ldr r0, .Lloc_008e2c
    push {r4, lr}
    mov r4, #0
    str r4, [r0]
    str r4, [r0, #4]
    ldr r2, .Lloc_008e30
    ldr r1, .Lloc_008e34
    bl import_veneer_000780
    ldr r0, .Lloc_008e38
    str r4, [r0]
    str r4, [r0, #4]
    ldr r2, .Lloc_008e30
    ldr r1, .Lloc_008e34
    pop {r4, lr}
    b import_veneer_000780

@ File offset 0x8e2c.
.Lloc_008e2c:
    .fill 0x4, 1, 0x00

@ File offset 0x8e30.
.Lloc_008e30:
    .fill 0x4, 1, 0x00

@ File offset 0x8e34.
.Lloc_008e34:
    .fill 0x4, 1, 0x00

@ File offset 0x8e38.
.Lloc_008e38:
    .fill 0x4, 1, 0x00

@ File offset 0x8e3c.
.type sub_008e3c, %function
sub_008e3c:
    ldr r0, .Lloc_009054
    push {r4, lr}
    ldr r4, .Lliteral_009058
    sub sp, sp, #8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008eec
    ldr r0, .Lloc_009054
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_008eec
    ldr r0, .Lloc_00905c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008ec4
    ldr r0, .Lloc_00905c
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_008ec4
    ldr r1, .Lloc_009060
    add r0, pc, #464  @ .Ldata_009064
    str r4, [r1]

@ File offset 0x8e94.
.Lloc_008e94:
    ldr r2, [r1]
    ldr r3, .Lliteral_009058
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008e94
    ldr r0, .Lloc_00905c
    bl import_veneer_000308

@ File offset 0x8ec4.
.Lloc_008ec4:
    ldr r0, .Lloc_009060
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000778
    ldr r0, .Lloc_009074
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009054
    bl import_veneer_000308

@ File offset 0x8eec.
.Lloc_008eec:
    ldr r0, .Lloc_009078
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008f98
    ldr r0, .Lloc_009078
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_008f98
    ldr r0, .Lloc_00907c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008f70
    ldr r0, .Lloc_00907c
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_008f70
    ldr r1, .Lloc_009080
    add r0, pc, #324  @ .Ldata_009084
    str r4, [r1]

@ File offset 0x8f40.
.Lloc_008f40:
    ldr r2, [r1]
    ldr r3, .Lliteral_009058
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008f40
    ldr r0, .Lloc_00907c
    bl import_veneer_000308

@ File offset 0x8f70.
.Lloc_008f70:
    ldr r0, .Lloc_009080
    ldr r1, .Lloc_009074
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000778
    ldr r0, .Lloc_0090a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009078
    bl import_veneer_000308

@ File offset 0x8f98.
.Lloc_008f98:
    ldr r0, .Lloc_0090a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00904c
    ldr r0, .Lloc_0090a4
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_00904c
    ldr r0, .Lloc_0090a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00901c
    ldr r0, .Lloc_0090a8
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_00901c
    ldr r1, .Lloc_0090ac
    add r0, pc, #196  @ .Ldata_0090b0
    str r4, [r1]

@ File offset 0x8fec.
.Lloc_008fec:
    ldr r2, [r1]
    ldr r3, .Lliteral_009058
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008fec
    ldr r0, .Lloc_0090a8
    bl import_veneer_000308

@ File offset 0x901c.
.Lloc_00901c:
    ldr r0, .Lloc_0090ac
    ldr r1, .Lloc_0090a0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000778
    ldr r0, .Lloc_0090e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0090a4
    pop {r4, lr}
    b import_veneer_000308

@ File offset 0x904c.
.Lloc_00904c:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9054.
.Lloc_009054:
    .fill 0x4, 1, 0x00

@ File offset 0x9058.
.Lliteral_009058:
    .word 0x01000193

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x905c.
.Lloc_00905c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9060.
.Lloc_009060:
    .fill 0x4, 1, 0x00

@ File offset 0x9064.
.Ldata_009064:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9074.
.Lloc_009074:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9078.
.Lloc_009078:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x907c.
.Lloc_00907c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9080.
.Lloc_009080:
    .fill 0x4, 1, 0x00

@ File offset 0x9084.
.Ldata_009084:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x90a0.
.Lloc_0090a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671fec)
@ File offset 0x90a4.
.Lloc_0090a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash (VA 0x006721c0)
@ File offset 0x90a8.
.Lloc_0090a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash (VA 0x006721c4)
@ File offset 0x90ac.
.Lloc_0090ac:
    .fill 0x4, 1, 0x00

@ File offset 0x90b0.
.Ldata_0090b0:
    .asciz "Node::DagNode::ResourceNode::TextureResourceNode"
    .byte 0x00, 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671ff0)
@ File offset 0x90e4.
.Lloc_0090e4:
    .fill 0x4, 1, 0x00

@ File offset 0x90e8.
#include "control_object.inc"

@ File offset 0x9194.
.type sub_009194, %function
sub_009194:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_field_access_at_009194_uint32, 0x10
#else
    cmp r1, #0
    ldrne r0, [r0]
    strne r0, [r1]
    bx lr
#endif

@ File offset 0x91a4.
.type sub_0091a4, %function
sub_0091a4:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_field_access_at_0091a4_uint32, 0x10
#else
    cmp r1, #0
    ldrne r0, [r0]
    strne r0, [r1]
    bx lr
#endif

@ File offset 0x91b4.
.type sub_0091b4, %function
sub_0091b4:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_field_access_at_0091b4_uint32, 0x10
#else
    cmp r1, #0
    ldrne r0, [r0]
    strne r0, [r1]
    bx lr
#endif

@ File offset 0x91c4.
.type sub_0091c4, %function
sub_0091c4:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_field_access_at_0091c4_uint32, 0x10
#else
    cmp r1, #0
    ldrne r0, [r0]
    strne r0, [r1]
    bx lr
#endif

@ File offset 0x91d4.
.type sub_0091d4, %function
sub_0091d4:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_0091d4, 0xc
#else
    mov r2, r0
    ldr r0, [r1]
    bx r2
#endif

@ File offset 0x91e0.
.type sub_0091e0, %function
sub_0091e0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_0091e0, 0xc
#else
    mov r2, r0
    ldr r0, [r1]
    bx r2
#endif

@ File offset 0x91ec.
.type sub_0091ec, %function
sub_0091ec:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_0091ec, 0xc
#else
    mov r2, r0
    ldr r0, [r1]
    bx r2
#endif

@ File offset 0x91f8.
.type sub_0091f8, %function
sub_0091f8:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_0091f8, 0xc
#else
    mov r2, r0
    ldr r0, [r1]
    bx r2
#endif

@ File offset 0x9204.
.type sub_009204, %function
sub_009204:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x9208.
.type sub_009208, %function
sub_009208:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x920c.
.type sub_00920c, %function
sub_00920c:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x9210.
.type sub_009210, %function
sub_009210:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x9214.
.type sub_009214, %function
sub_009214:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_009214, 0x1c
    .set .Lloc_00922c, sub_009214 + 0x18
#else
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_00922c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    bx r1

@ File offset 0x922c.
.Lloc_00922c:
    bx lr
#endif

@ File offset 0x9230.
.type sub_009230, %function
sub_009230:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_009230, 0x20
    .set .Lloc_00924c, sub_009230 + 0x1c
#else
    ldr r0, [r0, #12]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_00924c
    ldr r1, [r0]
    ldr r1, [r1, #16]
    bx r1

@ File offset 0x924c.
.Lloc_00924c:
    bx lr
#endif

@ File offset 0x9250.
.type sub_009250, %function
sub_009250:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_empty_callback_at_000788, 4
#else
    bx lr
#endif

@ File offset 0x9254.
.type sub_009254, %function
sub_009254:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldrd r0, [r4, #12]
    cmp r1, #0
    beq .Lloc_0092c4
    cmp r0, #0
    beq .Lloc_0092a0
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    beq .Lloc_0092c0
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0092a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x92a0.
.Lloc_0092a0:
    ldr r0, [r4, #16]
    str r0, [r4, #12]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r5
    blx r2
    mov r0, #0
    str r0, [r4, #16]

@ File offset 0x92c0.
.Lloc_0092c0:
    pop {r4, r5, r6, pc}

@ File offset 0x92c4.
.Lloc_0092c4:
    cmp r0, #0
    beq .Lloc_0092c0
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x92e0.
.type sub_0092e0, %function
sub_0092e0:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_0092e0, 0x1c
    .set .Lloc_0092f8, sub_0092e0 + 0x18
#else
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_0092f8
    ldr r1, [r0]
    ldr r1, [r1, #28]
    bx r1

@ File offset 0x92f8.
.Lloc_0092f8:
    bx lr
#endif

@ File offset 0x92fc.
.type sub_0092fc, %function
sub_0092fc:
#ifdef CRO_USE_CPP
    cpp_body movie_lib_indirect_dispatch_value_at_0092fc, 0x1c
    .set .Lloc_009314, sub_0092fc + 0x18
#else
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_009314
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1

@ File offset 0x9314.
.Lloc_009314:
    bx lr
#endif

@ File offset 0x9318.
.type sub_009318, %function
sub_009318:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_009374
    ldr r1, [r0, #16]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_00934c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #16]

@ File offset 0x934c.
.Lloc_00934c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_009368
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]

@ File offset 0x9368.
.Lloc_009368:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000478

@ File offset 0x9374.
.Lloc_009374:
    .fill 0x4, 1, 0x00

@ File offset 0x9378.
.type sub_009378, %function
sub_009378:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, .Lloc_0093cc
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0093a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]

@ File offset 0x93a8.
.Lloc_0093a8:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0093c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]

@ File offset 0x93c4.
.Lloc_0093c4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x93cc.
.Lloc_0093cc:
    .fill 0x4, 1, 0x00

@ File offset 0x93d0.
.Lloc_0093d0:
    .fill 0x4, 1, 0x00

@ File offset 0x93d4.
.Lloc_0093d4:
    .fill 0x4, 1, 0x00

@ File offset 0x93d8.
.Lloc_0093d8:
    .fill 0x4, 1, 0x00

@ File offset 0x93dc.
.Lloc_0093dc:
    .fill 0x4, 1, 0x00

@ File offset 0x93e0.
.Lloc_0093e0:
    .fill 0x4, 1, 0x00

@ File offset 0x93e4.
.Lloc_0093e4:
    .fill 0x4, 1, 0x00

@ File offset 0x93e8.
.Lloc_0093e8:
    .fill 0x4, 1, 0x00

@ File offset 0x93ec.
.Lloc_0093ec:
    .fill 0x4, 1, 0x00

@ File offset 0x93f0.
text_end:
    .fill 0xc10, 1, 0x00

@ File offset 0xa000.
rodata_start:
    .fill 0x20, 1, 0x00
    .word 0x3a723279, 0xffff0075, 0x00000000, 0x00000000
    .fill 0x30, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0x00000000, 0xffffd003

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00000402, 0x00000000, 0x00000000

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN4gfl215renderingengine8renderer17RenderingPipeLineE (VA 0x005f76d8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x776d324e, 0x316f6d32, 0x6e654739, 0x63697265
    .word 0x69647541, 0x6365446f, 0x7265646f, 0x324e0045
    .word 0x6d32776d, 0x4739316f, 0x72656e65, 0x69566369
    .word 0x446f6564, 0x646f6365, 0x00457265, 0x776d324e
    .word 0x366f6d32, 0x706c6568, 0x38317265, 0x65646f43
    .word 0x736e4963, 0x746e6174, 0x69746169, 0x00456e6f
    .word 0x776d324e, 0x366f6d32, 0x706c6568, 0x39317265
    .word 0x69566c47, 0x506f6564, 0x65736572, 0x7461746e
    .word 0x456e6f69, 0x6d324e00, 0x6f6d3277, 0x6c656836
    .word 0x32726570, 0x63614130, 0x69647541, 0x6572506f
    .word 0x746e6573, 0x6f697461, 0x4e00456e, 0x32776d32
    .word 0x68366f6d, 0x65706c65, 0x50303272, 0x75416d63
    .word 0x506f6964, 0x65736572, 0x7461746e, 0x456e6f69
    .word 0x6d324e00, 0x6f6d3277, 0x6c656836, 0x32726570
    .word 0x64754133, 0x72506f69, 0x6e657365, 0x69746174
    .word 0x75426e6f, 0x72656666, 0x324e0045, 0x6d32776d
    .word 0x6568366f, 0x7265706c, 0x69563332, 0x506f6564
    .word 0x65736572, 0x7461746e, 0x426e6f69, 0x65666675
    .word 0x4e004572, 0x32776d32, 0x68366f6d, 0x65706c65
    .word 0x4d363272, 0x6369626f, 0x4370696c, 0x6365646f
    .word 0x74736e49, 0x69746e61, 0x6f697461, 0x4e00456e
    .word 0x32776d32, 0x69386f6d, 0x6461616d, 0x376d6370
    .word 0x6f636544, 0x45726564, 0x6d324e00, 0x6f6d3277
    .word 0x626f6d38, 0x696c6369, 0x65443770, 0x65646f63
    .word 0x4e004572, 0x32776d32, 0x66396f6d, 0x61747361
    .word 0x6f696475, 0x63654437, 0x7265646f, 0x324e0045
    .word 0x66326e6e, 0x49323173, 0x75706e49, 0x72745374
    .word 0x456d6165, 0x6e324e00, 0x7366326e, 0x50493331
    .word 0x7469736f, 0x616e6f69, 0x45656c62, 0x6e324e00
    .word 0x7366326e, 0x69463531, 0x6e49656c, 0x53747570
    .word 0x61657274, 0x4e00456d, 0x326e6e32, 0x64367366
    .word 0x69617465, 0x4632316c, 0x42656c69, 0x49657361
    .word 0x456c706d, 0x6e324e00, 0x7366326e, 0x74656436
    .word 0x386c6961, 0x656c6946, 0x65736142, 0x324e0045
    .word 0x6f326e6e, 0x53313173, 0x6b636174, 0x6f6d654d
    .word 0x00457972, 0x6e6e324e, 0x31736f32, 0x6d654d35
    .word 0x4279726f, 0x6b636f6c, 0x65736142, 0x324e0045
    .word 0x66336e6e, 0x3931646e, 0x72746e49, 0x76697375
    .word 0x6e694c65, 0x4c64656b, 0x49747369, 0x325f534e
    .word 0x3531736f, 0x6f6d654d, 0x6c427972, 0x426b636f
    .word 0x45657361, 0x49344576, 0x456d6574, 0x6e324e00
    .word 0x7475346e, 0x31316c69, 0x464c4441, 0x57657269
    .word 0x316c6c61, 0x6e6f4e31, 0x79706f43, 0x656c6261
    .word 0x5f534e49, 0x31736632, 0x6c694635, 0x706e4965
    .word 0x74537475, 0x6d616572, 0x00454545, 0x6e6e324e
    .word 0x69747534, 0x4131316c, 0x69464c44, 0x61576572
    .word 0x31316c6c, 0x436e6f4e, 0x6179706f, 0x49656c62
    .word 0x325f534e, 0x64367366, 0x69617465, 0x4632316c
    .word 0x42656c69, 0x49657361, 0x456c706d, 0x4e004545
    .word 0x346e6e32, 0x6c697475, 0x44413131, 0x7269464c
    .word 0x6c615765, 0x4e31316c, 0x6f436e6f, 0x62617970
    .word 0x4e49656c, 0x66335f53, 0x3931646e, 0x72746e49
    .word 0x76697375, 0x6e694c65, 0x4c64656b, 0x49747369
    .word 0x325f534e, 0x3531736f, 0x6f6d654d, 0x6c427972
    .word 0x426b636f, 0x45657361, 0x49344576, 0x456d6574
    .word 0x4e004545, 0x6c666734, 0x72353132, 0x65646e65
    .word 0x676e6972, 0x69676e65, 0x7238656e, 0x65646e65
    .word 0x31726572, 0x6e655237, 0x69726564, 0x6950676e
    .word 0x694c6570, 0x3131656e, 0x6e655249, 0x50726564
    .word 0x45687461, 0x67344e00, 0x34326c66, 0x636f7270
    .word 0x61423131, 0x72506573, 0x7365636f, 0x4e004573
    .word 0x6c666734, 0x68743632, 0x64616572, 0x69533531
    .word 0x656c706d, 0x63617453, 0x6572416b, 0x4e004561
    .word 0x766f6d35, 0x31316569, 0x69684349, 0x6353646c
    .word 0x49656e65, 0x315f534e, 0x766f4d33, 0x72506569
    .word 0x6142636f, 0x45456573, 0x354e0045, 0x69766f6d
    .word 0x4d313165, 0x6369626f, 0x7070696c, 0x00457265
    .word 0x6f6d354e, 0x31656976, 0x72615031, 0x53746e65
    .word 0x656e6563, 0x5f534e49, 0x6f4d3331, 0x50656976
    .word 0x42636f72, 0x45657361, 0x4e004545, 0x766f6d35
    .word 0x33316569, 0x69626f4d, 0x70696c63, 0x6e656353
    .word 0x4e004565, 0x766f6d35, 0x33316569, 0x69766f4d
    .word 0x6f725065, 0x73614263, 0x4e004565, 0x766f6d35
    .word 0x49366569, 0x6e656353, 0x534e4965, 0x4d33315f
    .word 0x6569766f, 0x636f7250, 0x65736142, 0x00454545
    .word 0x6f6d354e, 0x38656976, 0x646e6572, 0x72657265
    .word 0x6f4d3831, 0x6c636962, 0x65527069, 0x7265646e
    .word 0x68746150, 0x354e0045, 0x69766f6d, 0x65723865
    .word 0x7265646e, 0x35327265, 0x69626f4d, 0x70696c63
    .word 0x646e6552, 0x6e697265, 0x70695067, 0x6e694c65
    .word 0x4e004565, 0x766f6d35, 0x4d396569, 0x6569766f
    .word 0x636f7250, 0x364e0045, 0x74737953, 0x39316d65
    .word 0x74737953, 0x76456d65, 0x4c746e65, 0x65747369
    .word 0x4572656e, 0xffffff00, 0x00000000, 0x00000000
    .fill 0x154, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xac, 1, 0x00

@ Import _ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE (VA 0x003f3b28 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x5c, 1, 0x00

@ Import _ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE (VA 0x003f3b28 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x5dc, 1, 0x00

@ File offset 0xb000.
code_range_end:
module_name:
    .asciz "MovieLib"

@ File offset 0xb009.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xb00c.
segments:
    .word 0x000180, 0x9270, 0  @ segment 0
    .word 0x00a000, 0xa30, 1  @ segment 1
    .word 0x010280, 0xe8, 2  @ segment 2
    .word 0x000000, 0x344, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xb048.
segments_end:
named_exports:
    .word 0x00b060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xb050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xb060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xb073.
export_strings_end:
    .byte 0x00

@ File offset 0xb074.
import_patches:
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000601, 2, 0, 0, 0, 0x0
    cro_patch 0x00000641, 2, 0, 0, 0, 0x0
    cro_patch 0x00000681, 2, 0, 0, 0, 0x0
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00000701, 2, 0, 0, 0, 0x0
    cro_patch 0x00000741, 2, 0, 0, 0, 0x0
    cro_patch 0x00000781, 2, 0, 0, 0, 0x0
    cro_patch 0x000007c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00000801, 2, 0, 0, 0, 0x0
    cro_patch 0x00000841, 2, 0, 0, 0, 0x0
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008f41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0089d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008c90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009054 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0089f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008cb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009078 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0090a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008a1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008cdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0089d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008c94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00905c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0089f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008cb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00907c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0090a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008a20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ce0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004cc0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0089ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008cac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009074 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008a18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008cd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0090a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0090e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008a5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007fb0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0083d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00751c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007984 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0083cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007980 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007fac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00797c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007fa8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007518 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a101, 2, 1, 0, 0, 0x0
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a241, 2, 1, 0, 0, 0x0
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002381, 2, 1, 0, 0, 0x0
    cro_patch 0x00002181, 2, 1, 0, 0, 0x0
    cro_patch 0x00000881, 2, 0, 0, 0, 0x8
    cro_patch 0x00000901, 2, 0, 0, 0, 0x8
    cro_patch 0x00000981, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x000011c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c01, 2, 0, 0, 0, 0x8
    cro_patch 0x000021c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002481, 2, 1, 0, 0, 0x8
    cro_patch 0x00000a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001641, 2, 0, 0, 0, 0x8
    cro_patch 0x00001701, 2, 0, 0, 0, 0x8
    cro_patch 0x000017c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002041, 2, 0, 0, 0, 0x8
    cro_patch 0x00002101, 2, 0, 0, 0, 0x8
    cro_patch 0x00002241, 2, 0, 0, 0, 0x8
    cro_patch 0x00002301, 2, 0, 0, 0, 0x8
    cro_patch 0x000023c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00001041, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 0, 0, 0, 0x8
    cro_patch 0x000014c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001881, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c81, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0089d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008c98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009060 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0089f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008cb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009080 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0090ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008a24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ce4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xbe78.
import_patches_end:
named_imports:
    .word 0x00c588, 0x00b074  @ __aeabi_atexit (VA 0x0030299c ARM)
    .word 0x00c597, 0x00b080  @ __aeabi_idivmod (VA 0x002ff960 ARM)
    .word 0x00c5a7, 0x00b08c  @ __aeabi_l2d (VA 0x005950cc ARM)
    .word 0x00c5b3, 0x00b098  @ __aeabi_lasr (VA 0x00117364 ARM)
    .word 0x00c5c0, 0x00b0a4  @ __aeabi_ldivmod (VA 0x0011738c ARM)
    .word 0x00c5d0, 0x00b0b0  @ __aeabi_llsl (VA 0x003011f8 ARM)
    .word 0x00c5dd, 0x00b0bc  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x00c5ed, 0x00b0c8  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x00c5fc, 0x00b0d4  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00c60c, 0x00b0e0  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00c62d, 0x00b0ec  @ __aeabi_vec_dtor (VA 0x00100f1c Thumb)
    .word 0x00c63e, 0x00b0f8  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00c652, 0x00b104  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00c666, 0x00b110  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00c679, 0x00b1ac  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00c680, 0x00b1b8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00c6e2, 0x00b1dc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00c756, 0x00b200  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671fec)
    .word 0x00c7d7, 0x00b20c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00c85a, 0x00b224  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00c8a0, 0x00b248  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00c8f5, 0x00b26c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash (VA 0x006721c0)
    .word 0x00c951, 0x00b278  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00c9af, 0x00b290  @ _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj (VA 0x00168f10 ARM)
    .word 0x00c9f0, 0x00b29c  @ _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem9CloseFileEPv (VA 0x00169534 ARM)
    .word 0x00ca29, 0x00b2a8  @ _ZN2nn2fs6detail8FileBase14TrySetPositionEx (VA 0x0016b8f0 ARM)
    .word 0x00ca55, 0x00b2b4  @ _ZN2nn2fs6detail8FileBase7TryReadEPiPvj (VA 0x0016b998 ARM)
    .word 0x00ca7d, 0x00b2c0  @ _ZN2nn2fs6detail8FileBase7TrySeekExNS0_12PositionBaseE (VA 0x0016ba20 ARM)
    .word 0x00cab4, 0x00b2cc  @ _ZN2nn2os10LightEvent10InitializeEb (VA 0x001082d0 ARM)
    .word 0x00cad8, 0x00b2d8  @ _ZN2nn2os10LightEvent11ClearSignalEv (VA 0x001083e4 ARM)
    .word 0x00cafd, 0x00b2e4  @ _ZN2nn2os10LightEvent4WaitEv (VA 0x00108304 ARM)
    .word 0x00cb1a, 0x00b2f0  @ _ZN2nn2os10LightEvent6SignalEv (VA 0x00107590 ARM)
    .word 0x00cb39, 0x00b2fc  @ _ZN2nn2os10WaitObject12WaitMultipleEPiPPS1_ibx (VA 0x001706a8 ARM)
    .word 0x00cb68, 0x00b308  @ _ZN2nn2os11StackMemory8FinalizeEv (VA 0x0017090c ARM)
    .word 0x00cb8a, 0x00b314  @ _ZN2nn2os15CriticalSection10InitializeEv (VA 0x00106398 ARM)
    .word 0x00cbb3, 0x00b320  @ _ZN2nn2os15CriticalSection5EnterEv (VA 0x001076a8 ARM)
    .word 0x00cbd6, 0x00b32c  @ _ZN2nn2os15CriticalSection5LeaveEv (VA 0x00107730 ARM)
    .word 0x00cbf9, 0x00b338  @ _ZN2nn2os16StackMemoryBlock10InitializeEj (VA 0x00170ca0 ARM)
    .word 0x00cc23, 0x00b344  @ _ZN2nn2os16StackMemoryBlock8FinalizeEv (VA 0x00170cf8 ARM)
    .word 0x00cc4a, 0x00b350  @ _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE (VA 0x00107750 ARM)
    .word 0x00cc80, 0x00b35c  @ _ZN2nn2os6Thread12FinalizeImplEv (VA 0x00108d58 ARM)
    .word 0x00cca1, 0x00b368  @ _ZN2nn2os6Thread25TryInitializeAndStartImplERKNS1_8TypeInfoEPFvjEPKvjiib (VA 0x00106464 ARM)
    .word 0x00ccea, 0x00b374  @ _ZN2nn2os6Thread39TryInitializeAndStartImplUsingAutoStackERKNS1_8TypeInfoEPFvjEPKvjii (VA 0x00171828 ARM)
    .word 0x00cd40, 0x00b380  @ _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE (VA 0x001082c4 ARM)
    .word 0x00cd6d, 0x00b38c  @ _ZN2nn3dsp3CTR14FlushDataCacheEjj (VA 0x0017422c ARM)
    .word 0x00cd8f, 0x00b398  @ _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj (VA 0x00105b38 ARM)
    .word 0x00cdbd, 0x00b3a4  @ _ZN2nn3snd3CTR10AllocVoiceEiPFvPNS1_5VoiceEjEj (VA 0x002593f4 ARM)
    .word 0x00cdec, 0x00b3b0  @ _ZN2nn3snd3CTR14FlushDataCacheEjj (VA 0x00174228 ARM)
    .word 0x00ce0e, 0x00b3bc  @ _ZN2nn3snd3CTR14WaitForDspSyncEv (VA 0x0025b1a0 ARM)
    .word 0x00ce2f, 0x00b3c8  @ _ZN2nn3snd3CTR15GetSampleLengthEiNS1_12SampleFormatEi (VA 0x0025b408 ARM)
    .word 0x00ce65, 0x00b3d4  @ _ZN2nn3snd3CTR15SetMasterVolumeEf (VA 0x0025b460 ARM)
    .word 0x00ce87, 0x00b3e0  @ _ZN2nn3snd3CTR18SendParameterToDspEv (VA 0x0025bdd4 ARM)
    .word 0x00ceac, 0x00b3ec  @ _ZN2nn3snd3CTR20InitializeWaveBufferEPNS1_10WaveBufferE (VA 0x0025bf88 ARM)
    .word 0x00cee4, 0x00b3f8  @ _ZN2nn3snd3CTR5Voice11SetMixParamERKNS1_8MixParamE (VA 0x0025e704 ARM)
    .word 0x00cf17, 0x00b404  @ _ZN2nn3snd3CTR5Voice13SetSampleRateEi (VA 0x0025ecf8 ARM)
    .word 0x00cf3d, 0x00b410  @ _ZN2nn3snd3CTR5Voice15SetChannelCountEi (VA 0x0025ef30 ARM)
    .word 0x00cf65, 0x00b41c  @ _ZN2nn3snd3CTR5Voice15SetSampleFormatENS1_12SampleFormatE (VA 0x0025ef50 ARM)
    .word 0x00cf9f, 0x00b428  @ _ZN2nn3snd3CTR5Voice16AppendWaveBufferEPNS1_10WaveBufferE (VA 0x0025ef74 ARM)
    .word 0x00cfd9, 0x00b434  @ _ZN2nn3snd3CTR5Voice8SetPitchEf (VA 0x0025c1ec ARM)
    .word 0x00cff9, 0x00b440  @ _ZN2nn3snd3CTR5Voice8SetStateENS2_5StateE (VA 0x0025f210 ARM)
    .word 0x00d023, 0x00b44c  @ _ZN2nn3snd3CTR5Voice9SetVolumeEf (VA 0x0025f2a8 ARM)
    .word 0x00d044, 0x00b458  @ _ZN2nn3snd3CTR9FreeVoiceEPNS1_5VoiceE (VA 0x0025e5c4 ARM)
    .word 0x00d06a, 0x00b464  @ _ZN2nn3svc10ClearEventENS_6HandleE (VA 0x0010ef14 ARM)
    .word 0x00d08d, 0x00b470  @ _ZN2nn3svc11CloseHandleENS_6HandleE (VA 0x0010ef1c ARM)
    .word 0x00d0b1, 0x00b47c  @ _ZN2nn3svc11CreateEventEPNS_6HandleENS_2os9ResetTypeE (VA 0x00106320 ARM)
    .word 0x00d0e7, 0x00b488  @ _ZN2nn3svc11SignalEventENS_6HandleE (VA 0x0010efc8 ARM)
    .word 0x00d10b, 0x00b494  @ _ZN2nn3svc13GetSystemTickEv (VA 0x0010ef90 ARM)
    .word 0x00d127, 0x00b4a0  @ _ZN2nn3svc20WaitSynchronization1ENS_6HandleEx (VA 0x0010f09c ARM)
    .word 0x00d155, 0x00b4ac  @ _ZN2nn3y2r3CTR6detail11SetRotationENS1_8RotationE (VA 0x00261ae8 ARM)
    .word 0x00d187, 0x00b4b8  @ _ZN2nn3y2r3CTR6detail11SetSendingUEjjss (VA 0x00261b04 ARM)
    .word 0x00d1af, 0x00b4c4  @ _ZN2nn3y2r3CTR6detail11SetSendingVEjjss (VA 0x00261bbc ARM)
    .word 0x00d1d7, 0x00b4d0  @ _ZN2nn3y2r3CTR6detail11SetSendingYEjjss (VA 0x00261c74 ARM)
    .word 0x00d1ff, 0x00b4dc  @ _ZN2nn3y2r3CTR6detail12FinalizeBaseEPNS_6HandleE (VA 0x00261d2c ARM)
    .word 0x00d230, 0x00b4e8  @ _ZN2nn3y2r3CTR6detail12SetReceivingEjjss (VA 0x00261d68 ARM)
    .word 0x00d259, 0x00b4f4  @ _ZN2nn3y2r3CTR6detail13SetInputLinesEs (VA 0x00261e20 ARM)
    .word 0x00d280, 0x00b500  @ _ZN2nn3y2r3CTR6detail14InitializeBaseEPNS_6HandleEPKc (VA 0x00261ef4 ARM)
    .word 0x00d2b6, 0x00b50c  @ _ZN2nn3y2r3CTR6detail14SetInputFormatENS1_11InputFormatE (VA 0x00261f9c ARM)
    .word 0x00d2ef, 0x00b518  @ _ZN2nn3y2r3CTR6detail14StopConversionEv (VA 0x00261fb8 ARM)
    .word 0x00d317, 0x00b524  @ _ZN2nn3y2r3CTR6detail15SetOutputFormatENS1_12OutputFormatE (VA 0x00261fd4 ARM)
    .word 0x00d352, 0x00b530  @ _ZN2nn3y2r3CTR6detail15StartConversionEv (VA 0x00261ff0 ARM)
    .word 0x00d37b, 0x00b53c  @ _ZN2nn3y2r3CTR6detail16IsBusyConversionEv (VA 0x00262018 ARM)
    .word 0x00d3a5, 0x00b548  @ _ZN2nn3y2r3CTR6detail17SetBlockAlignmentENS1_14BlockAlignmentE (VA 0x00262034 ARM)
    .word 0x00d3e4, 0x00b554  @ _ZN2nn3y2r3CTR6detail17SetInputLineWidthEs (VA 0x00262050 ARM)
    .word 0x00d40f, 0x00b560  @ _ZN2nn3y2r3CTR6detail19GetTransferEndEventEPNS_2os5EventE (VA 0x00262110 ARM)
    .word 0x00d449, 0x00b56c  @ _ZN2nn3y2r3CTR6detail22SetStandardCoefficientENS1_19StandardCoefficientE (VA 0x0026216c ARM)
    .word 0x00d492, 0x00b578  @ _ZN2nn3y2r3CTR6detail23SetTransferEndInterruptEb (VA 0x00262188 ARM)
    .word 0x00d4c3, 0x00b584  @ _ZN2nn3y2r3CTR6detail3Y2r9s_SessionE (VA 0x0065f074)
    .word 0x00d4e8, 0x00b59c  @ _ZN2nn3y2r3CTR6detail8SetAlphaEs (VA 0x0026270c ARM)
    .word 0x00d509, 0x00b5a8  @ _ZN2nn4math8internal10gSinCosTblE (VA 0x005b5e00)
    .word 0x00d52b, 0x00b5b4  @ _ZN2nn6aacdec3CTR10InitializeENS1_4FormENS1_2FsENS1_7CrcFlagENS1_15ReversePlayFlagE (VA 0x00279428 ARM)
    .word 0x00d57f, 0x00b5c0  @ _ZN2nn6aacdec3CTR16GetAdtsFrameSizeEPKh (VA 0x00279590 ARM)
    .word 0x00d5a7, 0x00b5cc  @ _ZN2nn6aacdec3CTR4WaitEv (VA 0x00279730 ARM)
    .word 0x00d5c0, 0x00b5d8  @ _ZN2nn6aacdec3CTR6DecodeEPKhPsS4_i (VA 0x002798c0 ARM)
    .word 0x00d5e3, 0x00b5e4  @ _ZN2nn6aacdec3CTR8FinalizeEv (VA 0x00279c08 ARM)
    .word 0x00d600, 0x00b5f0  @ _ZN2nw3snd8internal6driver11SoundThread11GetInstanceEv (VA 0x002b97dc ARM)
    .word 0x00d637, 0x00b5fc  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00d64d, 0x00b608  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x00d663, 0x00b614  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00d6b6, 0x00b620  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00d716, 0x00b644  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00d788, 0x00b668  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671ff0)
    .word 0x00d807, 0x00b674  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00d888, 0x00b68c  @ _ZN4gfl215renderingengine10scenegraph17SceneGraphManager11RemoveChildEPNS1_4NodeE (VA 0x0032315c ARM)
    .word 0x00d8da, 0x00b698  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator23CreateModelInstanceNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00328640 ARM)
    .word 0x00d968, 0x00b6a4  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData12SetModelDataEPc (VA 0x0032c884 ARM)
    .word 0x00d9b9, 0x00b6b0  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataC1Ev (VA 0x0032c994 ARM)
    .word 0x00d9fd, 0x00b6bc  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataD1Ev (VA 0x0032c9c0 ARM)
    .word 0x00da41, 0x00b6c8  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData13SetShaderDataEPc (VA 0x0032cb88 ARM)
    .word 0x00da93, 0x00b6d4  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataC1Ev (VA 0x0032cc98 ARM)
    .word 0x00dad7, 0x00b6e0  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD1Ev (VA 0x0032ccc4 ARM)
    .word 0x00db1b, 0x00b6ec  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData14SetTextureDataEPc (VA 0x0032cd5c ARM)
    .word 0x00db6e, 0x00b6f8  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataC1Ev (VA 0x0032ce6c ARM)
    .word 0x00dbb2, 0x00b704  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev (VA 0x0032ce98 ARM)
    .word 0x00dbf6, 0x00b710  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
    .word 0x00dc61, 0x00b71c  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
    .word 0x00dca7, 0x00b728  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine6UpdateEv (VA 0x00336f30 ARM)
    .word 0x00dce6, 0x00b734  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine7ExecuteEv (VA 0x00336f94 ARM)
    .word 0x00dd26, 0x00b740  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLineC2Ev (VA 0x00337070 ARM)
    .word 0x00dd60, 0x00b74c  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLineD2Ev (VA 0x00337148 ARM)
    .word 0x00dd9a, 0x00b758  @ _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
    .word 0x00dde3, 0x00b764  @ _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
    .word 0x00de2e, 0x00b770  @ _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
    .word 0x00de7f, 0x00b77c  @ _ZN4gfl22fs17BinLinkerAccessorC1EPv (VA 0x00340f10 ARM)
    .word 0x00dea3, 0x00b788  @ _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
    .word 0x00dec6, 0x00b794  @ _ZN4gfl23gfx3ctr5CTRGL11BeginScene_Ev (VA 0x00349b44 ARM)
    .word 0x00deec, 0x00b7a0  @ _ZN4gfl23gfx3ctr5CTRGL11SetScissor_Ejjjj (VA 0x00349be4 ARM)
    .word 0x00df15, 0x00b7ac  @ _ZN4gfl23gfx3ctr5CTRGL11SetTexture_EjPKNS0_7TextureE (VA 0x00349c10 ARM)
    .word 0x00df4a, 0x00b7b8  @ _ZN4gfl23gfx3ctr5CTRGL12SetViewport_Ejjjj (VA 0x00349c9c ARM)
    .word 0x00df74, 0x00b7c4  @ _ZN4gfl23gfx3ctr5CTRGL14CreateTexture_EjjjjNS0_6FormatENS0_4PoolE (VA 0x00349ffc ARM)
    .word 0x00dfb6, 0x00b7d0  @ _ZN4gfl23gfx3ctr5CTRGL14GetBackBuffer_EPv (VA 0x0034a0b0 ARM)
    .word 0x00dfe0, 0x00b7dc  @ _ZN4gfl23gfx3ctr5CTRGL16GetDisplayWidth_EPv (VA 0x0034a384 ARM)
    .word 0x00e00c, 0x00b7e8  @ _ZN4gfl23gfx3ctr5CTRGL16SetDepthStencil_EPKNS0_7SurfaceE (VA 0x0034a3ac ARM)
    .word 0x00e045, 0x00b7f4  @ _ZN4gfl23gfx3ctr5CTRGL16SetRenderTarget_EjPKNS0_7SurfaceE (VA 0x0034a3b8 ARM)
    .word 0x00e07f, 0x00b800  @ _ZN4gfl23gfx3ctr5CTRGL17GetDisplayHeight_EPv (VA 0x0034a620 ARM)
    .word 0x00e0ac, 0x00b80c  @ _ZN4gfl23gfx3ctr5CTRGL21FlushAllDirtyCommand_EPN2nn2gr3CTR23CommandBufferJumpHelperE (VA 0x0034aad8 ARM)
    .word 0x00e101, 0x00b818  @ _ZN4gfl23gfx3ctr5CTRGL22GetDepthStencilBuffer_EPv (VA 0x0034ae20 ARM)
    .word 0x00e133, 0x00b824  @ _ZN4gfl23gfx3ctr5CTRGL4s_GpE (VA 0x0063dd30)
    .word 0x00e150, 0x00b830  @ _ZN4gfl23gfx3ctr5CTRGL9EndScene_Ev (VA 0x0034bdf4 ARM)
    .word 0x00e173, 0x00b83c  @ _ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEE4s_GpE (VA 0x00672040)
    .word 0x00e1a0, 0x00b860  @ _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
    .word 0x00e1cd, 0x00b878  @ _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
    .word 0x00e1fe, 0x00b890  @ _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv (VA 0x003576a8 ARM)
    .word 0x00e24d, 0x00b89c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00e296, 0x00b8a8  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x00e2de, 0x00b8b4  @ _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
    .word 0x00e337, 0x00b8c0  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x00e363, 0x00b8cc  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x00e3a3, 0x00b8d8  @ _ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE (VA 0x00357f54 ARM)
    .word 0x00e3d4, 0x00b8e4  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00e3fd, 0x00b8f0  @ _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi (VA 0x001089d0 ARM)
    .word 0x00e439, 0x00b8fc  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x00e483, 0x00b908  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00e4b9, 0x00b914  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00e4e2, 0x00b920  @ _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE (VA 0x0035b2b4 ARM)
    .word 0x00e51b, 0x00b92c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00e53d, 0x00b938  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x00e553, 0x00b944  @ _ZN6System18SystemEventManager25RegistSystemEventListenerEPNS_19SystemEventListenerE (VA 0x003e6084 ARM)
    .word 0x00e5a8, 0x00b950  @ _ZN6System18SystemEventManager25RemoveSystemEventListenerEPNS_19SystemEventListenerE (VA 0x003e60fc ARM)
    .word 0x00e5fd, 0x00b95c  @ _ZN6System6GflUse12m_HandleListE (VA 0x00673c28)
    .word 0x00e61e, 0x00b968  @ _ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE (VA 0x003f3b28 ARM)
    .word 0x00e656, 0x00b980  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00e68e, 0x00b998  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00e6cc, 0x00b9b0  @ _ZNK2nn2fs6detail8FileBase10TryGetSizeEPx (VA 0x0047555c ARM)
    .word 0x00e6f6, 0x00b9bc  @ _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
    .word 0x00e72e, 0x00b9c8  @ _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
    .word 0x00e767, 0x00b9d4  @ _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
    .word 0x00e7a5, 0x00b9e0  @ _ZNK4gfl22fs17BinLinkerAccessor11GetDataSizeEj (VA 0x004977ac ARM)
    .word 0x00e7d4, 0x00b9ec  @ _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
    .word 0x00e7fe, 0x00b9f8  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x00e826, 0x00ba04  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x00e856, 0x00ba10  @ _ZNK4gfl22ui6Button7GetHoldENS1_12InputStateIDE (VA 0x00498f08 ARM)
    .word 0x00e886, 0x00ba1c  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x00e8b6, 0x00ba28  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00e8e7, 0x00ba34  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00e907, 0x00ba40  @ _ZTIN4gfl215renderingengine8renderer17RenderingPipeLineE (VA 0x005f76d8)
    .word 0x00e940, 0x00ba4c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00e958, 0x00ba58  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00e97e, 0x00baf4  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00e9a7, 0x00bbcc  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00e9d1, 0x00bc08  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00ea15, 0x00bc2c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00ea68, 0x00bc50  @ _ZZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash (VA 0x006721c4)
    .word 0x00eac2, 0x00bc5c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
    .word 0x00eb1e, 0x00bc74  @ mwmofastaudioDecoderCreate (VA 0x005204a0 ARM)
    .word 0x00eb39, 0x00bc80  @ mwmofastaudioDecoderFinalize (VA 0x005205b4 ARM)
    .word 0x00eb56, 0x00bc8c  @ mwmofastaudioDecoderGetFrame (VA 0x005205cc ARM)
    .word 0x00eb73, 0x00bc98  @ mwmofastaudioDecoderInitialize (VA 0x005205ec ARM)
    .word 0x00eb92, 0x00bca4  @ mwmofastaudioDecoderPrintStatistics (VA 0x00520618 ARM)
    .word 0x00ebb6, 0x00bcb0  @ mwmofastaudioDecoderRelease (VA 0x0052061c ARM)
    .word 0x00ebd2, 0x00bcbc  @ mwmofastaudioDecoderUnpackFrame (VA 0x00520668 ARM)
    .word 0x00ebf2, 0x00bcc8  @ mwmofilterDeblockerApply (VA 0x0052076c ARM)
    .word 0x00ec0b, 0x00bcd4  @ mwmofilterDeblockerCreate (VA 0x0052095c ARM)
    .word 0x00ec25, 0x00bce0  @ mwmofilterDeblockerFinalize (VA 0x005209ac ARM)
    .word 0x00ec41, 0x00bcec  @ mwmofilterDeblockerInitialize (VA 0x005209c4 ARM)
    .word 0x00ec5f, 0x00bcf8  @ mwmofilterDeblockerRelease (VA 0x005209f4 ARM)
    .word 0x00ec7a, 0x00bd04  @ mwmoimaadpcmDecoderCreate (VA 0x00520a34 ARM)
    .word 0x00ec94, 0x00bd10  @ mwmoimaadpcmDecoderFinalize (VA 0x00520a94 ARM)
    .word 0x00ecb0, 0x00bd1c  @ mwmoimaadpcmDecoderGetFrame (VA 0x00520ab4 ARM)
    .word 0x00eccc, 0x00bd28  @ mwmoimaadpcmDecoderInitialize (VA 0x00520ad4 ARM)
    .word 0x00ecea, 0x00bd34  @ mwmoimaadpcmDecoderPrintStatistics (VA 0x00520b18 ARM)
    .word 0x00ed0d, 0x00bd40  @ mwmoimaadpcmDecoderRelease (VA 0x00520b1c ARM)
    .word 0x00ed28, 0x00bd4c  @ mwmoimaadpcmDecoderUnpackFrame (VA 0x00520b5c ARM)
    .word 0x00ed47, 0x00bd58  @ mwmomobiclipDecoderCreate (VA 0x00520c74 ARM)
    .word 0x00ed61, 0x00bd64  @ mwmomobiclipDecoderFinalize (VA 0x00520d8c ARM)
    .word 0x00ed7d, 0x00bd70  @ mwmomobiclipDecoderGetFrame (VA 0x00520db4 ARM)
    .word 0x00ed99, 0x00bd7c  @ mwmomobiclipDecoderGetNbPushedFrame (VA 0x00520e94 ARM)
    .word 0x00edbd, 0x00bd88  @ mwmomobiclipDecoderGetQueueCapacity (VA 0x00520ecc ARM)
    .word 0x00ede1, 0x00bd94  @ mwmomobiclipDecoderInitialize (VA 0x00520ed8 ARM)
    .word 0x00edff, 0x00bda0  @ mwmomobiclipDecoderPopFrame (VA 0x00520f10 ARM)
    .word 0x00ee1b, 0x00bdac  @ mwmomobiclipDecoderPrintStatistics (VA 0x00520f84 ARM)
    .word 0x00ee3e, 0x00bdb8  @ mwmomobiclipDecoderRelease (VA 0x00520f88 ARM)
    .word 0x00ee59, 0x00bdc4  @ mwmomobiclipDecoderUnpackFrame (VA 0x00520fd8 ARM)
    .word 0x00ee78, 0x00bdd0  @ mwmomoflexDemuxerCreate (VA 0x00521090 ARM)
    .word 0x00ee90, 0x00bddc  @ mwmomoflexDemuxerFinalize (VA 0x00521298 ARM)
    .word 0x00eeaa, 0x00bde8  @ mwmomoflexDemuxerFlushStream (VA 0x005212b0 ARM)
    .word 0x00eec7, 0x00bdf4  @ mwmomoflexDemuxerGetStreamCount (VA 0x0052136c ARM)
    .word 0x00eee7, 0x00be00  @ mwmomoflexDemuxerGetStreamFrameCount (VA 0x00521394 ARM)
    .word 0x00ef0c, 0x00be0c  @ mwmomoflexDemuxerGetStreamFrameData (VA 0x00521404 ARM)
    .word 0x00ef30, 0x00be18  @ mwmomoflexDemuxerGetStreamInfo (VA 0x005214d8 ARM)
    .word 0x00ef4f, 0x00be24  @ mwmomoflexDemuxerInitialize (VA 0x005215d4 ARM)
    .word 0x00ef6b, 0x00be30  @ mwmomoflexDemuxerPopStreamFrame (VA 0x00521600 ARM)
    .word 0x00ef8b, 0x00be3c  @ mwmomoflexDemuxerReadPacket (VA 0x00521640 ARM)
    .word 0x00efa7, 0x00be48  @ mwmomoflexDemuxerRelease (VA 0x00521728 ARM)
    .word 0x00efc0, 0x00be54  @ mwmomoflexDemuxerSetContentPosition (VA 0x00521788 ARM)
    .word 0x00efe4, 0x00be60  @ nndbgPanic (VA 0x0010820c ARM)
    .word 0x00efef, 0x00be6c  @ nngxWaitCmdlistDone (VA 0x00524d98 ARM)

@ File offset 0xc588.
named_imports_end:
import_strings:
    .asciz "__aeabi_atexit"
    .asciz "__aeabi_idivmod"
    .asciz "__aeabi_l2d"
    .asciz "__aeabi_lasr"
    .asciz "__aeabi_ldivmod"
    .asciz "__aeabi_llsl"
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__aeabi_vec_dtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj"
    .asciz "_ZN2nn2fs3CTR6MPCore6detail14UserFileSystem9CloseFileEPv"
    .asciz "_ZN2nn2fs6detail8FileBase14TrySetPositionEx"
    .asciz "_ZN2nn2fs6detail8FileBase7TryReadEPiPvj"
    .asciz "_ZN2nn2fs6detail8FileBase7TrySeekExNS0_12PositionBaseE"
    .asciz "_ZN2nn2os10LightEvent10InitializeEb"
    .asciz "_ZN2nn2os10LightEvent11ClearSignalEv"
    .asciz "_ZN2nn2os10LightEvent4WaitEv"
    .asciz "_ZN2nn2os10LightEvent6SignalEv"
    .asciz "_ZN2nn2os10WaitObject12WaitMultipleEPiPPS1_ibx"
    .asciz "_ZN2nn2os11StackMemory8FinalizeEv"
    .asciz "_ZN2nn2os15CriticalSection10InitializeEv"
    .asciz "_ZN2nn2os15CriticalSection5EnterEv"
    .asciz "_ZN2nn2os15CriticalSection5LeaveEv"
    .asciz "_ZN2nn2os16StackMemoryBlock10InitializeEj"
    .asciz "_ZN2nn2os16StackMemoryBlock8FinalizeEv"
    .asciz "_ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE"
    .asciz "_ZN2nn2os6Thread12FinalizeImplEv"
    .asciz "_ZN2nn2os6Thread25TryInitializeAndStartImplERKNS1_8TypeInfoEPFvjEPKvjiib"
    .asciz "_ZN2nn2os6Thread39TryInitializeAndStartImplUsingAutoStackERKNS1_8TypeInfoEPFvjEPKvjii"
    .asciz "_ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE"
    .asciz "_ZN2nn3dsp3CTR14FlushDataCacheEjj"
    .asciz "_ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj"
    .asciz "_ZN2nn3snd3CTR10AllocVoiceEiPFvPNS1_5VoiceEjEj"
    .asciz "_ZN2nn3snd3CTR14FlushDataCacheEjj"
    .asciz "_ZN2nn3snd3CTR14WaitForDspSyncEv"
    .asciz "_ZN2nn3snd3CTR15GetSampleLengthEiNS1_12SampleFormatEi"
    .asciz "_ZN2nn3snd3CTR15SetMasterVolumeEf"
    .asciz "_ZN2nn3snd3CTR18SendParameterToDspEv"
    .asciz "_ZN2nn3snd3CTR20InitializeWaveBufferEPNS1_10WaveBufferE"
    .asciz "_ZN2nn3snd3CTR5Voice11SetMixParamERKNS1_8MixParamE"
    .asciz "_ZN2nn3snd3CTR5Voice13SetSampleRateEi"
    .asciz "_ZN2nn3snd3CTR5Voice15SetChannelCountEi"
    .asciz "_ZN2nn3snd3CTR5Voice15SetSampleFormatENS1_12SampleFormatE"
    .asciz "_ZN2nn3snd3CTR5Voice16AppendWaveBufferEPNS1_10WaveBufferE"
    .asciz "_ZN2nn3snd3CTR5Voice8SetPitchEf"
    .asciz "_ZN2nn3snd3CTR5Voice8SetStateENS2_5StateE"
    .asciz "_ZN2nn3snd3CTR5Voice9SetVolumeEf"
    .asciz "_ZN2nn3snd3CTR9FreeVoiceEPNS1_5VoiceE"
    .asciz "_ZN2nn3svc10ClearEventENS_6HandleE"
    .asciz "_ZN2nn3svc11CloseHandleENS_6HandleE"
    .asciz "_ZN2nn3svc11CreateEventEPNS_6HandleENS_2os9ResetTypeE"
    .asciz "_ZN2nn3svc11SignalEventENS_6HandleE"
    .asciz "_ZN2nn3svc13GetSystemTickEv"
    .asciz "_ZN2nn3svc20WaitSynchronization1ENS_6HandleEx"
    .asciz "_ZN2nn3y2r3CTR6detail11SetRotationENS1_8RotationE"
    .asciz "_ZN2nn3y2r3CTR6detail11SetSendingUEjjss"
    .asciz "_ZN2nn3y2r3CTR6detail11SetSendingVEjjss"
    .asciz "_ZN2nn3y2r3CTR6detail11SetSendingYEjjss"
    .asciz "_ZN2nn3y2r3CTR6detail12FinalizeBaseEPNS_6HandleE"
    .asciz "_ZN2nn3y2r3CTR6detail12SetReceivingEjjss"
    .asciz "_ZN2nn3y2r3CTR6detail13SetInputLinesEs"
    .asciz "_ZN2nn3y2r3CTR6detail14InitializeBaseEPNS_6HandleEPKc"
    .asciz "_ZN2nn3y2r3CTR6detail14SetInputFormatENS1_11InputFormatE"
    .asciz "_ZN2nn3y2r3CTR6detail14StopConversionEv"
    .asciz "_ZN2nn3y2r3CTR6detail15SetOutputFormatENS1_12OutputFormatE"
    .asciz "_ZN2nn3y2r3CTR6detail15StartConversionEv"
    .asciz "_ZN2nn3y2r3CTR6detail16IsBusyConversionEv"
    .asciz "_ZN2nn3y2r3CTR6detail17SetBlockAlignmentENS1_14BlockAlignmentE"
    .asciz "_ZN2nn3y2r3CTR6detail17SetInputLineWidthEs"
    .asciz "_ZN2nn3y2r3CTR6detail19GetTransferEndEventEPNS_2os5EventE"
    .asciz "_ZN2nn3y2r3CTR6detail22SetStandardCoefficientENS1_19StandardCoefficientE"
    .asciz "_ZN2nn3y2r3CTR6detail23SetTransferEndInterruptEb"
    .asciz "_ZN2nn3y2r3CTR6detail3Y2r9s_SessionE"
    .asciz "_ZN2nn3y2r3CTR6detail8SetAlphaEs"
    .asciz "_ZN2nn4math8internal10gSinCosTblE"
    .asciz "_ZN2nn6aacdec3CTR10InitializeENS1_4FormENS1_2FsENS1_7CrcFlagENS1_15ReversePlayFlagE"
    .asciz "_ZN2nn6aacdec3CTR16GetAdtsFrameSizeEPKh"
    .asciz "_ZN2nn6aacdec3CTR4WaitEv"
    .asciz "_ZN2nn6aacdec3CTR6DecodeEPKhPsS4_i"
    .asciz "_ZN2nn6aacdec3CTR8FinalizeEv"
    .asciz "_ZN2nw3snd8internal6driver11SoundThread11GetInstanceEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph17SceneGraphManager11RemoveChildEPNS1_4NodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator23CreateModelInstanceNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData12SetModelDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData13SetShaderDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData14SetTextureDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine6UpdateEv"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine7ExecuteEv"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLineC2Ev"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLineD2Ev"
    .asciz "_ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorC1EPv"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorD1Ev"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL11BeginScene_Ev"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL11SetScissor_Ejjjj"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL11SetTexture_EjPKNS0_7TextureE"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL12SetViewport_Ejjjj"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL14CreateTexture_EjjjjNS0_6FormatENS0_4PoolE"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL14GetBackBuffer_EPv"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL16GetDisplayWidth_EPv"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL16SetDepthStencil_EPKNS0_7SurfaceE"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL16SetRenderTarget_EjPKNS0_7SurfaceE"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL17GetDisplayHeight_EPv"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL21FlushAllDirtyCommand_EPN2nn2gr3CTR23CommandBufferJumpHelperE"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL22GetDepthStencilBuffer_EPv"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL4s_GpE"
    .asciz "_ZN4gfl23gfx3ctr5CTRGL9EndScene_Ev"
    .asciz "_ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEE4s_GpE"
    .asciz "_ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE"
    .asciz "_ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6System18SystemEventManager25RegistSystemEventListenerEPNS_19SystemEventListenerE"
    .asciz "_ZN6System18SystemEventManager25RemoveSystemEventListenerEPNS_19SystemEventListenerE"
    .asciz "_ZN6System6GflUse12m_HandleListE"
    .asciz "_ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZNK2nn2fs6detail8FileBase10TryGetSizeEPx"
    .asciz "_ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor11GetDataSizeEj"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor7GetDataEj"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button7GetHoldENS1_12InputStateIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN4gfl215renderingengine8renderer17RenderingPipeLineE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "mwmofastaudioDecoderCreate"
    .asciz "mwmofastaudioDecoderFinalize"
    .asciz "mwmofastaudioDecoderGetFrame"
    .asciz "mwmofastaudioDecoderInitialize"
    .asciz "mwmofastaudioDecoderPrintStatistics"
    .asciz "mwmofastaudioDecoderRelease"
    .asciz "mwmofastaudioDecoderUnpackFrame"
    .asciz "mwmofilterDeblockerApply"
    .asciz "mwmofilterDeblockerCreate"
    .asciz "mwmofilterDeblockerFinalize"
    .asciz "mwmofilterDeblockerInitialize"
    .asciz "mwmofilterDeblockerRelease"
    .asciz "mwmoimaadpcmDecoderCreate"
    .asciz "mwmoimaadpcmDecoderFinalize"
    .asciz "mwmoimaadpcmDecoderGetFrame"
    .asciz "mwmoimaadpcmDecoderInitialize"
    .asciz "mwmoimaadpcmDecoderPrintStatistics"
    .asciz "mwmoimaadpcmDecoderRelease"
    .asciz "mwmoimaadpcmDecoderUnpackFrame"
    .asciz "mwmomobiclipDecoderCreate"
    .asciz "mwmomobiclipDecoderFinalize"
    .asciz "mwmomobiclipDecoderGetFrame"
    .asciz "mwmomobiclipDecoderGetNbPushedFrame"
    .asciz "mwmomobiclipDecoderGetQueueCapacity"
    .asciz "mwmomobiclipDecoderInitialize"
    .asciz "mwmomobiclipDecoderPopFrame"
    .asciz "mwmomobiclipDecoderPrintStatistics"
    .asciz "mwmomobiclipDecoderRelease"
    .asciz "mwmomobiclipDecoderUnpackFrame"
    .asciz "mwmomoflexDemuxerCreate"
    .asciz "mwmomoflexDemuxerFinalize"
    .asciz "mwmomoflexDemuxerFlushStream"
    .asciz "mwmomoflexDemuxerGetStreamCount"
    .asciz "mwmomoflexDemuxerGetStreamFrameCount"
    .asciz "mwmomoflexDemuxerGetStreamFrameData"
    .asciz "mwmomoflexDemuxerGetStreamInfo"
    .asciz "mwmomoflexDemuxerInitialize"
    .asciz "mwmomoflexDemuxerPopStreamFrame"
    .asciz "mwmomoflexDemuxerReadPacket"
    .asciz "mwmomoflexDemuxerRelease"
    .asciz "mwmomoflexDemuxerSetContentPosition"
    .asciz "nndbgPanic"
    .asciz "nngxWaitCmdlistDone"

@ File offset 0xf003.
import_strings_end:
    .byte 0x00

@ File offset 0xf004.
internal_patches:
    cro_patch ((.Lloc_000b04 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000c6c - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000ce0 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000d3c - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000ff0 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000ff8 - text_start) << 4), 2, 3, 0, 0, 0xc
    cro_patch ((.Lloc_0010bc - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_003af0 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_004634 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_004764 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_004768 - text_start) << 4), 2, 3, 0, 0, 0xc
    cro_patch ((.Lloc_004864 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_004868 - text_start) << 4), 2, 3, 0, 0, 0xc
    cro_patch ((.Lloc_008de8 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_003440 - text_start) << 4), 2, 3, 0, 0, 0x324
    cro_patch ((.Lloc_003444 - text_start) << 4), 2, 3, 0, 0, 0x334
    cro_patch ((.Lloc_003c3c - text_start) << 4), 2, 3, 0, 0, 0x30c
    cro_patch ((.Lloc_005478 - text_start) << 4), 2, 3, 0, 0, 0x30c
    cro_patch ((.Lloc_008d64 - text_start) << 4), 2, 3, 0, 0, 0x30c
    cro_patch ((.Lloc_0055ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_005670 - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_000b00 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_000c68 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_000c74 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_000cdc - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_000d38 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_000da4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_000dc4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_000ff4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_001038 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0010b8 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003aec - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003af4 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_004630 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004760 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004860 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0048a8 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_008ddc - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_003438 - text_start) << 4), 2, 2, 0, 0, 0x7c
    cro_patch ((.Lloc_005da0 - text_start) << 4), 2, 2, 0, 0, 0x7c
    cro_patch ((.Lloc_00601c - text_start) << 4), 2, 2, 0, 0, 0x7c
    cro_patch ((.Lloc_006904 - text_start) << 4), 2, 2, 0, 0, 0x7c
    cro_patch ((.Lloc_007864 - text_start) << 4), 2, 2, 0, 0, 0x7c
    cro_patch ((.Lloc_003b24 - text_start) << 4), 2, 2, 0, 0, 0x78
    cro_patch ((.Lloc_005678 - text_start) << 4), 2, 2, 0, 0, 0x78
    cro_patch ((.Lloc_0057e8 - text_start) << 4), 2, 2, 0, 0, 0x78
    cro_patch ((.Lloc_005804 - text_start) << 4), 2, 2, 0, 0, 0x78
    cro_patch ((.Lloc_008d88 - text_start) << 4), 2, 2, 0, 0, 0x78
    cro_patch ((.Lloc_0055e0 - text_start) << 4), 2, 2, 0, 0, 0x70
    cro_patch ((.Lloc_0089cc - text_start) << 4), 2, 2, 0, 0, 0x8c
    cro_patch ((.Lloc_008c8c - text_start) << 4), 2, 2, 0, 0, 0x88
    cro_patch ((.Lloc_008d38 - text_start) << 4), 2, 2, 0, 0, 0x90
    cro_patch ((.Lloc_008e2c - text_start) << 4), 2, 2, 0, 0, 0x60
    cro_patch ((.Lloc_008e38 - text_start) << 4), 2, 2, 0, 0, 0x68
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x94
    cro_patch ((.Lloc_008d30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008de0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093e4 - text_start) << 4), 2, 0, 0, 0, 0x8620
    cro_patch ((.Lloc_0093e0 - text_start) << 4), 2, 0, 0, 0, 0x88e0
    cro_patch ((.Lloc_0093e8 - text_start) << 4), 2, 0, 0, 0, 0x8ba0
    cro_patch ((.Lloc_0093d8 - text_start) << 4), 2, 0, 0, 0, 0x8bbc
    cro_patch ((.Lloc_0093dc - text_start) << 4), 2, 0, 0, 0, 0x8bf0
    cro_patch ((.Lloc_0093d0 - text_start) << 4), 2, 0, 0, 0, 0x8c14
    cro_patch ((.Lloc_0093d4 - text_start) << 4), 2, 0, 0, 0, 0x8c70
    cro_patch ((.Lloc_0093ec - text_start) << 4), 2, 0, 0, 0, 0x8cbc
    cro_patch ((.Lloc_005dd8 - text_start) << 4), 2, 0, 0, 0, 0x5c78
    cro_patch ((.Lloc_005ddc - text_start) << 4), 2, 0, 0, 0, 0x5ca8
    cro_patch ((.Lloc_005de0 - text_start) << 4), 2, 0, 0, 0, 0x5ccc
    cro_patch ((.Lloc_005de4 - text_start) << 4), 2, 0, 0, 0, 0x5ce4
    cro_patch ((.Lloc_005de8 - text_start) << 4), 2, 0, 0, 0, 0x5d00
    cro_patch ((.Lloc_005dec - text_start) << 4), 2, 0, 0, 0, 0x5d18
    cro_patch ((.Lloc_005df0 - text_start) << 4), 2, 0, 0, 0, 0x5d34
    cro_patch ((.Lloc_005df4 - text_start) << 4), 2, 0, 0, 0, 0x5d4c
    cro_patch ((.Lloc_005f28 - text_start) << 4), 2, 0, 0, 0, 0x5dbc
    cro_patch ((.Lloc_005f2c - text_start) << 4), 2, 0, 0, 0, 0x5dd4
    cro_patch ((.Lloc_005f30 - text_start) << 4), 2, 0, 0, 0, 0x5df8
    cro_patch ((.Lloc_005f34 - text_start) << 4), 2, 0, 0, 0, 0x5e28
    cro_patch ((.Lloc_005f38 - text_start) << 4), 2, 0, 0, 0, 0x5e44
    cro_patch ((.Lloc_006458 - text_start) << 4), 2, 0, 0, 0, 0x62f8
    cro_patch ((.Lloc_00645c - text_start) << 4), 2, 0, 0, 0, 0x632c
    cro_patch ((.Lloc_006460 - text_start) << 4), 2, 0, 0, 0, 0x6354
    cro_patch ((.Lloc_006464 - text_start) << 4), 2, 0, 0, 0, 0x6370
    cro_patch ((.Lloc_006468 - text_start) << 4), 2, 0, 0, 0, 0x6390
    cro_patch ((.Lloc_00646c - text_start) << 4), 2, 0, 0, 0, 0x63ac
    cro_patch ((.Lloc_006470 - text_start) << 4), 2, 0, 0, 0, 0x63cc
    cro_patch ((.Lloc_006474 - text_start) << 4), 2, 0, 0, 0, 0x63e8
    cro_patch ((.Lloc_006800 - text_start) << 4), 2, 0, 0, 0, 0x6694
    cro_patch ((.Lloc_006804 - text_start) << 4), 2, 0, 0, 0, 0x66b0
    cro_patch ((.Lloc_006808 - text_start) << 4), 2, 0, 0, 0, 0x66d8
    cro_patch ((.Lloc_00680c - text_start) << 4), 2, 0, 0, 0, 0x670c
    cro_patch ((.Lloc_006810 - text_start) << 4), 2, 0, 0, 0, 0x6730
    cro_patch ((.Lloc_006bd4 - text_start) << 4), 2, 0, 0, 0, 0x6a78
    cro_patch ((.Lloc_006bd8 - text_start) << 4), 2, 0, 0, 0, 0x6a80
    cro_patch ((.Lloc_006bdc - text_start) << 4), 2, 0, 0, 0, 0x6a88
    cro_patch ((.Lloc_006be0 - text_start) << 4), 2, 0, 0, 0, 0x6a90
    cro_patch ((.Lloc_006be4 - text_start) << 4), 2, 0, 0, 0, 0x6a98
    cro_patch ((.Lloc_006be8 - text_start) << 4), 2, 0, 0, 0, 0x6aa0
    cro_patch ((.Lloc_006bec - text_start) << 4), 2, 0, 0, 0, 0x6bcc
    cro_patch ((.Lloc_006bf0 - text_start) << 4), 2, 0, 0, 0, 0x6bd4
    cro_patch ((.Lloc_006bf4 - text_start) << 4), 2, 0, 0, 0, 0x6bdc
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x8f90
    cro_patch 0x0008f800, 2, 0, 0, 0, 0x8f98
    cro_patch 0x0008f840, 2, 0, 0, 0, 0x8fa0
    cro_patch 0x0008f880, 2, 0, 0, 0, 0x8fac
    cro_patch 0x0008f8c0, 2, 0, 0, 0, 0x8fbc
    cro_patch 0x00000101, 2, 0, 0, 0, 0x60c
    cro_patch 0x00000141, 2, 0, 0, 0, 0x614
    cro_patch 0x000001c1, 2, 0, 0, 0, 0x61c
    cro_patch 0x00000181, 2, 0, 0, 0, 0x644
    cro_patch 0x00000081, 2, 0, 0, 0, 0x6c4
    cro_patch 0x00000041, 2, 0, 0, 0, 0x7e8
    cro_patch 0x00000001, 2, 0, 0, 0, 0x7f0
    cro_patch 0x000000c1, 2, 0, 0, 0, 0x7fc
    cro_patch ((.Lloc_008d34 - text_start) << 4), 2, 0, 0, 0, 0x85c
    cro_patch ((.Lloc_000c78 - text_start) << 4), 2, 0, 0, 0, 0xbc0
    cro_patch ((.Lloc_000dc8 - text_start) << 4), 2, 0, 0, 0, 0xc4c
    cro_patch 0x00007901, 2, 0, 0, 0, 0x33d4
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x1060
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x10a8
    cro_patch 0x00007981, 2, 0, 0, 0, 0x10b4
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x10c0
    cro_patch 0x00007941, 2, 0, 0, 0, 0x3ac0
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x114c
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x12cc
    cro_patch ((.Lloc_00143c - text_start) << 4), 2, 0, 0, 0, 0x13c8
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x472c
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x48a4
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x15ac
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x4834
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x1894
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x194c
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x19f0
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x1a2c
    cro_patch ((.Lloc_003334 - text_start) << 4), 2, 0, 0, 0, 0x1b30
    cro_patch ((.Lloc_00547c - text_start) << 4), 2, 0, 0, 0, 0x530c
    cro_patch ((.Lloc_0012c8 - text_start) << 4), 2, 0, 0, 0, 0x547c
    cro_patch 0x00008001, 2, 0, 0, 0, 0x5688
    cro_patch 0x00008081, 2, 0, 0, 0, 0x5690
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x5698
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x56a0
    cro_patch 0x00008041, 2, 0, 0, 0, 0x56a8
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x56b0
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x56d8
    cro_patch 0x00008281, 2, 0, 0, 0, 0x56fc
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x5704
    cro_patch 0x00008241, 2, 0, 0, 0, 0x570c
    cro_patch 0x00008341, 2, 0, 0, 0, 0x5714
    cro_patch 0x00008381, 2, 0, 0, 0, 0x571c
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x5724
    cro_patch 0x00008201, 2, 0, 0, 0, 0x572c
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x5734
    cro_patch 0x00008301, 2, 0, 0, 0, 0x573c
    cro_patch 0x00008181, 2, 0, 0, 0, 0x5744
    cro_patch 0x00008141, 2, 0, 0, 0, 0x576c
    cro_patch 0x00008581, 2, 0, 0, 0, 0x5790
    cro_patch 0x00008601, 2, 0, 0, 0, 0x5798
    cro_patch 0x00008501, 2, 0, 0, 0, 0x57a0
    cro_patch 0x00008541, 2, 0, 0, 0, 0x57a8
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x57b0
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x57b8
    cro_patch 0x00008481, 2, 0, 0, 0, 0x57e0
    cro_patch 0x000005c1, 2, 0, 0, 0, 0x5804
    cro_patch 0x00000581, 2, 0, 0, 0, 0x5808
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x580c
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x5830
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x5838
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x5864
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x5890
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x5898
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x58b0
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x58f0
    cro_patch ((.Lloc_008e34 - text_start) << 4), 2, 0, 0, 0, 0x592c
    cro_patch ((.Lloc_008dec - text_start) << 4), 2, 0, 0, 0, 0x5930
    cro_patch ((.Lloc_008d6c - text_start) << 4), 2, 0, 0, 0, 0x5934
    cro_patch ((.Lloc_008d90 - text_start) << 4), 2, 0, 0, 0, 0x5948
    cro_patch ((.Lloc_001440 - text_start) << 4), 2, 0, 0, 0, 0x9014
    cro_patch ((.Lloc_003338 - text_start) << 4), 2, 0, 0, 0, 0x9024
    cro_patch ((.Lloc_005480 - text_start) << 4), 2, 0, 0, 0, 0x9034
    cro_patch ((.Lloc_000c7c - text_start) << 4), 2, 0, 0, 0, 0x9044
    cro_patch ((.Lloc_001448 - text_start) << 4), 2, 0, 0, 0, 0x9054
    cro_patch ((.Lloc_003340 - text_start) << 4), 2, 0, 0, 0, 0x9060
    cro_patch ((.Lloc_005488 - text_start) << 4), 2, 0, 0, 0, 0x906c
    cro_patch ((.Lloc_000c84 - text_start) << 4), 2, 0, 0, 0, 0x9078
    cro_patch ((.Lloc_001444 - text_start) << 4), 2, 0, 0, 0, 0x9084
    cro_patch ((.Lloc_00333c - text_start) << 4), 2, 0, 0, 0, 0x9088
    cro_patch ((.Lloc_005484 - text_start) << 4), 2, 0, 0, 0, 0x908c
    cro_patch ((.Lloc_000c80 - text_start) << 4), 2, 0, 0, 0, 0x9090
    cro_patch ((.Lloc_008de4 - text_start) << 4), 2, 0, 0, 0, 0x5970
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x599c
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x59a8
    cro_patch ((.Lloc_005bc4 - text_start) << 4), 2, 0, 0, 0, 0x59ac
    cro_patch ((.Lloc_007528 - text_start) << 4), 2, 0, 0, 0, 0x59ac
    cro_patch ((.Lloc_007cf8 - text_start) << 4), 2, 0, 0, 0, 0x59ac
    cro_patch ((.Lloc_0083dc - text_start) << 4), 2, 0, 0, 0, 0x59ac
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x5a48
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x5a4c
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x5a50
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x5a88
    cro_patch 0x00009041, 2, 0, 0, 0, 0x5abc
    cro_patch 0x00009001, 2, 0, 0, 0, 0x5aec
    cro_patch 0x00009141, 2, 0, 0, 0, 0x3d8c
    cro_patch 0x00009281, 2, 0, 0, 0, 0x5c38
    cro_patch 0x00009101, 2, 0, 0, 0, 0x3b78
    cro_patch 0x00009201, 2, 0, 0, 0, 0x5ea0
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x5ea8
    cro_patch 0x00009341, 2, 0, 0, 0, 0x6910
    cro_patch 0x00009301, 2, 0, 0, 0, 0x32cc
    cro_patch 0x00009581, 2, 0, 0, 0, 0x9094
    cro_patch 0x00009501, 2, 0, 0, 0, 0x90b0
    cro_patch 0x00009481, 2, 0, 0, 0, 0x90d0
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x90d4
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x9160
    cro_patch 0x00009541, 2, 0, 0, 0, 0x917c
    cro_patch 0x00009441, 2, 0, 0, 0, 0x9198
    cro_patch 0x00009401, 2, 0, 0, 0, 0x91f8
    cro_patch 0x00009801, 2, 0, 0, 0, 0x6920
    cro_patch 0x00009781, 2, 0, 0, 0, 0x6928
    cro_patch 0x00009701, 2, 0, 0, 0, 0x69e8
    cro_patch 0x00009741, 2, 0, 0, 0, 0x6cf4
    cro_patch 0x00009841, 2, 0, 0, 0, 0x6610
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x5ec4
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x6ecc
    cro_patch 0x00009681, 2, 0, 0, 0, 0x6ef8
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x6f20
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x6f20
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x6ff8
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x6ff8
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x70bc
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x70bc
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x73ac
    cro_patch 0x00009981, 2, 0, 0, 0, 0x73b0
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x75bc
    cro_patch 0x00009941, 2, 0, 0, 0, 0x75c0
    cro_patch 0x00009901, 2, 0, 0, 0, 0x764c
    cro_patch ((.Lloc_005da4 - text_start) << 4), 2, 0, 0, 0, 0x76d0
    cro_patch ((.Lloc_005da8 - text_start) << 4), 2, 0, 0, 0, 0x76d4
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x7f40
    cro_patch ((.Lloc_007738 - text_start) << 4), 2, 0, 0, 0, 0x8264
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x82dc
    cro_patch ((.Lloc_008598 - text_start) << 4), 2, 0, 0, 0, 0x82ec
    cro_patch ((.Lloc_0085d0 - text_start) << 4), 2, 0, 0, 0, 0x82ec
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x82ec
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x83b0
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x83b8
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x83d4
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x83e4
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x841c
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x8454
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x8458
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x849c
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x852c
    cro_patch 0x00009241, 2, 0, 0, 0, 0x85b8
    cro_patch 0x00009181, 2, 0, 0, 0, 0x85bc
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x85c0
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x85c8
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x85d0
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x85d8
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x85ec
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x8618
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x8618
    cro_patch 0x00008681, 2, 1, 0, 0, 0x58
    cro_patch 0x000086c1, 2, 1, 0, 0, 0x58
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x88
    cro_patch 0x00001001, 2, 1, 0, 0, 0x88
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x90
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x98
    cro_patch 0x000078c1, 2, 1, 0, 0, 0xa0
    cro_patch 0x00007ac1, 2, 1, 0, 0, 0xac
    cro_patch 0x00000b41, 2, 1, 0, 0, 0xb8
    cro_patch 0x00007c01, 2, 1, 0, 0, 0xb8
    cro_patch 0x00000c01, 2, 1, 0, 0, 0xc4
    cro_patch 0x00000a81, 2, 1, 0, 0, 0xcc
    cro_patch 0x00007d41, 2, 1, 0, 0, 0xd4
    cro_patch 0x00007ec1, 2, 1, 0, 0, 0xe0
    cro_patch 0x00008101, 2, 1, 0, 0, 0xec
    cro_patch 0x00008441, 2, 1, 0, 0, 0xf8
    cro_patch 0x00000541, 2, 1, 0, 0, 0x104
    cro_patch 0x00001341, 2, 1, 0, 0, 0x104
    cro_patch 0x00001141, 2, 1, 0, 0, 0x11c
    cro_patch 0x00008a01, 2, 1, 0, 0, 0x124
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x14c
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x164
    cro_patch 0x00001d81, 2, 1, 0, 0, 0x170
    cro_patch 0x00001781, 2, 1, 0, 0, 0x17c
    cro_patch 0x00001841, 2, 1, 0, 0, 0x188
    cro_patch 0x00001441, 2, 1, 0, 0, 0x1a0
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x1a8
    cro_patch 0x00001981, 2, 1, 0, 0, 0x1b0
    cro_patch 0x000022c1, 2, 1, 0, 0, 0x1b8
    cro_patch 0x00008d81, 2, 1, 0, 0, 0x1c0
    cro_patch 0x00008fc1, 2, 1, 0, 0, 0x1c8
    cro_patch 0x000020c1, 2, 1, 0, 0, 0x1e0
    cro_patch 0x000090c1, 2, 1, 0, 0, 0x1ec
    cro_patch 0x000093c1, 2, 1, 0, 0, 0x1f8
    cro_patch 0x00009641, 2, 1, 0, 0, 0x204
    cro_patch 0x00002441, 2, 1, 0, 0, 0x210
    cro_patch 0x000098c1, 2, 1, 0, 0, 0x210
    cro_patch 0x00001e81, 2, 1, 0, 0, 0x21c
    cro_patch 0x00002001, 2, 1, 0, 0, 0x21c
    cro_patch 0x00009c41, 2, 1, 0, 0, 0x224
    cro_patch 0x00009e01, 2, 1, 0, 0, 0x230
    cro_patch 0x00009fc1, 2, 1, 0, 0, 0x23c
    cro_patch 0x00001f41, 2, 1, 0, 0, 0x248
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x250
    cro_patch 0x00000941, 2, 1, 0, 0, 0x26e
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x28c
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x2b0
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x2d5
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x2fb
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x321
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x34a
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x373
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x39f
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x3b9
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x3d3
    cro_patch 0x00001081, 2, 1, 0, 0, 0x3ee
    cro_patch 0x00001201, 2, 1, 0, 0, 0x405
    cro_patch 0x00001281, 2, 1, 0, 0, 0x41d
    cro_patch 0x00001501, 2, 1, 0, 0, 0x437
    cro_patch 0x00001681, 2, 1, 0, 0, 0x455
    cro_patch 0x00001741, 2, 1, 0, 0, 0x46e
    cro_patch 0x00001801, 2, 1, 0, 0, 0x484
    cro_patch 0x000018c1, 2, 1, 0, 0, 0x49e
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x4dd
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x51c
    cro_patch 0x00001b41, 2, 1, 0, 0, 0x55f
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0x5c3
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x605
    cro_patch 0x00001cc1, 2, 1, 0, 0, 0x61f
    cro_patch 0x00001e41, 2, 1, 0, 0, 0x63f
    cro_patch 0x00001f01, 2, 1, 0, 0, 0x66a
    cro_patch 0x00001fc1, 2, 1, 0, 0, 0x680
    cro_patch 0x00002081, 2, 1, 0, 0, 0x6ab
    cro_patch 0x00002141, 2, 1, 0, 0, 0x6c3
    cro_patch 0x00002201, 2, 1, 0, 0, 0x6db
    cro_patch 0x00002281, 2, 1, 0, 0, 0x700
    cro_patch 0x00002341, 2, 1, 0, 0, 0x726
    cro_patch 0x00002401, 2, 1, 0, 0, 0x753
    cro_patch 0x000024c1, 2, 1, 0, 0, 0x766
    cro_patch ((.Lloc_006a84 - text_start) << 4), 2, 1, 0, 0, 0x864
    cro_patch ((.Lloc_0012c4 - text_start) << 4), 2, 1, 0, 0, 0x790
    cro_patch ((.Lloc_001728 - text_start) << 4), 2, 1, 0, 0, 0x7b0
    cro_patch ((.Lloc_00352c - text_start) << 4), 2, 1, 0, 0, 0x7b0
    cro_patch ((.Lloc_006a88 - text_start) << 4), 2, 1, 0, 0, 0x7c4
    cro_patch ((.Lloc_006a8c - text_start) << 4), 2, 1, 0, 0, 0x7d8
    cro_patch ((.Lloc_001ac8 - text_start) << 4), 2, 1, 0, 0, 0x7f0
    cro_patch ((.Lloc_005854 - text_start) << 4), 2, 1, 0, 0, 0x7f0
    cro_patch ((.Lloc_005878 - text_start) << 4), 2, 1, 0, 0, 0x7f0
    cro_patch ((.Lloc_001b6c - text_start) << 4), 2, 1, 0, 0, 0x814
    cro_patch ((.Lloc_0058e8 - text_start) << 4), 2, 1, 0, 0, 0x814
    cro_patch ((.Lloc_00590c - text_start) << 4), 2, 1, 0, 0, 0x814
    cro_patch ((.Lloc_001ac4 - text_start) << 4), 2, 1, 0, 0, 0x848
    cro_patch ((.Lloc_00595c - text_start) << 4), 2, 1, 0, 0, 0x848
    cro_patch ((.Lloc_005980 - text_start) << 4), 2, 1, 0, 0, 0x848
    cro_patch 0x00008641, 2, 1, 0, 0, 0x8a4
    cro_patch 0x00008701, 2, 1, 0, 0, 0x8a4
    cro_patch ((.Lloc_005c04 - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_005c38 - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_0077c8 - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_00784c - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_0086a8 - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_008734 - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_000c70 - text_start) << 4), 2, 1, 0, 0, 0x900
    cro_patch ((.Lloc_003330 - text_start) << 4), 2, 1, 0, 0, 0x900
    cro_patch ((.Lloc_005c68 - text_start) << 4), 2, 1, 0, 0, 0x900
    cro_patch ((.Lloc_005c94 - text_start) << 4), 2, 1, 0, 0, 0x900
    cro_patch ((.Lloc_003528 - text_start) << 4), 2, 1, 0, 0, 0x910
    cro_patch ((.Lloc_006a7c - text_start) << 4), 2, 1, 0, 0, 0x910
    cro_patch ((.Lloc_0077c4 - text_start) << 4), 2, 1, 0, 0, 0x940
    cro_patch ((.Lloc_007848 - text_start) << 4), 2, 1, 0, 0, 0x940
    cro_patch ((.Lloc_0086a4 - text_start) << 4), 2, 1, 0, 0, 0x940
    cro_patch ((.Lloc_008730 - text_start) << 4), 2, 1, 0, 0, 0x940
    cro_patch ((.Lloc_009374 - text_start) << 4), 2, 1, 0, 0, 0x940
    cro_patch ((.Lloc_0093cc - text_start) << 4), 2, 1, 0, 0, 0x940
    cro_patch ((.Lloc_007048 - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_007074 - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_00709c - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_0077c0 - text_start) << 4), 2, 1, 0, 0, 0x990
    cro_patch ((.Lloc_007844 - text_start) << 4), 2, 1, 0, 0, 0x990
    cro_patch ((.Lloc_0086a0 - text_start) << 4), 2, 1, 0, 0, 0x990
    cro_patch ((.Lloc_00872c - text_start) << 4), 2, 1, 0, 0, 0x990
    cro_patch ((.Lloc_008458 - text_start) << 4), 2, 1, 0, 0, 0x9c8
    cro_patch ((.Lloc_00852c - text_start) << 4), 2, 1, 0, 0, 0x9c8
    cro_patch ((.Lloc_007734 - text_start) << 4), 2, 1, 0, 0, 0x9e4
    cro_patch ((.Lloc_008594 - text_start) << 4), 2, 1, 0, 0, 0x9e4
    cro_patch ((.Lloc_0085cc - text_start) << 4), 2, 1, 0, 0, 0x9e4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x9250
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x9270
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xa30
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xa30

@ File offset 0x1027c.
internal_patches_end:
    .fill 0x4, 1, 0x00

@ File offset 0x10280.
data:
data_start:
    .fill 0x91, 1, 0x00
    .byte 0xff, 0xff, 0xff
    .fill 0x54, 1, 0x00

@ File offset 0x10368.
data_end:
    .fill 0xc98, 1, 0xcc

cro_end:
