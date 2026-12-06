typedef struct Operand_82B51E30 {
    union {
        const void *address;

        struct {
            unsigned int unk1 : 31;
            unsigned int immediate : 1;
        };
    };

    unsigned int slot : 15;
    unsigned int unk16 : 1;
    unsigned int offset : 14;
    unsigned int type : 2;
} Operand_82B51E30;

typedef struct Slot_82B51E30 {
    char pad0[4];
    unsigned int flags; /* 0x04 */
    char pad08[0x20];
} Slot_82B51E30;

typedef struct Context_82B51E30 {
    char pad0[0xc];
    Slot_82B51E30 *slots; /* 0x0c */
} Context_82B51E30;

typedef struct Value_82B51E30 {
    const void *data;
    unsigned int unk4;
} Value_82B51E30;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern void fn_82B50418(void *list, Operand_82B51E30 operand);

void fn_82B51E30(Context_82B51E30 *ctx, void *list, unsigned int slot, const Value_82B51E30 *values,
                 unsigned int first, unsigned int count, unsigned char byReference)
{
    Context_82B51E30 *self = ctx;
    unsigned int flags = self->slots[slot].flags;
    unsigned int end;
    unsigned int i;
    Operand_82B51E30 operand;

    if (!(flags & 1)) {
        fn_82AA66A8(self, 0x12c0);
    }
    if (byReference && !(flags & 4)) {
        fn_82AA66A8(self, 0x12c0);
    }
    end = first + count;
    for (i = first; i < end; i++) {
        if (values == 0 || values[i].data == 0) {
            operand.type = 0;
            operand.immediate = 1;
            operand.slot = slot;
            operand.offset = i;
        } else if (byReference) {
            operand.address = &values[i];
            operand.slot = slot;
            operand.unk16 = 0;
            operand.offset = i;
            operand.type = 3;
            self->slots[slot].flags |= 2;
        } else {
            operand = *(const Operand_82B51E30 *)&values[i];
        }
        fn_82B50418(list, operand);
    }
}
