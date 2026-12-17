typedef struct Desc_8303A418 {
    int unk0[5];
    unsigned int pad14 : 2;
    unsigned int kind : 5;
    unsigned int rest14 : 25;
    int unk18;
    unsigned int w1C;
} Desc_8303A418;

typedef struct Self_8303A418 {
    int unk0[27];
    Desc_8303A418 *desc;
} Self_8303A418;

extern void *lbl_831BC770;
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void *fn_8304C998(void *mem, Self_8303A418 *self);
extern void *fn_8304BBA8(void *mem, Self_8303A418 *self);
extern void *fn_8304B290(void *mem, Self_8303A418 *self);
extern void *fn_83049C00(void *mem, Self_8303A418 *self);
extern void *fn_83049000(void *mem, Self_8303A418 *self);
extern void *fn_83048518(void *mem, Self_8303A418 *self);
extern void *fn_83047ED8(void *mem, Self_8303A418 *self);
extern void *fn_83013958(Self_8303A418 *self, int kind, unsigned int word);
extern void fn_82FEF6B8(Self_8303A418 *self, int code);

void *fn_8303A418(Self_8303A418 *self)
{
    void *obj = 0;
    void *mem;
    int kind = self->desc->kind;
    unsigned int word = self->desc->w1C;

    if (kind == 2) {
        mem = fn_82FA5060(lbl_831BC770, 0x48);
        obj = mem != 0 ? fn_8304C998(mem, self) : 0;
    } else if (kind != 0) {
        switch (word >> 16) {
        case 0:
            break;
        case 2:
            if (kind == 1) {
                mem = fn_82FA5060(lbl_831BC770, 0x140);
                obj = mem != 0 ? fn_8304BBA8(mem, self) : 0;
            } else if (kind == 3) {
                mem = fn_82FA5060(lbl_831BC770, 0x44);
                obj = mem != 0 ? fn_8304B290(mem, self) : 0;
            }
            break;
        case 3:
            if (kind == 1) {
                mem = fn_82FA5060(lbl_831BC770, 0x80);
                obj = mem != 0 ? fn_83049C00(mem, self) : 0;
            } else if (kind == 3) {
                mem = fn_82FA5060(lbl_831BC770, 0x44);
                obj = mem != 0 ? fn_83049000(mem, self) : 0;
            }
            break;
        case 1:
            if (kind == 1) {
                mem = fn_82FA5060(lbl_831BC770, 0x64);
                obj = mem != 0 ? fn_83048518(mem, self) : 0;
            } else if (kind == 3) {
                mem = fn_82FA5060(lbl_831BC770, 0x40);
                obj = mem != 0 ? fn_83047ED8(mem, self) : 0;
            }
            break;
        default:
            obj = fn_83013958(self, kind, word);
            break;
        }
    }
    if (obj == 0) {
        fn_82FEF6B8(self, 1);
    }
    return obj;
}
