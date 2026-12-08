typedef struct Obj_82950978 {
    int f0;
    unsigned int count1;
    unsigned int *list1;
    unsigned int count2;
    unsigned int *list2;
} Obj_82950978;

typedef struct Node_82950978 {
    int f0;
    unsigned int typeIdx;
    int f8;
    int fc;
    unsigned int key;
    char pad14[0x48 - 0x14];
    unsigned int lo;
    unsigned int hi;
    unsigned int next;
} Node_82950978;

typedef struct Type_82950978 {
    int f0;
    unsigned int flags;
} Type_82950978;

struct Self_82950978;

typedef struct Vt_82950978 {
    void *pad0[8];
    int (*Check)(struct Self_82950978 *self, Obj_82950978 *obj, unsigned int arg);
    void *pad24[4];
    int (*Assign)(struct Self_82950978 *self, Obj_82950978 *obj, unsigned int slot);
} Vt_82950978;

typedef struct Self_82950978 {
    Vt_82950978 *vt;
    int f4;
    int f8;
    int fc;
    Type_82950978 **types;
    Node_82950978 **nodes;
    Obj_82950978 **slots;
} Self_82950978;

extern void fn_82BA02A8(Obj_82950978 *obj);
extern void fn_829639F0(Obj_82950978 *obj);

int fn_82950978(Self_82950978 *self, Obj_82950978 *obj, Obj_82950978 **list, unsigned int cnt)
{
    unsigned int maxv;
    unsigned int minv;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int m;
    unsigned int v;
    unsigned int nx;
    unsigned int slot;
    Node_82950978 *n;
    Obj_82950978 *other;
    Obj_82950978 *old;

    if (self->vt->Check(self, obj, 0) != 0)
        goto fail;

    maxv = 0;
    minv = 0xffffffff;
    for (i = 0; i < obj->count2; i++) {
        n = self->nodes[obj->list2[i]];
        v = n->hi;
        if (v != 0xffffffff && maxv < v)
            maxv = v;
        v = n->lo;
        if (minv > v)
            minv = v;
    }

    for (i = 0; i < obj->count1; i++) {
        n = self->nodes[obj->list1[i]];
        if ((self->types[n->typeIdx]->flags & 2) != 0 && n->lo != 0xffffffff) {
            v = n->lo + 1;
            if (maxv < v)
                maxv = v;
            for (nx = n->next; minv >= nx; nx = n->next) {
                if (nx == 0xffffffff)
                    goto set;
                for (j = 0; j < cnt; j++) {
                    if (list[j] == self->slots[nx])
                        break;
                }
                if (j >= cnt)
                    goto set;
                other = list[j];
                m = other->count2;
                for (k = 0; k < m; k++) {
                    if (n->key == self->nodes[other->list2[k]]->key)
                        break;
                }
                if (k >= m)
                    goto set;
                n = self->nodes[other->list2[k]];
                continue;
set:
                minv = nx - 1;
                break;
            }
        }
    }

    slot = 0;
    for (j = 0; j < cnt; j++) {
        slot = self->nodes[list[j]->list2[0]]->lo;
        if (slot >= maxv && slot <= minv)
            break;
    }
    if (j == cnt)
        goto fail;

    if (self->vt->Assign(self, obj, slot) != 0) {
fail:
        if (obj != 0) {
            fn_82BA02A8(obj);
            fn_829639F0(obj);
        }
        return 1;
    }

    for (i = 0; i < cnt; i++)
        list[i]->f0 = 0;

    old = self->slots[slot];
    if (old != 0) {
        fn_82BA02A8(old);
        fn_829639F0(old);
    }
    self->slots[slot] = obj;
    for (i = 0; i < obj->count2; i++)
        self->nodes[obj->list2[i]]->lo = slot;
    return 0;
}
