/* Shader compiler: expands and resolves relative-address instructions (at most 16 passes, then
   one reporting pass) before the final optimisation steps. */

typedef union Header_82960DD8 {
    unsigned int word;

    struct {
        unsigned int opcode : 12;
        unsigned int count : 20;
    } bits;
} Header_82960DD8;

typedef struct Inst_82960DD8 {
    Header_82960DD8 header;
    char pad4[0x38];
    int location;
} Inst_82960DD8;

typedef struct Compiler_82960DD8 Compiler_82960DD8;

typedef struct CompilerVtbl_82960DD8 {
    char pad0[0x16c];
    int (*Finish)(Compiler_82960DD8 *self);
} CompilerVtbl_82960DD8;

struct Compiler_82960DD8 {
    CompilerVtbl_82960DD8 *vtbl;
    char pad4[8];
    unsigned int instCount;
    char pad10[8];
    Inst_82960DD8 **insts;
    char pad1c[0x14];
    unsigned int relative;
    char pad34[0x28];
    unsigned int expand;
    unsigned int optimize;
    char pad64[0xc];
    unsigned int flags;
    char pad74[0x8c];
    unsigned int pos;
    Inst_82960DD8 *cur;
};

extern int fn_8294BB48(Compiler_82960DD8 *self);
extern void fn_8294B7A8(Compiler_82960DD8 *self);
extern int fn_8294C180(Compiler_82960DD8 *self);
extern int fn_82964868(Compiler_82960DD8 *self, Inst_82960DD8 *inst);
extern int fn_82969030(Compiler_82960DD8 *self);
extern void fn_82975B00(Compiler_82960DD8 *self, int location, int code, const char *format, ...);
extern int fn_829581E8(Compiler_82960DD8 *self);
extern int fn_82971580(Compiler_82960DD8 *self);
extern int fn_82952570(Compiler_82960DD8 *self);

int fn_82960DD8(Compiler_82960DD8 *self)
{
    int hr;
    int changed;
    int done;
    unsigned int pass;
    unsigned int count;
    unsigned int i;

    if (self->expand != 0) {
        changed = 0;
        for (self->pos = 0; self->pos < self->instCount; self->pos++) {
            self->cur = self->insts[self->pos];
            if (self->cur->header.bits.opcode == 0x208) {
                hr = fn_8294BB48(self);
                if (hr < 0) {
                    goto cleanup;
                }
                changed |= (0 == hr);
            }
        }
        if (changed) {
            fn_8294B7A8(self);
        }
    }
    if (self->relative != 0) {
        pass = 0;
        do {
            if (pass >= 16) {
                break;
            }
            count = self->instCount;
            done = 1;
            for (i = 0; i < count; i++) {
                self->cur = self->insts[i];
                hr = fn_8294C180(self);
                if (hr < 0) {
                    goto cleanup;
                }
                if (hr == 0) {
                    done = 0;
                }
                hr = fn_82964868(self, self->cur);
                if (hr < 0) {
                    goto cleanup;
                }
                self->cur->header.word = 0;
            }
            hr = fn_82969030(self);
            if (hr < 0) {
                goto cleanup;
            }
            pass++;
        } while (!done);
        if (pass >= 16) {
            count = self->instCount;
            done = 1;
            for (i = 0; i < count; i++) {
                self->cur = self->insts[i];
                hr = fn_8294C180(self);
                if (hr < 0) {
                    goto cleanup;
                }
                if (hr == 0) {
                    fn_82975B00(self, self->cur->location, 0x11c9, "relative address refrences too deep");
                    done = 0;
                }
                hr = fn_82964868(self, self->cur);
                if (hr < 0) {
                    goto cleanup;
                }
                self->cur->header.word = 0;
            }
            hr = fn_82969030(self);
            if (hr < 0) {
                goto cleanup;
            }
            if (!done) {
                hr = (int)0x80004005; /* E_FAIL */
                goto cleanup;
            }
        }
    }
    if (!(self->flags & 0x1000000)) {
        hr = self->vtbl->Finish(self);
        if (hr < 0) {
            goto cleanup;
        }
    }
    if (self->optimize != 0) {
        hr = fn_829581E8(self);
        if (hr < 0) {
            goto cleanup;
        }
        fn_8294B7A8(self);
        hr = fn_82971580(self);
        if (hr < 0) {
            goto cleanup;
        }
        hr = fn_82952570(self);
        if (hr < 0) {
            goto cleanup;
        }
    }
    hr = 0;
cleanup:
    return hr;
}
