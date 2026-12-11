#ifndef IDT_H
#define IDT_H

#include <stdint.h>

struct idt_desc {
  uint16_t offset_1; // offset bits 0-15
  uint16_t selector; // Selector in GDT
  uint8_t zero;      // does nothing, leave blank
  uint8_t type_attr; // desc type and attributes
  uint16_t offset_2; // offset bits 16-31

} __attribute__((packed));

struct idtr_desc {
  uint16_t limit; // should be descriptor table size - 1
  uint32_t base;  // starting addr of the idt
} __attribute__((packed));

void idt_init();
void enable_interrupts();
void disable_interrupts();
void exception_halt();

#endif
