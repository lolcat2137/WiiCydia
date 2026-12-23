include $(DEVKITPPC)/wii_rules

TARGET := boot

CFLAGS := -g -O2 -Wall $(MACHDEP) $(INCLUDE)
LDFLAGS := -g $(MACHDEP) -Wl,-Map,$(notdir $@).map
LIBS := -lwiiuse -lbte -logc -lm

$(TARGET).elf: main.c
	$(CC) $(CFLAGS) $< -o $@ $(LDFLAGS) $(LIBS)

$(TARGET).dol: $(TARGET).elf
	$(ELF2DOL) $< $@

all: $(TARGET).dol

clean:
	rm -f $(TARGET).elf $(TARGET).dol $(TARGET).elf.map

.PHONY: all clean
