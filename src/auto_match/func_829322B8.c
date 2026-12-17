typedef struct Cloneable_829322B8 Cloneable_829322B8;

typedef struct CloneableVtbl_829322B8 {
    void *slot0;
    Cloneable_829322B8 *(*Clone)(Cloneable_829322B8 *self);
} CloneableVtbl_829322B8;

struct Cloneable_829322B8 {
    CloneableVtbl_829322B8 *vt;
};

typedef struct Obj_829322B8 {
    void *vt;
    int kind;
    int unk8;
    int unkC;
    int v10;
    int v14;
    int v18;
    int v1C;
    int v20;
    Cloneable_829322B8 *p24;
    Cloneable_829322B8 *p28;
    Cloneable_829322B8 *p2C;
    Cloneable_829322B8 *p30;
    Cloneable_829322B8 *p34;
    Cloneable_829322B8 *p38;
    Cloneable_829322B8 *p3C;
    Cloneable_829322B8 *p40;
    Cloneable_829322B8 *p44;
    int v48;
    int v4C;
} Obj_829322B8;

extern void **fn_82934160(void);
extern void *fn_829301D0(void *heap, unsigned int size, unsigned int align);
extern char lbl_8202F164[];

Obj_829322B8 *fn_829322B8(Obj_829322B8 *src)
{
    Obj_829322B8 *mem = (Obj_829322B8 *)fn_829301D0(*fn_82934160(), 0x50, 0x10);
    Obj_829322B8 *obj;

    if (mem != 0) {
        mem->kind = 10;
        mem->unk8 = 0;
        mem->vt = lbl_8202F164;
        mem->unkC = 0;
        mem->v10 = 0;
        mem->v14 = 0;
        mem->v18 = 0;
        mem->v1C = 0;
        mem->v20 = 0;
        mem->p24 = 0;
        mem->p28 = 0;
        mem->p2C = 0;
        mem->p30 = 0;
        mem->p34 = 0;
        mem->p38 = 0;
        mem->p3C = 0;
        mem->p40 = 0;
        mem->p44 = 0;
        mem->v48 = 0;
        mem->v4C = 0;
        obj = mem;
    } else {
        obj = 0;
    }
    if (obj == 0) {
        return 0;
    }
    obj->v10 = src->v10;
    obj->v14 = src->v14;
    obj->v18 = src->v18;
    obj->v1C = src->v1C;
    obj->v20 = src->v20;
    obj->v48 = src->v48;
    obj->v4C = src->v4C;
    if (src->p24 != 0) {
        obj->p24 = src->p24->vt->Clone(src->p24);
        if (obj->p24 == 0) {
            goto fail;
        }
    }
    if (src->p28 != 0) {
        obj->p28 = src->p28->vt->Clone(src->p28);
        if (obj->p28 == 0) {
            goto fail;
        }
    }
    if (src->p2C != 0) {
        obj->p2C = src->p2C->vt->Clone(src->p2C);
        if (obj->p2C == 0) {
            goto fail;
        }
    }
    if (src->p30 != 0) {
        obj->p30 = src->p30->vt->Clone(src->p30);
        if (obj->p30 == 0) {
            goto fail;
        }
    }
    if (src->p34 != 0) {
        obj->p34 = src->p34->vt->Clone(src->p34);
        if (obj->p34 == 0) {
            goto fail;
        }
    }
    if (src->p38 != 0) {
        obj->p38 = src->p38->vt->Clone(src->p38);
        if (obj->p38 == 0) {
            goto fail;
        }
    }
    if (src->p3C != 0) {
        obj->p3C = src->p3C->vt->Clone(src->p3C);
        if (obj->p3C == 0) {
            goto fail;
        }
    }
    if (src->p44 != 0) {
        obj->p44 = src->p44->vt->Clone(src->p44);
        if (obj->p44 == 0) {
            goto fail;
        }
    }
    if (src->p40 != 0) {
        obj->p40 = src->p40->vt->Clone(src->p40);
        if (obj->p40 == 0) {
            goto fail;
        }
    }
    return obj;
fail:
    return 0;
}
