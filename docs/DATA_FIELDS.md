# Initialized-data field attribution

The [original inventory](data-fields/unattributed-fields.tsv) contains 878 initialized-data spans totaling 5,332 bytes. The [field audit](data-fields/data-fields.tsv) covers the same byte addresses and cites the evidence for each classification. All addresses in the audit are virtual addresses. Subtract `0x00100000` to obtain an offset in `dump/content0.game/exefs/.code`.

## Current per-field status

| Status | Bytes | Meaning |
| --- | ---: | --- |
| Identified | 2,608 | A reader, format, or enclosing record establishes the field role. |
| Structure identified | 593 | Encoding, element width, or layout is established. The field's specific role is open. |
| Open | 2,131 | The evidence is insufficient to assign a field role or encoding with confidence. |

This pass identified 502 previously open bytes and established structure for another 5. Representative findings include the following.

- The JPEG frame template at `0x005b5ae0` declares a 640-pixel width, three component records, and a 132-byte quantization-table segment. The encoder copies the template and overwrites its dimensions at runtime. The scan at `0x005b5b00` ends its spectral selection at 63 and has zero successive-approximation fields.
- `GetDressUpArcIdListField` at `0x003ed670` returns the archive ID list at `0x0063e8f8`. The saved-parameter conversion at `0x003e6714` selects the second row at a 60-byte offset for dress-up type 1. The nine flags at `0x0063e970` cause the conversion to restore default parameters if a required item is absent.
- The BOSS attribute routine indexes pointers to the short NUL-terminated strings at `0x0061ff27–0x0061ff34`. The literal at `0x005ba440` is UTF-8 and reads `>ICHI 名前：`.
- The error catalog at `0x0066d94c–0x0066db50` stores an error-name pointer, a message pointer, and the numeric ID in each 12-byte record. For example, the record at `0x0066d970` contains `IO`, `IO error`, and `10003`.
- The nonzero audited callback slots at `0x0066e8d4–0x0066e978` and `0x0066ea3c–0x0066eaf8` point to ARM stubs that return fixed addresses. The audit records each target and its return value.

## Identified tables and structures

| Address range | Meaning and evidence |
| --- | --- |
| `0x005aca6f–0x005acb29` | 186-byte input-ID to remapped-ID table; bounded and indexed by the readers at `0x0041e79c` and `0x0041e7a8`. |
| `0x005ac834–0x005ac848` | Ordinal maps passed through receiver slot `+0x2c`; readers at `0x003e3450` and `0x003e3468`. |
| `0x005ac848–0x005ac8d0` | 67 little-endian halfword entries terminated by `0xffff`. |
| `0x005b9852–0x005b9896` | Seventeen key/mapped-byte records: a halfword key, a mapped byte in 1–17, and an unused zero byte; keyed reads at `0x0031b25c` and `0x0031b274`. |
| `0x005b989c–0x005b98b8` | Seven indexed words passed to `0x003f0d08`. |
| `0x005a6ee0–0x005a6f54` | Fifteen allowed-ID words; twelve halfword filters; two rows of eight halfword digit-selector results. |
| `0x005b950a–0x005b951c` | MSB and LSB masks for bit counts 0–8. |
| `0x005da5ce–0x005da650` | Base64 byte-classification/decode table; `=` maps to `0xfd` and alphabet bytes map to indices 0–63. |
| `0x00598480–0x005984f8` | Parameter block containing six integer words, eight IDs, two four-slot signed selector maps, four copied floats, and four scalar factors. |
| `0x0059f0cc–0x0059f130` | 25-word threshold lookup template consumed at `0x0039b8ec`. Adjacent records contain three word arguments, halfword-indexed records, and 24 byte selector results. |
| `0x005f2b75–0x005f2bc4` | Mode `0x10001` parameter template, bit-step lookup (leading six followed by trailing-zero-count steps), and trailing fill. |
| `0x005c4a0c–0x005c4a2c` | Eight descending high-byte masks for bits 31 through 24. |
| `0x005c50dd–0x005c50e4` | Seven byte-sized JPEG-template selectors. |
| `0x005ade40–0x005ade60` | Four eight-byte parameters appended to two eight-word/eight-byte digest-state regions; readers at `0x00193b34` and `0x00193b50`. |
| `0x00597c48–0x00597c5d` | Two 12-byte font descriptors: numeric word, pointer to font rectangles, numeric word. The 12-byte stride and indexed pointer use are at `0x002f6468` and `0x002f6470`. |
| `0x0063e5f4–0x0063e634` | Format-string pointer slots indexed at `0x0045b268` and passed to Thumb `snprintf` at `0x00100294`. |
| `0x0066b35c–0x0066b3ac` | Eight-byte pointer / 24-byte size descriptor pairs, indexed at `0x002c4340–0x002c4360`. |
| `0x0066e98c–0x0066ea24` | Pointers to runtime diagnostic strings. |
| `0x00627110–0x0062713f` | DER algorithm identifiers for SHA-256, SHA-384, SHA-512, and SHA-1 (`1.3.14.3.2.26`). |

The reader at `0x001571fc` uses two inputs in the range 12–48 to index the paired byte-threshold arrays at `0x005bed96` and `0x005bedbb`. The word map at `0x0063e70c–0x0063e748` has direct readers and its application-specific meaning is open. Descriptor-template blocks at `0x005cc022–0x005cc044` and `0x005b873b–0x005b8759` have proven layout/stride but unknown domain meaning.

Vtable and callback-like words across `0x00596000–0x00673xxx` are only called RTTI pointers, offset-to-top values, callback addresses, or alignment/reserved words when surrounding RTTI/method layout or an independent reader supports that classification. Otherwise, they remain open in the machine-readable audit.

## Earlier owner-level attribution

A second pass tied more of the initially open spans to parent tables or record families. The approximate totals below describe that historical pass. Use the current per-field status above for exact byte counts.

| Refined category | Approximate bytes | Interpretation |
| --- | ---: | --- |
| Specific field/owner semantics | 2,730 | A reader, constructor, known parent table, or adjacent record identifies the value or owning family. |
| Structure only | 735 | Width, stride, lane, pointer role, or record shape is supported, but not a specific member name. |
| No defensible owner | 1,867 | Available evidence does not establish a semantic field or a reliable parent object. |

Newly identified owner families include:

| Address range | Meaning and evidence |
| --- | --- |
| `0x005b8711–0x005b8808` | Layout-index/remap family, including the formerly open pieces `0x005b8711–0x005b871e`, `0x005b873b–0x005b8759`, `0x005b87d8–0x005b87dd`, and `0x005b87fa–0x005b8808`; neighboring reader at `0x00347690`. Individual selector values remain unnamed. |
| `0x005b9306–0x005b930a` | Layout state pair read at `0x003461c0` and `0x0034620c`; packed configuration is likely, exact meaning is open. |
| `0x005b9896–0x005b989a` | Four release selectors immediately after the keyed remap table. The reader at `0x002fb314` selects virtual release for value 1 and direct heap free otherwise. |
| `0x005b9b74–0x005b9bac` | Pointer/numeric descriptor cluster indexed at `0x0037903c`; surrounding layout-table structure supports the owner family. |
| `0x005da584–0x005da586` | Packed selector state read around `0x002605d8`. |

Representative structure-only groups include mixed numeric/layout lanes within `0x00597ec0–0x00598595` (including `0x00597ec0–0x00598025`, `0x00598025–0x005981f8`, and `0x00598308–0x00598595`), indexed records at `0x005994c0–0x005994f4` and `0x0059cd48–0x0059cd90`, payload and numeric fragments at `0x005a42d0–0x005a4350`, `0x005adc68–0x005adc7b`, and `0x005afbec–0x005afc9f`, packed layout entries at `0x005b1b40–0x005b1b88` and `0x005b7ec8–0x005b7f95`, descriptor continuations at `0x005b98c4–0x005b9ae5`, and RTTI-region pointer/padding records at `0x0061bf78–0x0061bfb0`. Resource and lookup fragments in `0x005c0e00–0x005c5580` have direct readers but no established application member names. These extents describe owner families; they are not all newly defined C structs.

## Still open

The current audit leaves 2,131 bytes across 570 subranges open. Larger unresolved spans include the packed records at `0x005cc022–0x005cc044` and part of the layout remap family at `0x005b873b–0x005b8759`. The image continues to link the original bytes for these spans.

## Text pool at `0x001005ea`

The ten-byte range `0x001005ea–0x001005f4` occupies file offsets `0x0005ea–0x0005f4` (end exclusive). The preceding Thumb tail branches at `0x001005e8`, and the ARM veneer begins at `0x001005f4`.

| Address range | Meaning |
| --- | --- |
| `0x001005ea–0x001005ec` | Two Thumb alignment zero bytes. |
| `0x001005ec–0x001005f0` | Empty-prefix literal; the ADR at `0x001005aa` points here. |
| `0x001005f0–0x001005f2` | NUL-terminated ASCII `"0"` prefix; the ADR at `0x001005bc` points here. |
| `0x001005f2–0x001005f4` | Two zero bytes aligning the following ARM veneer. |

The prefix choices belong to the Thumb formatter at `0x00100584`; the zero string is its alternate octal prefix.

