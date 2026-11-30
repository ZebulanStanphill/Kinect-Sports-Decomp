typedef struct Slot_82820368 {
    int unk0;
    void *buf;
    int unk8;
    int unkC;
    int unk10;
} Slot_82820368;

typedef struct Owner_82820368 {
    char pad[0x44];
    Slot_82820368 slots[3];
} Owner_82820368;

typedef struct Entry_82820368 {
    unsigned char type;
    char pad1[7];
    int a;
    int b;
    unsigned int size;
    int offset;
    void *data;
} Entry_82820368;

typedef struct Info_82820368 {
    char pad[0x38];
    unsigned char count;
} Info_82820368;

typedef struct Hdr_82820368 {
    char pad[0x1c];
    Info_82820368 *info;
    int pad20;
    int pad24;
    unsigned char *map;
    int *vals;
    Entry_82820368 *entries;
} Hdr_82820368;

typedef struct Obj_82820368 {
    int pad0;
    int pad4;
    int pad8;
    unsigned int flags;
    int pad10;
    int pad14;
    int alloc;
    Owner_82820368 *owner;
    Hdr_82820368 *h;
    int pad24;
    int pad28;
    int pad2c;
    char *base;
} Obj_82820368;

extern void *fn_828145E8(int alloc, unsigned int size);
extern void fn_82814650(int alloc, void *p);
extern void fn_82821728(Obj_82820368 *obj, int a, int b);
extern void fn_82824188(char *dst, int a, void *buf, int b, void *data, unsigned int size);
void *memcpy(void *dst, const void *src, unsigned int n);

static __forceinline int SlotOffset_82820368(Hdr_82820368 *h, unsigned int j)
{
    unsigned int k = j;
    if (j >= 3) {
        k = h->map[j - 3];
        if (k == 0)
            return 0;
        k += 2;
    }
    return h->entries[k].offset;
}

int fn_82820368(Obj_82820368 *obj)
{
    Hdr_82820368 *h = obj->h;
    unsigned int i;

    for (i = 0; i < 2; i++) {
        Entry_82820368 *ent = &h->entries[i + 1];
        Slot_82820368 *s = &obj->owner->slots[i + 1];
        unsigned char type = ent->type;
        if (type >= 1) {
            if (type != 1) {
                if (type >= 3) {
                    if (type == 3) {
                        fn_82814650(obj->alloc, s->buf);
                        s->buf = 0;
                    }
                } else {
                    int off = SlotOffset_82820368(h, i + 1);
                    fn_82824188((char *)s->buf + off, ent->a, s->buf, ent->b, ent->data, ent->size);
                }
            } else {
                void *p = s->buf;
                if (p == 0) {
                    p = fn_828145E8(obj->alloc, ent->size);
                    s->buf = p;
                    if (p == 0) {
                        obj->flags |= 8;
                        return 1;
                    }
                }
                memcpy(p, ent->data, ent->size);
            }
        }
    }

    fn_82821728(obj, 1, 0);

    i = 0;
    if (h->info->count != 0) {
        do {
            unsigned int b = h->map[i];
            if (b != 0) {
                *(int *)(b * 0x21 + obj->base - 0x14) = h->vals[i + 3];
            }
        } while (++i < h->info->count);
    }
    return 0;
}
