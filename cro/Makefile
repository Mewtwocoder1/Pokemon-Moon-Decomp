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
CRO_CXX_FLAGS := -std=c++11 -O2 -march=armv6k -marm -mlittle-endian -mfpu=vfp -mfloat-abi=hard \
                 -ffreestanding -fno-ipa-icf -fno-exceptions -fno-rtti -fno-unwind-tables \
                 -fno-asynchronous-unwind-tables -ffunction-sections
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
CPP_BODIES += $(strip $(4))
$(BUILD_DIR)/$(if $(5),$(5),$(1).o): $(addsuffix .bin,$(addprefix $(BUILD_DIR)/cpp/,$(4)))
$(BUILD_DIR)/cpp/$(2).o: private CRO_CPP_COMPILER := $(3)
$(addsuffix .bin,$(addprefix $(BUILD_DIR)/cpp/,$(4))): $(BUILD_DIR)/cpp/$(2).o
$(addsuffix .bin,$(addprefix $(BUILD_DIR)/cpp/,$(4))): private CRO_CPP_SECTION_PREFIX := $(if $(filter armcc,$(3)),i.,.text.)
endef

define register_cpp_branch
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

include cpp_providers.mk
include cpp_branch_providers.mk
include cpp_literal_providers.mk
include cpp_shared_literal_providers.mk
include cpp_scenegraph_providers.mk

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

$(BUILD_DIR)/Battle.code.bin: $(BUILD_DIR)/Battle.elf
	"$(ARM_PREFIX)objcopy" -O binary --only-section=.cro "$<" "$@"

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

$(CPP_BRANCH_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin: $(CRO_TOOLS)/cpp_loader.py cpp_branch_sites.tsv
	$(PYTHON) $(CRO_TOOLS)/cpp_loader.py "$*" "$(ARM_PREFIX)" "$(filter-out $(CRO_LEGACY_NOOP),$(filter %.o,$^))" "$@" \
	    --branch-sites cpp_branch_sites.tsv --section-prefix "$(CRO_CPP_SECTION_PREFIX)" \
	    $(if $(CRO_LEGACY_NOOP),--legacy-noop "$(CRO_LEGACY_NOOP)")

$(CPP_FALLTHROUGH_BODIES:%=$(BUILD_DIR)/cpp/%.bin): private CRO_LEGACY_NOOP := $(BUILD_DIR)/cpp/control_legacy_noop.o
$(CPP_FALLTHROUGH_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/control_legacy_noop.o

$(CPP_LITERAL_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin: $(CRO_TOOLS)/cpp_loader.py cpp_literal_sites.tsv
	$(PYTHON) $(CRO_TOOLS)/cpp_loader.py "$*" "$(ARM_PREFIX)" "$(filter %.o,$^)" "$@" \
	    --loader-sites cpp_literal_sites.tsv --section-prefix "$(CRO_CPP_SECTION_PREFIX)"

$(CPP_SHARED_LITERAL_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin: $(CRO_TOOLS)/cpp_shared_literals.py $(CRO_TOOLS)/cpp_loader.py cpp_shared_literal_sites.tsv
	$(PYTHON) $(CRO_TOOLS)/cpp_shared_literals.py "$*" "$(ARM_PREFIX)" "$(filter %.o,$^)" "$@" \
	    --sites cpp_shared_literal_sites.tsv --section-prefix "$(CRO_CPP_SECTION_PREFIX)"

$(CPP_SCENEGRAPH_BODIES:%=$(BUILD_DIR)/cpp/%.bin): $(BUILD_DIR)/cpp/%.bin: $(CRO_TOOLS)/scenegraph_initializer.py $(CRO_TOOLS)/cpp_loader.py cpp_scenegraph_sites.tsv
	$(PYTHON) $(CRO_TOOLS)/scenegraph_initializer.py "$(ARM_PREFIX)" "$*" "$(filter %.o,$^)" cpp_scenegraph_sites.tsv "$@"

$(BUILD_DIR)/cpp/%.o: src/%.cpp $(wildcard src/*.hpp) Makefile $(CPP_MANIFESTS) | $(BUILD_DIR)/cpp
	$(if $(filter armcc,$(CRO_CPP_COMPILER)),\
	    "$(ARMCC_RUNNER)" "$(ARMCC_ROOT)/bin/armcc.exe" $(CRO_ARMCC_CXX_FLAGS) -I"$(ARMCC_ROOT)/include",\
	    "$(ARM_PREFIX)g++" $(CRO_CXX_FLAGS)) -c "$<" -o "$@"

$(BUILD_DIR) $(BUILD_DIR)/assembly $(BUILD_DIR)/cpp:
	mkdir -p "$@"
