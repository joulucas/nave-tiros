export PVSNESLIB_HOME := /opt/pvsneslib
TARGET := nave-tiros
include ${PVSNESLIB_HOME}/devkitsnes/snes_rules

all: $(TARGET).sfc