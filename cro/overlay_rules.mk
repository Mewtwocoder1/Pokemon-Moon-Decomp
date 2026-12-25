# The layout identifies all binary dependencies. Only C++ and the existing
# compiler providers are visible to the isolated build.
include overlay_sources.mk

$(BUILD_DIR)/overlay:
	mkdir -p "$@"

$(BUILD_DIR)/overlay/%.o: Makefile overlay_rules.mk overlay_sources.mk $(wildcard src/*.hpp src/*/*.hpp src/*/*/*.hpp src/*/*/*/*.hpp) | $(BUILD_DIR)/overlay
	"$(ARMCC_RUNNER)" "$(ARMCC_ROOT)/bin/armcc.exe" $(CRO_ARMCC_CXX_FLAGS) $(OVERLAY_FLAGS) \
	    -I"$(ARMCC_ROOT)/include" -c "$(filter %.cpp,$^)" -o "$@"

$(BUILD_DIR)/overlay/control_legacy_noop.o: $(BUILD_DIR)/cpp/control_legacy_noop.o | $(BUILD_DIR)/overlay
	cp "$<" "$@"

OVERLAY_LINKER := $(CRO_TOOLS)/cro_metadata.py $(CRO_TOOLS)/cro_layout.py $(CRO_TOOLS)/cro_registers.py $(CRO_TOOLS)/overlay_layout.py $(CRO_TOOLS)/cro_sections.py $(CRO_TOOLS)/cpp_shared_literals.py $(CRO_TOOLS)/cpp_loader.py
define overlay_rules
$(BUILD_DIR)/$(1).cro: $(1).overlay.tsv $(OVERLAY_LINKER) $$(addprefix $$(BUILD_DIR)/,$$(shell awk -F '\t' 'NR>1 && $$$$3=="provider" { print "cpp/" $$$$4 ".bin" } NR>1 && $$$$5!="" {print "overlay/" $$$$4 ".o"}' $(1).overlay.tsv | sort -u))
	$$(PYTHON) $$(CRO_TOOLS)/overlay_layout.py "$$@" --layout "$$<"

.PHONY: verify-$(1)-clean verify-$(1)-loader
verify-$(1): verify-$(1)-loader
verify-$(1)-loader: $(BUILD_DIR)/$(1).cro
	$$(PYTHON) $$(CRO_TOOLS)/overlay_layout.py "$$<" --reference "$$(ROMFS)/$(1).cro"
verify-$(1)-clean:
	@$$(PYTHON) $$(CRO_TOOLS)/verify_no_asm.py --romfs "$$(ROMFS)" --make "$$(MAKE)" --arm-prefix "$$(ARM_PREFIX)" \
	    --armcc-root "$$(ARMCC_ROOT)" --armcc-runner "$$(ARMCC_RUNNER)" --registered-only --selected $(1)
endef
$(foreach module,$(OVERLAY_MODULES),$(eval $(call overlay_rules,$(module))))

.PHONY: verify-overlays verify-overlays-clean overlay-audit
verify-overlays: $(OVERLAY_MODULES:%=verify-%)

verify-overlays-clean:
	@$(PYTHON) $(CRO_TOOLS)/verify_no_asm.py --romfs "$(ROMFS)" --make "$(MAKE)" --arm-prefix "$(ARM_PREFIX)" \
	    --armcc-root "$(ARMCC_ROOT)" --armcc-runner "$(ARMCC_RUNNER)" --registered-only --selected $(OVERLAY_MODULES)

# Only the independent audit consumes the assembly evidence.
overlay-audit: $(OVERLAY_MODULES:%=$(BUILD_DIR)/%.cro) $(OVERLAY_MODULES:%=$(BUILD_DIR)/assembly/%.cro)
	@$(PYTHON) $(CRO_TOOLS)/overlay_audit.py --build "$(BUILD_DIR)" --romfs "$(ROMFS)" --readelf "$(ARM_PREFIX)readelf"
