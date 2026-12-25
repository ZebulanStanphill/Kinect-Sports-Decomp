typedef struct Obj_8252BDB8 Obj_8252BDB8;

typedef struct Vt_8252BDB8 {
    void (*destroy)(Obj_8252BDB8 *self, int flags);
    void *slot1;
    void (*shutdown)(Obj_8252BDB8 *self);
} Vt_8252BDB8;

struct Obj_8252BDB8 {
    Vt_8252BDB8 *vt;
};

typedef struct Sub_8252BDB8 {
    int unk0;          /* 0x8bc */
    Obj_8252BDB8 *obj; /* 0x8c0 */
    char pad8[0x58];
    int mode; /* 0x91c */
    char pad64[0x10];
    unsigned char flags[2]; /* 0x930 */
} Sub_8252BDB8;

typedef struct Self_8252BDB8 {
    char pad0[0x8bc];
    Sub_8252BDB8 sub;
} Self_8252BDB8;

extern void *fn_8265C9E0(unsigned int size);
extern Obj_8252BDB8 *fn_82523220(void *mem, int arg, int flag);
extern void fn_8252CC80(Self_8252BDB8 *self, unsigned char on, int index);
extern void fn_8252CAF8(Self_8252BDB8 *self, int id, unsigned char value);
extern float lbl_8218E8FC;
extern float lbl_821CA45C[];
extern unsigned int lbl_83265A28;

unsigned char fn_8252BDB8(Self_8252BDB8 *self, int arg)
{
    Sub_8252BDB8 *s = &self->sub;
    void *mem;
    Obj_8252BDB8 *obj;
    int i;
    int mode;
    unsigned int bits;

    if (s->obj != 0) {
        s->obj->vt->shutdown(s->obj);
        obj = s->obj;
        if (obj != 0) {
            obj->vt->destroy(obj, 1);
        }
        s->obj = 0;
    }
    mem = fn_8265C9E0(0x319c0);
    if (mem != 0) {
        obj = fn_82523220(mem, arg, 0);
    } else {
        obj = 0;
    }
    s->obj = obj;
    for (i = 0; i < 2; i++) {
        if (s->flags[i] != 0) {
            fn_8252CC80(self, 1, i);
        } else {
            fn_8252CC80(self, 0, i);
        }
    }
    mode = s->mode;
    if (mode == 4) {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        mode = (int)((*(float *)&bits - lbl_821CA45C[1]) * lbl_8218E8FC);
    }
    fn_8252CAF8(self, 0xf, (unsigned char)mode);
    return self->sub.obj != 0;
}
