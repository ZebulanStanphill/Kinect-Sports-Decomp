typedef struct Reader_82994068 Reader_82994068;

typedef struct Decl_82994068 {
    int f0;
    unsigned int usage;  /* 0x04 */
    unsigned int index;  /* 0x08 */
    unsigned int stream; /* 0x0c */
    unsigned int slot;   /* 0x10 */
} Decl_82994068;

typedef struct Instr_82994068 {
    unsigned int flags;  /* 0x00 */
    unsigned int usage;  /* 0x04 */
    unsigned int index;  /* 0x08 */
    unsigned int stream; /* 0x0c */
    char pad10[0x5c];
    unsigned int token; /* 0x6c */
} Instr_82994068;

typedef struct {
    char pad0[0x70];
    unsigned int (*getType)(Reader_82994068 *self, unsigned int token);   /* 0x70 */
    unsigned int (*getNumber)(Reader_82994068 *self, unsigned int token); /* 0x74 */
    char pad78[0xc0];
    int (*emit)(Reader_82994068 *self, unsigned int token, unsigned int mask, int c); /* 0x138 */
    char pad13c[0x8];
    int (*remap)(Reader_82994068 *self, int *slots, unsigned int count, unsigned int *out, int d); /* 0x144 */
} ReaderVtbl_82994068;

struct Reader_82994068 {
    ReaderVtbl_82994068 *vt;
    int pad4;
    unsigned int declCount; /* 0x08 */
    char padc[0x8];
    Decl_82994068 **decls; /* 0x14 */
    char pad18[0x10];
    unsigned int numTemps; /* 0x28 */
    char pad2c[0xa0];
    unsigned int options; /* 0xcc */
    char padd0[0x12c];
    unsigned int inputComponents[8]; /* 0x1fc */
    unsigned int tempComponents[1];  /* 0x21c */
};

extern int fn_8295D0A8(Reader_82994068 *self, unsigned int token);
extern int fn_8295A330(Reader_82994068 *self, unsigned int token);
extern int fn_829548C8(Reader_82994068 *self);

int fn_82994068(Reader_82994068 *self, Instr_82994068 *instr, unsigned int *number)
{
    unsigned int type;
    unsigned int n;
    unsigned int file;
    unsigned int components;
    unsigned int mask;
    unsigned int extra;
    unsigned int i;
    unsigned int count;
    unsigned int result;
    int slots[4];
    Decl_82994068 *decl;
    int hr;

    type = self->vt->getType(self, instr->token);
    n = self->vt->getNumber(self, instr->token);
    if (type == 0xb) {
        if (n >= self->numTemps)
            return 0x80004005;
        *number = n;
        file = 1;
        components = self->tempComponents[n];
    } else if (type == 6) {
        if (n >= 8)
            return 0x80004005;
        *number = n + 2;
        file = 3;
        components = self->inputComponents[n];
    } else {
        return 0x80004005;
    }
    mask = 0;
    for (i = 0; i < components; i++) {
        switch (i) {
        case 0:
            mask |= 0x10000;
            break;
        case 1:
            mask |= 0x20000;
            break;
        case 2:
            mask |= 0x40000;
            break;
        case 3:
            mask |= 0x80000;
            break;
        }
    }
    if (file != 1 && ((self->options & 0x20) || (type == 6 && (instr->flags & 0x2000000))))
        mask |= 0x200000;
    extra = 0;
    if (instr->flags & 0x1000000)
        extra = 0x400000;
    hr = fn_8295D0A8(self, 0x200001f);
    if (hr < 0)
        return hr;
    hr = fn_8295A330(self, 0x80000000);
    if (hr < 0)
        return hr;
    if (self->options & 1) {
        for (i = 0; i < 4; i++)
            slots[i] = -1;
        count = 0;
        for (i = 0; i < self->declCount; i++) {
            decl = self->decls[i];
            if (instr->usage == decl->usage && instr->index == decl->index && instr->stream == decl->stream)
                slots[decl->slot] = i;
        }
        for (i = 0; i < 4; i++) {
            if (slots[i] != -1)
                slots[count++] = slots[i];
        }
        hr = self->vt->remap(self, slots, count, &result, 1);
        if (hr < 0)
            return hr;
    }
    hr = self->vt->emit(
        self, 0x80000000 | ((file << 28) & 0x70000000) | ((file << 8) & 0x1800) | (n & 0x7ff) | extra, mask,
        0);
    if (hr < 0)
        return hr;
    hr = fn_829548C8(self);
    return hr < 0 ? hr : 0;
}
