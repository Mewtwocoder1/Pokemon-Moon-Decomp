.DEFAULT_GOAL := verify
.DELETE_ON_ERROR:

ROMFS ?= ../dump/content0.game/romfs
BUILD_DIR ?= ../build/cro
ARM_TOOLS ?= ../.tools/gcc-arm-none-eabi-5_4-2016q3/bin
ARM_PREFIX ?= $(ARM_TOOLS)/arm-none-eabi-
ARMCC_ROOT ?= ../.tools/armcc/4.1/b1049
ARMCC_RUNNER ?= ../.tools/wibo
PYTHON ?= python3
CRO_TOOLS ?= ../tools
CRO_ARMCC_CPU := MPCore
CRO_ARMCC_CXX_FLAGS = --gnu --cpu=$(CRO_ARMCC_CPU) --arm --fpmode=fast --apcs=/interwork \
                       -O3 -Otime --split_sections --data_reorder --signed_chars --wchar16 \
                       --multibyte_chars --no_allow_fpreg_for_nonfpdata \
                       --cpp --no_rtti --no_rtti_data --no_exceptions

CONTROL_ONLY_MODULES := AnaiTest ArakiTest CharaViewer DebugBattle DebugItemMake DebugKeyboard \
                    DebugNumInput DebugPokeMake DebugWordSet DrawUtilTextTest FontViewer \
                    FukushimaTest IshiguroTest IslandTest KawadaTest LayoutArcTest MenuFrameTest \
                    MutoTest NakahiroTest ObataTest PeteTest PokeIconView PokeViewer RoTest \
                    SimpleAppTest SoundTest TakedaTest UIUnitTest
CPP_ONLY_MODULES := $(CONTROL_ONLY_MODULES) AriizumiTest
ZUKAN_LAYOUT := zukan_layout.tsv
ZUKAN_COMPLETE := $(shell awk 'NR > 1 && $$3 == "-" { missing = 1 } END { if (NR > 1 && !missing) print "yes" }' $(ZUKAN_LAYOUT))
ifeq ($(ZUKAN_COMPLETE),yes)
CPP_ONLY_MODULES += Zukan
endif
FIELD_LAYOUT := field_ro_layout.tsv
FIELD_COMPLETE := $(shell awk 'NR > 1 && $$3 == "-" { missing = 1 } END { if (NR > 1 && !missing) print "yes" }' $(FIELD_LAYOUT))
ifeq ($(FIELD_COMPLETE),yes)
CPP_ONLY_MODULES += FieldRo
endif
BATTLE_LAYOUT := battle_code_layout.tsv
BATTLE_LAYOUT_COMPLETE := $(shell awk -F '\t' 'NR > 1 && $$3 == "-" { missing = 1 } END { if (NR > 1 && !missing) print "yes" }' "$(BATTLE_LAYOUT)")
ifeq ($(BATTLE_LAYOUT_COMPLETE),yes)
CPP_ONLY_MODULES += Battle
endif
OVERLAY_MODULES := $(basename $(shell awk 'NR > 1 {print $$2}' overlay_queue.tsv))
CPP_ONLY_MODULES += $(OVERLAY_MODULES)
ASSEMBLY_MODULES := $(basename $(notdir $(wildcard asm/*.S)))
MODULES := $(sort $(ASSEMBLY_MODULES) $(CPP_ONLY_MODULES))
IMAGES := $(MODULES:%=$(BUILD_DIR)/%.cro)
VERIFY_MODULES := $(MODULES:%=verify-%)

CPP_BODIES :=
CPP_BRANCH_BODIES :=
CPP_FALLTHROUGH_BODIES :=
CPP_LITERAL_BODIES :=
CPP_SHARED_LITERAL_BODIES :=
CPP_SCENEGRAPH_BODIES :=
CPP_LOADER_BODIES := field_debug_init_value kisekae_data_lookup kisekae_short_entry_count \
                     kisekae_group_entry kisekae_group_entry_count \
                     kisekae_category_entry kisekae_category_count

# $(1) is the overlay, $(2) the source basename, $(3) the compiler, and $(4) the sections.
# $(5) optionally names a packer output that consumes the sections directly.
define register_cpp
$(if $(filter armcc,$(3)),,$(error $(2) must use ARMCC 4.1 b1049))
CPP_BODIES += $(strip $(4))
$(BUILD_DIR)/$(if $(5),$(5),$(1).o): $(addsuffix .bin,$(addprefix $(BUILD_DIR)/cpp/,$(4)))
$(BUILD_DIR)/cpp/$(2).o: private CRO_CPP_COMPILER := $(3)
$(BUILD_DIR)/cpp/$(2).o: $(BUILD_DIR)/cpp/$(2).compiler | check-armcc
$(BUILD_DIR)/cpp/$(2).compiler: private CRO_CPP_COMPILER := $(3)
$(addsuffix .bin,$(addprefix $(BUILD_DIR)/cpp/,$(4))): $(BUILD_DIR)/cpp/$(2).o
$(addsuffix .bin,$(addprefix $(BUILD_DIR)/cpp/,$(4))): private CRO_CPP_SECTION_PREFIX := i.
endef

# A selected build only needs branch providers from the requested module group.
ZUKAN_GOALS := verify-Zukan verify-assembly-Zukan verify-Zukan-clean verify-Zukan-loader zukan-audit zukan-sync $(BUILD_DIR)/Zukan.cro
OVERLAY_GOALS := check-armcc verify-overlays-clean overlay-audit verify-overlays $(foreach m,$(OVERLAY_MODULES),verify-$(m) verify-assembly-$(m) verify-$(m)-clean verify-$(m)-loader $(BUILD_DIR)/$(m).cro)
BRANCH_MODULES := %
ifneq ($(strip $(MAKECMDGOALS)),)
ifeq ($(filter-out $(ZUKAN_GOALS),$(MAKECMDGOALS)),)
BRANCH_MODULES := Zukan
else ifeq ($(filter-out $(OVERLAY_GOALS),$(MAKECMDGOALS)),)
BRANCH_MODULES := $(OVERLAY_MODULES)
endif
endif

define register_cpp_branch
$(if $(filter $(BRANCH_MODULES),$(1)),$(call register_branch_sections,$(1),$(2),$(3),$(4)))
endef

define register_branch_sections
CPP_BRANCH_BODIES += $(strip $(4))
$(call register_cpp,$(1),$(2),$(3),$(4))
endef

define register_cpp_fallthrough
CPP_FALLTHROUGH_BODIES += $(strip $(4))
$(call register_cpp_branch,$(1),$(2),$(3),$(4))
endef

define register_cpp_literal
CPP_LITERAL_BODIES += $(strip $(4))
$(call register_cpp,$(1),$(2),$(3),$(4))
endef

define register_cpp_shared_literals
CPP_SHARED_LITERAL_BODIES += $(strip $(4))
$(call register_cpp,$(1),$(2),$(3),$(4))
endef

define register_cpp_scenegraph
CPP_SCENEGRAPH_BODIES += $(strip $(4))
$(call register_cpp,$(1),$(2),$(3),$(4))
endef

# The source must precede the compiler stamp and any included .cpp files
# in the prerequisites so that $< selects the translation unit.
# Keep provider IDs stable while grouping Battle sources by subsystem.
BATTLE_SOURCES := $(filter-out src/battle_and_model_sequences/Battle/core/battle.cpp,$(wildcard src/Battle/*/*.cpp src/battle_and_model_sequences/Battle/*/*.cpp))
BATTLE_OBJECTS := $(patsubst %.cpp,$(BUILD_DIR)/cpp/battle_%.o,$(notdir $(BATTLE_SOURCES)))
BATTLE_HEADERS := $(wildcard src/Battle/*/*.hpp src/battle_and_model_sequences/Battle/*/*.hpp)
vpath %.cpp $(sort $(dir $(BATTLE_SOURCES)))

define compile_cpp
	"$(ARMCC_RUNNER)" "$(ARMCC_ROOT)/bin/armcc.exe" $(CRO_ARMCC_CXX_FLAGS) \
	    -I"$(ARMCC_ROOT)/include" -c "$<" -o "$@"
endef

$(BATTLE_OBJECTS): $(BUILD_DIR)/cpp/battle_%.o: %.cpp $(wildcard src/*.hpp) $(BATTLE_HEADERS) Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR)/cpp/battle.o: src/battle_and_model_sequences/Battle/core/battle.cpp $(wildcard src/*.hpp) Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

.PHONY: check-armcc
check-armcc:
	@version=$$("$(ARMCC_RUNNER)" "$(ARMCC_ROOT)/bin/armcc.exe" --vsn 2>&1) && \
	    printf '%s\n' "$$version" | grep -Fq 'ARM C/C++ Compiler, 4.1 [Build 1049]' || \
	    { printf 'Expected ARMCC 4.1 build 1049, got %s\n' "$$version" >&2; exit 1; }

$(BUILD_DIR)/cpp/ariizumi_test.o $(BUILD_DIR)/cpp/control_object.o $(BUILD_DIR)/cpp/control_legacy_noop.o $(BUILD_DIR)/cpp/import_veneer.o $(BUILD_DIR)/overlay: | check-armcc

include subsystem_sources.mk
include cpp_providers.mk
include cpp_branch_providers.mk
include cpp_literal_providers.mk
include cpp_shared_literal_providers.mk
include cpp_scenegraph_providers.mk
include overlay_rules.mk

CPP_BRANCH_SITE_DIR := $(BUILD_DIR)/cpp/sites/branch
CPP_LITERAL_SITE_DIR := $(BUILD_DIR)/cpp/sites/literal
CPP_SHARED_LITERAL_SITE_DIR := $(BUILD_DIR)/cpp/sites/shared_literal

-include $(CPP_BRANCH_SITE_DIR)/index.mk
-include $(CPP_LITERAL_SITE_DIR)/index.mk
-include $(CPP_SHARED_LITERAL_SITE_DIR)/index.mk

$(CPP_BRANCH_SITE_DIR)/index.mk: cpp_branch_sites.tsv $(CRO_TOOLS)/cpp_site_shards.py Makefile
	$(PYTHON) $(CRO_TOOLS)/cpp_site_shards.py "$<" "$@"

$(CPP_LITERAL_SITE_DIR)/index.mk: cpp_literal_sites.tsv $(CRO_TOOLS)/cpp_site_shards.py Makefile
	$(PYTHON) $(CRO_TOOLS)/cpp_site_shards.py "$<" "$@"

$(CPP_SHARED_LITERAL_SITE_DIR)/index.mk: cpp_shared_literal_sites.tsv $(CRO_TOOLS)/cpp_site_shards.py Makefile
	$(PYTHON) $(CRO_TOOLS)/cpp_site_shards.py "$<" "$@"

$(CPP_BRANCH_SITE_DIR)/%.tsv:
	$(PYTHON) $(CRO_TOOLS)/cpp_site_shards.py cpp_branch_sites.tsv "$(CPP_BRANCH_SITE_DIR)/index.mk" --function "$*"

$(CPP_LITERAL_SITE_DIR)/%.tsv:
	$(PYTHON) $(CRO_TOOLS)/cpp_site_shards.py cpp_literal_sites.tsv "$(CPP_LITERAL_SITE_DIR)/index.mk" --function "$*"

$(CPP_SHARED_LITERAL_SITE_DIR)/%.tsv:
	$(PYTHON) $(CRO_TOOLS)/cpp_site_shards.py cpp_shared_literal_sites.tsv "$(CPP_SHARED_LITERAL_SITE_DIR)/index.mk" --function "$*"

CPP_MANIFESTS := cpp_providers.mk cpp_branch_providers.mk cpp_literal_providers.mk cpp_shared_literal_providers.mk cpp_scenegraph_providers.mk
CPP_LEAF_BODIES := $(filter-out $(CPP_LOADER_BODIES) $(CPP_BRANCH_BODIES) $(CPP_LITERAL_BODIES) $(CPP_SHARED_LITERAL_BODIES) $(CPP_SCENEGRAPH_BODIES),$(CPP_BODIES))
VERIFY_ASSEMBLY_MODULES := $(ASSEMBLY_MODULES:%=verify-assembly-%)

.PHONY: all verify verify-cpp-only verify-no-asm verify-assembly inventory inspect routine-census $(VERIFY_MODULES) $(VERIFY_ASSEMBLY_MODULES)
all: $(IMAGES)

verify: $(VERIFY_MODULES)

verify-cpp-only verify-no-asm:
	@$(PYTHON) $(CRO_TOOLS)/verify_no_asm.py --romfs "$(ROMFS)" --make "$(MAKE)" --arm-prefix "$(ARM_PREFIX)" \
	    --armcc-root "$(ARMCC_ROOT)" --armcc-runner "$(ARMCC_RUNNER)" \
	    $(if $(filter verify-cpp-only,$@),--registered-only) $(CPP_ONLY_MODULES)

verify-assembly: $(VERIFY_ASSEMBLY_MODULES)

$(VERIFY_MODULES): verify-%: $(BUILD_DIR)/%.cro
	cmp -- "$(ROMFS)/$*.cro" "$<"
	@printf '%s: %s bytes match\n' "$*" "$$(wc -c < "$<")"

.PHONY: verify-Zukan-clean verify-Zukan-loader zukan-sync zukan-audit
verify-Zukan: verify-Zukan-loader
verify-Zukan-loader: $(BUILD_DIR)/Zukan.cro
	$(PYTHON) $(CRO_TOOLS)/zukan.py verify "$<" --reference "$(ROMFS)/Zukan.cro"

verify-Zukan-clean:
	@$(PYTHON) $(CRO_TOOLS)/verify_no_asm.py --romfs "$(ROMFS)" --make "$(MAKE)" --arm-prefix "$(ARM_PREFIX)" \
	    --armcc-root "$(ARMCC_ROOT)" --armcc-runner "$(ARMCC_RUNNER)" --registered-only --selected Zukan

zukan-sync: $(BUILD_DIR)/Zukan.o
	$(PYTHON) $(CRO_TOOLS)/zukan.py sync "$(BUILD_DIR)/Zukan.cro" --prefix "$(ARM_PREFIX)"

zukan-audit: $(BUILD_DIR)/Zukan.cro $(BUILD_DIR)/Zukan.o $(BUILD_DIR)/assembly/Zukan.o
	$(PYTHON) $(CRO_TOOLS)/zukan.py audit "$<" --prefix "$(ARM_PREFIX)"

$(BUILD_DIR)/Zukan.cro: $(BUILD_DIR)/Zukan.code.bin $(ZUKAN_RECORD_BINS) $(CRO_TOOLS)/zukan_pack.py $(CRO_TOOLS)/cro_metadata.py
	$(PYTHON) $(CRO_TOOLS)/zukan_pack.py "$<" $(foreach file,$(ZUKAN_RECORD_BINS),"$(file)") "$@"

ifeq ($(ZUKAN_COMPLETE)$(wildcard asm/Zukan.S),asm/Zukan.S)
verify-Zukan: zukan-audit
$(BUILD_DIR)/Zukan.code.bin: $(BUILD_DIR)/Zukan.elf $(ZUKAN_LAYOUT)
	"$(ARM_PREFIX)objcopy" -O binary --only-section=.cro "$<" "$@"
else
ZUKAN_PROVIDERS := $(sort $(shell awk 'NR > 1 && $$3 != "-" {print $$3}' $(ZUKAN_LAYOUT)))
$(BUILD_DIR)/Zukan.code.bin: $(ZUKAN_LAYOUT) $(ZUKAN_PROVIDERS:%=$(BUILD_DIR)/cpp/%.bin) $(CRO_TOOLS)/zukan.py $(CRO_TOOLS)/battle_code_layout.py
	$(PYTHON) $(CRO_TOOLS)/zukan.py pack "$@"
endif

.PHONY: verify-FieldRo-clean field-ro-sync field-ro-audit verify-FieldRo-loader
verify-FieldRo: verify-FieldRo-loader
verify-FieldRo-loader: $(BUILD_DIR)/FieldRo.cro
	$(PYTHON) $(CRO_TOOLS)/field_ro.py verify "$<" --reference "$(ROMFS)/FieldRo.cro"

verify-FieldRo-clean:
	@$(PYTHON) $(CRO_TOOLS)/verify_no_asm.py --romfs "$(ROMFS)" --make "$(MAKE)" --arm-prefix "$(ARM_PREFIX)" \
	    --armcc-root "$(ARMCC_ROOT)" --armcc-runner "$(ARMCC_RUNNER)" --registered-only --selected FieldRo

field-ro-sync: $(BUILD_DIR)/FieldRo.o
	$(PYTHON) $(CRO_TOOLS)/field_ro.py sync "$(BUILD_DIR)/FieldRo.cro" --prefix "$(ARM_PREFIX)"

$(BUILD_DIR)/FieldRo.cro: $(BUILD_DIR)/FieldRo.code.bin $(FIELD_RECORD_BINS) $(CRO_TOOLS)/field_ro_pack.py $(CRO_TOOLS)/cro_metadata.py
	$(PYTHON) $(CRO_TOOLS)/field_ro_pack.py "$(BUILD_DIR)/FieldRo.code.bin" $(foreach file,$(FIELD_RECORD_BINS),"$(file)") "$@"

# Keep the assembly comparison available after the manifest is complete.
# Only the hybrid verifier requires it as a prerequisite.
field-ro-audit: $(BUILD_DIR)/FieldRo.cro $(BUILD_DIR)/FieldRo.o $(BUILD_DIR)/assembly/FieldRo.o
	$(PYTHON) $(CRO_TOOLS)/field_ro.py audit "$<" --prefix "$(ARM_PREFIX)"

# Check the split four-case dispatches before either route writes text.
define check_field_four_way
	$(PYTHON) $(CRO_TOOLS)/field_ro_four_way.py "$(ARM_PREFIX)" "$(FIELD_FOUR_OBJECT)" "$(BUILD_DIR)/cpp/field_ro_internal_patches.bin" "$(FIELD_LAYOUT)"
endef

ifeq ($(FIELD_COMPLETE)$(wildcard asm/FieldRo.S),asm/FieldRo.S)
$(BUILD_DIR)/FieldRo.code.bin: $(BUILD_DIR)/FieldRo.elf
	$(check_field_four_way)
	"$(ARM_PREFIX)objcopy" -O binary --only-section=.cro "$<" "$@"

verify-FieldRo: field-ro-audit
else
FIELD_PROVIDERS := $(sort $(shell awk 'NR > 1 && $$3 != "-" {print $$3}' $(FIELD_LAYOUT)))
$(BUILD_DIR)/FieldRo.code.bin: $(FIELD_LAYOUT) $(FIELD_PROVIDERS:%=$(BUILD_DIR)/cpp/%.bin) $(CRO_TOOLS)/field_ro.py $(CRO_TOOLS)/field_ro_pack.py $(CRO_TOOLS)/battle_code_layout.py
	$(check_field_four_way)
	$(PYTHON) $(CRO_TOOLS)/field_ro.py pack "$@"
endif

$(BUILD_DIR)/FieldRo.code.bin: $(FIELD_LAYOUT) $(FIELD_FOUR_OBJECT) $(BUILD_DIR)/cpp/field_ro_internal_patches.bin \
    $(CRO_TOOLS)/field_ro_four_way.py $(CRO_TOOLS)/field_ro_dispatch.py

.PHONY: verify-Battle-switches
verify-Battle: verify-Battle-switches
verify-Battle-switches: $(BUILD_DIR)/Battle.cro
	$(PYTHON) $(CRO_TOOLS)/verify_switch_cases.py "$<" cpp_literal_sites.tsv

$(VERIFY_ASSEMBLY_MODULES): verify-assembly-%: $(BUILD_DIR)/assembly/%.cro
	cmp -- "$(ROMFS)/$*.cro" "$<"
	@printf '%s (assembly): %s bytes match\n' "$*" "$$(wc -c < "$<")"

inventory:
	@$(PYTHON) $(CRO_TOOLS)/cro_metadata.py --romfs "$(ROMFS)" inventory

routine-census:
	@$(PYTHON) $(CRO_TOOLS)/routine_census.py asm $(CPP_ONLY_MODULES)

.PHONY: battle-status battle-assembly-coverage
battle-status: $(BUILD_DIR)/assembly/Battle.o $(BUILD_DIR)/Battle.o
	@$(PYTHON) "$(CRO_TOOLS)/assembly_coverage.py" "$(ARM_PREFIX)readelf" "$(BUILD_DIR)/assembly/Battle.o" "$(BUILD_DIR)/Battle.o" --ranges
battle-assembly-coverage: $(BUILD_DIR)/assembly/Battle.o $(BUILD_DIR)/Battle.o $(BUILD_DIR)/Battle.cro
	@$(PYTHON) $(CRO_TOOLS)/assembly_coverage.py "$(ARM_PREFIX)readelf" "$(BUILD_DIR)/assembly/Battle.o" "$(BUILD_DIR)/Battle.o" \
	    --audit-targets "$(ARM_PREFIX)objdump" "$(BUILD_DIR)/Battle.cro"

inspect:
	@$(PYTHON) $(CRO_TOOLS)/cro_metadata.py --romfs "$(ROMFS)" inspect "$(MODULE)"

$(CONTROL_ONLY_MODULES:%=$(BUILD_DIR)/%.cro): $(BUILD_DIR)/%.cro: $(BUILD_DIR)/cpp/cro_control_dispatch.bin $(CRO_TOOLS)/control_only.py $(CRO_TOOLS)/cro_metadata.py Makefile
	$(PYTHON) $(CRO_TOOLS)/control_only.py "$*" "$<" "$@"

$(BUILD_DIR)/cpp/ariizumi_test.o: private CRO_CPP_COMPILER := armcc
$(BUILD_DIR)/AriizumiTest.cro: $(BUILD_DIR)/cpp/ariizumi_test.o $(BUILD_DIR)/cpp/cro_control_dispatch.bin $(BUILD_DIR)/cpp/cro_import_veneer.bin $(CRO_TOOLS)/ariizumi_test.py $(CRO_TOOLS)/scenegraph_initializer.py $(CRO_TOOLS)/control_only.py $(CRO_TOOLS)/cpp_loader.py $(CRO_TOOLS)/cro_metadata.py Makefile
	$(PYTHON) $(CRO_TOOLS)/ariizumi_test.py "$(ARM_PREFIX)" $(foreach file,$(filter %.o %.bin,$^),"$(file)") "$@"

BATTLE_RECORD_SECTIONS := battle_read_only_data battle_module_records battle_import_patches battle_import_records \
                          battle_internal_patches battle_initialized_data
BATTLE_RECORD_BINS := $(BATTLE_RECORD_SECTIONS:%=$(BUILD_DIR)/cpp/%.bin)

$(BUILD_DIR)/Battle.cro: $(BUILD_DIR)/Battle.code.bin $(BATTLE_RECORD_BINS) $(CRO_TOOLS)/battle_pack.py $(CRO_TOOLS)/cro_metadata.py
	$(PYTHON) $(CRO_TOOLS)/battle_pack.py "$(BUILD_DIR)/Battle.code.bin" $(foreach file,$(BATTLE_RECORD_BINS),"$(file)") "$@"

ifeq ($(BATTLE_LAYOUT_COMPLETE),yes)
BATTLE_EXECUTABLE_PROVIDERS := $(sort $(shell awk -F '\t' 'NR > 1 { print $$3 }' "$(BATTLE_LAYOUT)"))
BATTLE_EXECUTABLE_BINS := $(BATTLE_EXECUTABLE_PROVIDERS:%=$(BUILD_DIR)/cpp/%.bin)

$(BUILD_DIR)/Battle.code.bin: $(BATTLE_LAYOUT) $(BATTLE_EXECUTABLE_BINS) $(CRO_TOOLS)/battle_code_layout.py $(CRO_TOOLS)/battle_pack.py
	$(PYTHON) $(CRO_TOOLS)/battle_code_layout.py pack "$(BATTLE_LAYOUT)" "$(BUILD_DIR)/cpp" "$@"
else
$(BUILD_DIR)/Battle.code.bin: $(BUILD_DIR)/Battle.elf
	"$(ARM_PREFIX)objcopy" -O binary --only-section=.cro "$<" "$@"
endif

$(BUILD_DIR)/%.cro: $(BUILD_DIR)/%.elf
	"$(ARM_PREFIX)objcopy" -O binary --only-section=.cro "$<" "$@"

$(BUILD_DIR)/%.elf: $(BUILD_DIR)/%.o image.ld Makefile
	"$(ARM_PREFIX)ld" -T image.ld -o "$@" "$<"

$(BUILD_DIR)/%.o: asm/%.S $(wildcard asm/*.inc) Makefile $(CPP_MANIFESTS) $(BUILD_DIR)/cpp/cro_control_dispatch.bin $(BUILD_DIR)/cpp/cro_import_veneer.bin | $(BUILD_DIR)
	"$(ARM_PREFIX)gcc" -c -march=armv6k -mfpu=vfp -marm -mlittle-endian \
	    -DCRO_USE_CPP -Wa,-I,"$(BUILD_DIR)/cpp" "$<" -o "$@"

$(BUILD_DIR)/assembly/%.o: asm/%.S $(wildcard asm/*.inc) Makefile | $(BUILD_DIR)/assembly
	"$(ARM_PREFIX)gcc" -c -march=armv6k -mfpu=vfp -marm -mlittle-endian "$<" -o "$@"

$(CPP_LEAF_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin:
	@relocations=$$(LC_ALL=C "$(ARM_PREFIX)objdump" -r -j "$(CRO_CPP_SECTION_PREFIX)$*" "$<") && \
	    if printf '%s\n' "$$relocations" | grep -q '^RELOCATION RECORDS FOR'; then \
	        printf '%s has relocations in %s.\n' "$<" "$(CRO_CPP_SECTION_PREFIX)$*" >&2; exit 1; \
	    fi
	"$(ARM_PREFIX)objcopy" -O binary --only-section="$(CRO_CPP_SECTION_PREFIX)$*" "$<" "$@"

$(BUILD_DIR)/cpp/control_object.o: private CRO_CPP_COMPILER := armcc
$(BUILD_DIR)/cpp/control_legacy_noop.o: src/control_legacy_noop.cpp Makefile | $(BUILD_DIR)/cpp
	"$(ARMCC_RUNNER)" "$(ARMCC_ROOT)/bin/armcc.exe" --gnu --cpu=ARM926EJ-S --arm \
	    -O3 --split_sections --cpp --no_exceptions -c "$<" -o "$@"

$(BUILD_DIR)/cpp/cro_control_dispatch.bin: $(BUILD_DIR)/cpp/control_object.o $(BUILD_DIR)/cpp/control_legacy_noop.o $(CRO_TOOLS)/cpp_loader.py
	$(PYTHON) $(CRO_TOOLS)/cpp_loader.py cro_control_dispatch "$(ARM_PREFIX)" "$<" "$@" \
	    --legacy-noop "$(BUILD_DIR)/cpp/control_legacy_noop.o"

$(BUILD_DIR)/cpp/import_veneer.o: private CRO_CPP_COMPILER := armcc
$(BUILD_DIR)/cpp/import_veneer.elf: $(BUILD_DIR)/cpp/import_veneer.o import_veneer.ld
	"$(ARM_PREFIX)ld" -T import_veneer.ld -o "$@" "$<"

$(BUILD_DIR)/cpp/cro_import_veneer.bin: $(BUILD_DIR)/cpp/import_veneer.elf $(CRO_TOOLS)/cpp_loader.py
	$(PYTHON) $(CRO_TOOLS)/cpp_loader.py cro_import_veneer "$(ARM_PREFIX)" "$<" "$@"

$(CPP_LOADER_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin: $(CRO_TOOLS)/cpp_loader.py
	$(PYTHON) $(CRO_TOOLS)/cpp_loader.py "$*" "$(ARM_PREFIX)" "$(filter %.o,$^)" "$@"

CPP_WINDOW_BODIES := $(sort $(shell awk 'NR > 1 {print $$1}' cpp_windows.tsv))
$(CPP_WINDOW_BODIES:%=$(BUILD_DIR)/cpp/%.bin): private CRO_WINDOWS := --windows cpp_windows.tsv
$(CPP_WINDOW_BODIES:%=$(BUILD_DIR)/cpp/%.bin): cpp_windows.tsv $(CRO_TOOLS)/cpp_windows.py $(CRO_TOOLS)/cro_sections.py

$(CPP_BRANCH_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin: $(CRO_TOOLS)/cpp_loader.py $(CPP_BRANCH_SITE_DIR)/%.tsv
	$(PYTHON) $(CRO_TOOLS)/cpp_loader.py "$*" "$(ARM_PREFIX)" "$(filter-out $(CRO_LEGACY_NOOP),$(filter %.o,$^))" "$@" \
	    --branch-sites "$(CPP_BRANCH_SITE_DIR)/$*.tsv" $(CRO_WINDOWS) --section-prefix "$(CRO_CPP_SECTION_PREFIX)" \
	    $(if $(CRO_LEGACY_NOOP),--legacy-noop "$(CRO_LEGACY_NOOP)")

$(CPP_FALLTHROUGH_BODIES:%=$(BUILD_DIR)/cpp/%.bin): private CRO_LEGACY_NOOP := $(BUILD_DIR)/cpp/control_legacy_noop.o
$(CPP_FALLTHROUGH_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/control_legacy_noop.o

$(CPP_LITERAL_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin: $(CRO_TOOLS)/cpp_loader.py $(CPP_LITERAL_SITE_DIR)/%.tsv
	$(PYTHON) $(CRO_TOOLS)/cpp_loader.py "$*" "$(ARM_PREFIX)" "$(filter-out $(CRO_LEGACY_NOOP),$(filter %.o,$^))" "$@" \
	    --loader-sites "$(CPP_LITERAL_SITE_DIR)/$*.tsv" --section-prefix "$(CRO_CPP_SECTION_PREFIX)" \
	    $(if $(CRO_LEGACY_NOOP),--legacy-noop "$(CRO_LEGACY_NOOP)")

$(CPP_SHARED_LITERAL_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin: $(CRO_TOOLS)/cpp_shared_literals.py $(CRO_TOOLS)/cpp_loader.py $(CPP_SHARED_LITERAL_SITE_DIR)/%.tsv
	$(PYTHON) $(CRO_TOOLS)/cpp_shared_literals.py "$*" "$(ARM_PREFIX)" "$(filter %.o,$^)" "$@" \
	    --sites "$(CPP_SHARED_LITERAL_SITE_DIR)/$*.tsv" --section-prefix "$(CRO_CPP_SECTION_PREFIX)"

$(CPP_SCENEGRAPH_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin: $(CRO_TOOLS)/scenegraph_initializer.py $(CRO_TOOLS)/cpp_loader.py cpp_scenegraph_sites.tsv
	$(PYTHON) $(CRO_TOOLS)/scenegraph_initializer.py "$(ARM_PREFIX)" "$*" "$(filter-out $(FIELD_HASHES_OBJ),$(filter %.o,$^))" cpp_scenegraph_sites.tsv "$@" \
	    $(if $(filter $(FIELD_HASHES_OBJ),$^),--hashes "$(FIELD_HASHES_OBJ)")

$(BUILD_DIR)/cpp/battle_local_records_ordered_armcc.o: src/Battle/records/local_records_armcc.cpp
$(BUILD_DIR)/cpp/battle_queued_events_ordered_armcc.o: src/Battle/moves/queued_events_armcc.cpp

$(BUILD_DIR)/cpp/battle_action_effect_commands_captured_armcc.o: src/battle_and_model_sequences/Battle/commands/action_effect_commands_armcc.cpp
$(BUILD_DIR)/cpp/battle_local_records_captured_armcc.o: src/Battle/records/local_records_armcc.cpp
$(BUILD_DIR)/cpp/battle_queued_events_captured_armcc.o: src/Battle/moves/queued_events_armcc.cpp

$(BUILD_DIR)/cpp/battle_action_effect_commands_staged_armcc.o: src/battle_and_model_sequences/Battle/commands/action_effect_commands_armcc.cpp
$(BUILD_DIR)/cpp/battle_local_records_staged_armcc.o: src/Battle/records/local_records_armcc.cpp
$(BUILD_DIR)/cpp/battle_queued_events_staged_armcc.o: src/Battle/moves/queued_events_armcc.cpp
$(BUILD_DIR)/cpp/battle_action_effect_commands_sequenced_armcc.o: src/battle_and_model_sequences/Battle/commands/action_effect_commands_armcc.cpp
$(BUILD_DIR)/cpp/battle_local_records_sequenced_armcc.o: src/Battle/records/local_records_armcc.cpp
$(BUILD_DIR)/cpp/battle_queued_events_sequenced_armcc.o: src/Battle/moves/queued_events_armcc.cpp
$(BUILD_DIR)/cpp/battle_state_forward_sequenced_armcc.o: src/Battle/core/state_forward_armcc.cpp
$(BUILD_DIR)/cpp/battle_local_records_flow_armcc.o: src/Battle/records/local_records_armcc.cpp
$(BUILD_DIR)/cpp/battle_queued_events_flow_armcc.o: src/Battle/moves/queued_events_armcc.cpp
$(BUILD_DIR)/cpp/battle_scene_camera_workers_flow_armcc.o: src/battle_and_model_sequences/Battle/camera/scene_camera_workers_armcc.cpp
$(BUILD_DIR)/cpp/battle_skill_selection_frames_flow_armcc.o: src/battle_and_model_sequences/Battle/interface/skill_selection_frames_armcc.cpp
$(BUILD_DIR)/cpp/battle_action_effect_commands_qualified_armcc.o: src/battle_and_model_sequences/Battle/commands/action_effect_commands_armcc.cpp
$(BUILD_DIR)/cpp/battle_local_records_qualified_armcc.o: src/Battle/records/local_records_armcc.cpp
$(BUILD_DIR)/cpp/battle_queued_events_qualified_armcc.o: src/Battle/moves/queued_events_armcc.cpp
$(BUILD_DIR)/cpp/battle_scene_camera_workers_qualified_armcc.o: src/battle_and_model_sequences/Battle/camera/scene_camera_workers_armcc.cpp
$(BUILD_DIR)/cpp/battle_skill_selection_frames_qualified_armcc.o: src/battle_and_model_sequences/Battle/interface/skill_selection_frames_armcc.cpp

$(BUILD_DIR)/cpp/battle_camera_float_refine_armcc.o: src/battle_and_model_sequences/Battle/camera/camera_update_armcc.cpp
$(BUILD_DIR)/cpp/battle_choice_setup_stack_refine_armcc.o: src/Battle/moves/queued_events_armcc.cpp
$(BUILD_DIR)/cpp/battle_entry_confirmation_frame_refine_armcc.o: src/battle_and_model_sequences/Battle/commands/entry_confirmation_scratch_refine_armcc.cpp
$(BUILD_DIR)/cpp/battle_frustum_stack_refine_armcc.o: src/Battle/math/numerics_armcc.cpp
$(BUILD_DIR)/cpp/battle_presentation_matrix_refine_armcc.o: src/battle_and_model_sequences/Battle/presentation/presentation_dispatch_armcc.cpp

$(BUILD_DIR)/cpp/battle_presentation_manager_scratch_armcc.o: src/battle_and_model_sequences/Battle/presentation/presentation_dispatch_armcc.cpp
$(BUILD_DIR)/cpp/battle_frustum_box_scratch_armcc.o: src/Battle/math/numerics_armcc.cpp

# Provider manifests can add placements without changing the compiler of
# existing source units. Preserve the stamp timestamp when its value agrees.
$(BUILD_DIR)/cpp/%.compiler: $(CPP_MANIFESTS) Makefile | $(BUILD_DIR)/cpp
	@if ! printf '%s\n' "$(CRO_CPP_COMPILER)" | cmp -s - "$@"; then \
	    printf '%s\n' "$(CRO_CPP_COMPILER)" > "$@"; \
	fi

$(BUILD_DIR)/cpp/%.o: src/%.cpp $(wildcard src/*.hpp) Makefile | $(BUILD_DIR)/cpp
	$(compile_cpp)

$(BUILD_DIR) $(BUILD_DIR)/assembly $(BUILD_DIR)/cpp:
	mkdir -p "$@"
