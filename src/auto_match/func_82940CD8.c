typedef struct Elem_82940CD8 {
    int pad00;
    unsigned int type;
    unsigned int a;
    unsigned int b;
    char pad10[0x5c];
    unsigned int usage;
} Elem_82940CD8;

typedef struct TypeInfo_82940CD8 {
    int pad00;
    unsigned int flags;
} TypeInfo_82940CD8;

typedef struct Desc_82940CD8 {
    unsigned int header;
    unsigned int size;
    unsigned int *indices;
} Desc_82940CD8;

typedef struct Obj_82940CD8 Obj_82940CD8;
typedef struct ObjVtbl_82940CD8 {
    void *slot[0x1c];
    unsigned int (*Classify)(Obj_82940CD8 *self, unsigned int usage);
} ObjVtbl_82940CD8;

struct Obj_82940CD8 {
    ObjVtbl_82940CD8 *vt;
    int pad04[3];
    TypeInfo_82940CD8 **types;
    Elem_82940CD8 **elems;
    int pad18[0x19];
    unsigned int clsA;
    unsigned int clsB;
    int pad84;
    unsigned int clsC;
    int pad8c[2];
    unsigned int clsD;
};

int fn_82940CD8(Obj_82940CD8 *self, Desc_82940CD8 *desc, unsigned int *out)
{
    unsigned int counts[20];
    unsigned int limits[20];
    unsigned int kind;
    unsigned int stride;
    unsigned int n;
    unsigned int i;
    unsigned int k;

    if (desc == 0) {
        return 1;
    }
    kind = desc->header & 0xfff00000;
    if (kind == 0 || kind == 0x20700000) {
        return 0;
    }
    stride = desc->header & 0xfffff;
    n = desc->size / stride;
    if (kind == 0x70500000 || kind == 0x70600000 || kind == 0x70700000) {
        n = 2;
    }
    if (n <= 1) {
        return 0;
    }
    counts[self->clsB] = 0;
    counts[self->clsC] = 0;
    counts[self->clsA] = 0;
    limits[self->clsB] = 1;
    limits[self->clsC] = 3;
    limits[self->clsA] = 1;
    k = 0;
    counts[self->clsD] = 0;
    limits[self->clsD] = 1;
    for (i = 0; i < n; i++) {
        Elem_82940CD8 *e = self->elems[desc->indices[i * stride]];
        TypeInfo_82940CD8 *t = self->types[e->type];
        unsigned int cls;
        unsigned int flags;
        unsigned int j;
        if (e->usage == 0x11 && (t->flags & 0x10)) {
            continue;
        }
        flags = t->flags;
        if ((flags & 0x200) && !(flags & 0x80)) {
            cls = self->clsA;
        } else if (flags & 0x80) {
            cls = self->clsD;
        } else if ((flags & 0x10) && !(flags & 0x200) && self->vt->Classify(self, e->usage) != 0xffff) {
            cls = self->clsB;
        } else {
            cls = self->clsC;
        }
        for (j = 0; j < i; j++) {
            Elem_82940CD8 *e2 = self->elems[desc->indices[j * stride]];
            if (e->type == e2->type && e->a == e2->a && e->b == e2->b) {
                break;
            }
        }
        if (j == i) {
            if (++counts[cls] > limits[cls]) {
                goto fail;
            }
        }
        if (self->clsA == cls && ++k > 2) {
            goto fail;
        }
        continue;
fail:
        if (out != 0) {
            *out = i;
        }
        return 1;
    }
    for (i = 0; i < n; i++) {
        if ((desc->header & 0xf0000000) == 0x60000000) {
            Elem_82940CD8 *e = self->elems[desc->indices[i * stride]];
            if (self->vt->Classify(self, e->usage) == 0x12 && self->clsB == e->type) {
                if (out != 0) {
                    *out = i;
                }
                return 1;
            }
        }
    }
    return 0;
}
