#include <string.h>

typedef struct Fragment_8298ED10 {
    char pad00[0x10];
    int type;
    char pad14[0xc];
    struct Fragment_8298ED10 *next;
} Fragment_8298ED10;

typedef struct Compiler_8298ED10 {
    int flags;
    void *stream;
    char pad08[0xc];
    Fragment_8298ED10 *fragments;
    char pad18[0x10];
    char location[0x20];
    int failed;
} Compiler_8298ED10;

typedef struct Bytecode_8298ED10 Bytecode_8298ED10;

struct Bytecode_8298ED10 {
    struct {
        void *reserved[2];
        void (*Release)(Bytecode_8298ED10 *);
        const void *(*GetData)(Bytecode_8298ED10 *);
        unsigned int (*GetSize)(Bytecode_8298ED10 *);
    } *vt;
};

extern void fn_828FC510(unsigned int *, unsigned int);
extern void fn_828FF248(void *);
extern int fn_82901578(void *, void *, int, int, Bytecode_8298ED10 **, int);
extern void *fn_829302D0(unsigned int size, unsigned int alignment);
extern void *fn_82930318(unsigned int size);
extern void *fn_82933910(void *, const void *, void *, unsigned int);
extern int fn_8298ECC8(Compiler_8298ED10 *, void *, int, void *);
extern int fn_8293F968(void *, void *, void *, int, int);
extern void fn_82980C18(Compiler_8298ED10 *, const void *, int, const char *, ...);
extern void fn_82980C90(Compiler_8298ED10 *, const void *, int, const char *, ...);

void *fn_8298ED10(Compiler_8298ED10 *self, int fragmentMode)
{
    Fragment_8298ED10 *fragment = self->fragments;
    Bytecode_8298ED10 *bytecode = 0;
    unsigned char supportsMicrocode = 1;

    for (; fragment != 0; fragment = fragment->next) {
        int type = fragment->type;
        if (type == 2 || type == 3 || type == 4) {
            supportsMicrocode = 0;
            break;
        }
    }

    if (!supportsMicrocode) {
        if (fragmentMode != 0) {
            fn_82980C18(self, self->location, 0xbf8, "Microcode back end does not support fragments.");
        } else {
            void *result = 0;
            if (fn_8293F968(self->stream, (void *)(self->flags & 0x1a0003), &result, (int)self,
                            (int)fn_8298ECC8) >= 0) {
                return result;
            }
        }
    } else {
        unsigned int context[34];
        unsigned int size;
        void *copy;
        void *result;

        fn_828FC510(context, 0);
        if (fragmentMode == 0) {
            if (fn_82901578(context, self->stream, self->flags & 0x1a0003, 0, &bytecode, 0) < 0) {
                goto cleanup;
            }
            size = bytecode->vt->GetSize(bytecode);
            copy = fn_829302D0(size, 1);
            if (copy == 0) {
                goto cleanup;
            }
            memcpy(copy, bytecode->vt->GetData(bytecode), size);
            if (bytecode != 0) {
                bytecode->vt->Release(bytecode);
                bytecode = 0;
            }
        } else {
            fn_82980C90(self, self->location, 0xc81, "Asm fragments are unsupported in this compiler");
            size = 0;
            copy = 0;
        }
        result = fn_82930318(0x38);
        result = result != 0 ? fn_82933910(result, self->location, copy, size) : 0;
        if (result == 0) {
        cleanup:
            fn_828FF248(context);
        } else {
            goto success;
        }
        goto fail;
    success:
        fn_828FF248(context);
        return result;
    }
fail:
    self->failed = 1;
    if (bytecode != 0) {
        bytecode->vt->Release(bytecode);
    }
    return 0;
}
