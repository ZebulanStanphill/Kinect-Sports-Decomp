#include <string.h>

typedef struct {
    unsigned char pad0[0x2948];
    unsigned int config; /* 0x2948 */
    unsigned char pad1[0x3544];
    unsigned int *commands; /* 0x5e90 */
    int commandCount;       /* 0x5e94 */
    void *scratch;          /* 0x5e98 */
} CommandBuffer_82647020;

extern void *fn_8265C940(int size, int flags);
extern void fn_8265C990(void *p, int flags);
extern const unsigned char lbl_8218D780[0x60];

int fn_82647020(CommandBuffer_82647020 *self)
{
    unsigned int *cursor;
    unsigned int base;
    unsigned int address;
    int i;

    self->commands = fn_8265C940(0x1000, 0xb5800000);
    if (self->commands == 0)
        return 0;
    self->scratch = fn_8265C940(0x200, 0x64800000);
    if (self->scratch == 0) {
        fn_8265C990(self->commands, 0xb1800000);
        self->commands = 0;
        return 0;
    }
    cursor = self->commands + 7;
    *++cursor = 0xc0003b00;
    *++cursor = 0x300;
    *++cursor = 0xc0192b00;
    *++cursor = 0;
    *++cursor = 0x18;
    memcpy(cursor + 1, lbl_8218D780, 0x60);
    cursor += 0x18;
    *++cursor = 0x2205;
    *++cursor = self->config & 0xfffff807;
    *++cursor = 0x12180;
    *++cursor = 1;
    *++cursor = 0;
    base = (unsigned int)self->commands;
    address = (((base >> 20) + 0x200) & 0x1000) + (base & 0x1fffffff);
    for (i = 0; i < 15; i++) {
        *++cursor = 0xc0032201;
        *++cursor = 0;
        *++cursor = 0x30004;
        *++cursor = address;
        *++cursor = 0x40000003;
    }
    self->commandCount = cursor - (self->commands + 7);
    return 1;
}
