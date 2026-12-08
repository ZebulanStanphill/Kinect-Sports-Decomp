#include <string.h>

typedef struct Reader_829A95D0 Reader_829A95D0;

typedef struct Decl_829A95D0 {
    int f0;
    unsigned int usage;  /* 0x04 */
    unsigned int index;  /* 0x08 */
    unsigned int stream; /* 0x0c */
    unsigned int slot;   /* 0x10 */
} Decl_829A95D0;

typedef struct Value_829A95D0 {
    int f0;
    int kind;             /* 0x04 */
    char pad8[0x10];
    const char *text;     /* 0x18 */
} Value_829A95D0;

typedef struct Annotation_829A95D0 {
    int f0;
    int kind;                 /* 0x04 */
    char pad8[0xc];
    Value_829A95D0 *value;    /* 0x14 */
} Annotation_829A95D0;

typedef struct Instr_829A95D0 {
    unsigned int flags;  /* 0x00 */
    unsigned int usage;  /* 0x04 */
    unsigned int index;  /* 0x08 */
    unsigned int stream; /* 0x0c */
    char pad10[0x50];
    Annotation_829A95D0 *annotation; /* 0x60 */
    char pad64[0x8];
    unsigned int token; /* 0x6c */
} Instr_829A95D0;

typedef struct {
    char pad0[0x70];
    unsigned int (*getType)(Reader_829A95D0 *self, unsigned int token);   /* 0x70 */
    unsigned int (*getNumber)(Reader_829A95D0 *self, unsigned int token); /* 0x74 */
    char pad78[0xbc];
    int (*finish)(Reader_829A95D0 *self);                                 /* 0x134 */
    int (*emit)(Reader_829A95D0 *self, unsigned int token, unsigned int mask, int c); /* 0x138 */
    char pad13c[0x8];
    int (*remap)(Reader_829A95D0 *self, int *slots, unsigned int count, unsigned int *out, int d); /* 0x144 */
    char pad148[0x14];
    int (*getRegister)(Reader_829A95D0 *self, Instr_829A95D0 *instr, unsigned int *number,
                       unsigned int *file); /* 0x15c */
} ReaderVtbl_829A95D0;

struct Reader_829A95D0 {
    ReaderVtbl_829A95D0 *vt;
    int pad4;
    unsigned int declCount; /* 0x08 */
    char padc[0x8];
    Decl_829A95D0 **decls; /* 0x14 */
    char pad18[0xb4];
    unsigned int options; /* 0xcc */
    char padd0[0x8c];
    int namesOnly;        /* 0x15c */
    char pad160[0x78];
    char names[0x1c];     /* 0x1d8 */
    int nameCount;        /* 0x1f4 */
};

extern int fn_8295D0A8(Reader_829A95D0 *self, unsigned int token);
extern int fn_8295A330(Reader_829A95D0 *self, unsigned int token);
extern int fn_829548C8(Reader_829A95D0 *self);
extern const char **fn_82958D40(Reader_829A95D0 *self, unsigned int type);
extern long fn_828F6FA8(char *buffer, unsigned int count, const char *format, ...);
extern int fn_828FCDE0(void *names, const char *name, unsigned int a, unsigned int b);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);

int fn_829A95D0(Reader_829A95D0 *self, Instr_829A95D0 *instr, unsigned int *number)
{
    unsigned int type;
    unsigned int n;
    unsigned int kind;
    unsigned int token;
    unsigned int i;
    unsigned int count;
    unsigned int result;
    unsigned int reg;
    unsigned int file;
    int slots[4];
    char name[0x20];
    Decl_829A95D0 *decl;
    Value_829A95D0 *value;
    unsigned int size;
    char *text;
    int hr;

    type = self->vt->getType(self, instr->token);
    n = self->vt->getNumber(self, instr->token);
    if (self->namesOnly != 0) {
        if (instr->token == 0xffffffff)
            return 0;
        if (type != 0xffff) {
            fn_828F6FA8(name, 0x20, "v_%s%d", *fn_82958D40(self, type), n);
            name[0x1f] = 0;
            hr = fn_828FCDE0(self->names, name, instr->stream, 1);
            if (hr < 0)
                return hr;
            self->nameCount++;
            if ((self->options & 1) && instr->annotation != 0 && instr->annotation->kind == 6) {
                value = instr->annotation->value;
                if (value->kind == 3) {
                    size = strlen(value->text) + 3;
                    text = (char *)fn_8265C940(size, 0x24810000);
                    if (text == 0)
                        return 0x8007000e;
                    fn_828F6FA8(text, size, "n_%s", value->text);
                    hr = fn_828FCDE0(self->names, text, instr->stream, 1);
                    fn_8265C990(text, 0x24810000);
                    if (hr < 0)
                        return hr;
                    self->nameCount++;
                }
            }
        }
        if (number != 0)
            *number = instr->token;
        return 0;
    }
    switch (type) {
    case 0:
        kind = 0;
        break;
    case 1:
        kind = 1;
        break;
    case 2:
        kind = 2;
        break;
    case 3:
        kind = 3;
        break;
    case 4:
        kind = 4;
        break;
    case 5:
        kind = 5;
        break;
    case 6:
        kind = 6;
        break;
    case 7:
        kind = 7;
        break;
    case 8:
        kind = 8;
        if (n != 0)
            return 0x80004005;
        goto emit;
    case 9:
        kind = 9;
        break;
    case 10:
        kind = 10;
        break;
    case 11:
        kind = 11;
        break;
    case 12:
        kind = 12;
        break;
    case 13:
        kind = 13;
        break;
    case 14:
        return 1;
    default:
        return 0x80004005;
    }
    if (n > 15)
        return 0x80004005;
emit:
    token = 0x80000000 | ((n << 16) & 0x7fff0000) | kind;
    hr = fn_8295D0A8(self, 0x1f);
    if (hr < 0)
        return hr;
    hr = fn_8295A330(self, token);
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
    hr = self->vt->getRegister(self, instr, &reg, &file);
    if (hr < 0)
        return hr;
    hr = self->vt->emit(
        self, 0x80000000 | ((file << 28) & 0x70000000) | ((file << 8) & 0x1800) | (reg & 0x7ff), 0xf0000, 0);
    if (hr < 0)
        return hr;
    hr = self->vt->finish(self);
    if (hr < 0)
        return hr;
    hr = fn_829548C8(self);
    if (hr < 0)
        return hr;
    if (number != 0)
        *number = token;
    return 0;
}
