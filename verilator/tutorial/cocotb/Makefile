
# Simulator
SIM = verilator
TOPLEVEL_LANG = verilog

# Python test module
COCOTB_TEST_MODULES = test_image_conv_3x3

# Top-level RTL module
TOPLEVEL = image_conv_3x3

# RTL source files
VERILOG_SOURCES = \
    $(abspath ../../../../rtl/tutorial/mac_pe.sv) \
    $(abspath ../../../../rtl/tutorial/mac_array_3x3.sv) \
    $(abspath ../../../../rtl/tutorial/image_window_3x3.sv) \
    $(abspath ../../../../rtl/tutorial/image_conv_3x3.sv)

# Enable timing support in Verilator
COMPILE_ARGS += --timing

# Optional waveform tracing:
# COMPILE_ARGS += --trace

# Include cocotb simulator makefile
include $(shell cocotb-config --makefiles)/Makefile.sim

