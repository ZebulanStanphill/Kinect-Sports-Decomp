typedef struct {
    char pad0[0x10];
    int sound;         /* 0x10 */
    unsigned int kind; /* 0x14 */
    char pad18[0x1c - 0x18];
    int id; /* 0x1c */
} Entry_82FFCAC8;
typedef struct Owner_82FFCAC8 Owner_82FFCAC8;

typedef struct {
    void (*f0)(Owner_82FFCAC8 *self);
    void (*f4)(Owner_82FFCAC8 *self);
    void (*Release)(Owner_82FFCAC8 *self);
} OwnerVt_82FFCAC8;

struct Owner_82FFCAC8 {
    OwnerVt_82FFCAC8 *vt;
    char pad4[0x10 - 0x4];
    Entry_82FFCAC8 **begin; /* 0x10 */
    Entry_82FFCAC8 **end;   /* 0x14 */
    char pad18[0x1c - 0x18];
    unsigned int refs; /* 0x1c */
};

typedef struct {
    char pad0[0x39c];
    char items[1]; /* 0x39c */
} Self_82FFCAC8;

extern void fn_82FFF990(int sound);
extern void *fn_8302B618(void *items, int id);
extern void fn_82FFBD98(void *item, int flag);

void fn_82FFCAC8(Self_82FFCAC8 *self, Owner_82FFCAC8 *owner, unsigned char all)
{
    Entry_82FFCAC8 **it;
    Entry_82FFCAC8 *e;
    void *item;

    if (owner->refs != 0) {
        if (all)
            owner->refs = 0;
        else
            owner->refs--;
        if (owner->refs == 0) {
            for (it = owner->begin; it != owner->end;) {
                e = *it++;
                if ((e->kind & 0xffffff00) == 0x401100) {
                    fn_82FFF990(e->sound);
                    item = fn_8302B618(self->items, e->id);
                    if (item != 0) {
                        fn_82FFBD98(item, 0);
                    }
                }
            }
            owner->vt->Release(owner);
        }
    }
}
