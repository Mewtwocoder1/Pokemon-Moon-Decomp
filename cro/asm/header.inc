@ 0x80: CRO0 header. Hashes at 0x00–0x7f precede this header.
.ascii "CRO0"
.word module_name - cro_start
.word 0, 0                           @ Loader list pointers
.word cro_end - cro_start, 0x20
.word 0, 0
text_tag nnroControlObject_
.word 0xffffffff, 0xffffffff, 0xffffffff
file_range text_start, module_name
file_range data_start, data_end
file_range module_name, module_name_end
record_table segments, segments_end, 12
record_table named_exports, named_exports_end, 8
empty_table export_strings           @ Indexed exports
file_range export_strings, export_strings_end
record_table export_tree, export_tree_end, 8
empty_table import_patches           @ Import modules
record_table import_patches, import_patches_end, 12
record_table named_imports, named_imports_end, 8
empty_table named_imports_end       @ Indexed imports
empty_table named_imports_end       @ Anonymous imports
file_range import_strings, import_strings_end
empty_table internal_patches         @ Unused table at 0x120
record_table internal_patches, internal_patches_end, 12
empty_table internal_patches         @ Unused table at 0x130

.org 0x180, 0
text_start:
