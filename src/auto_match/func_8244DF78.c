typedef struct Singleton_8244DF78 {
    char pad[4];
    unsigned char flag;
} Singleton_8244DF78;

typedef struct Entry_8244DF78 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int score;
} Entry_8244DF78;

typedef struct Slot_8244DF78 {
    int *arr;
    int pad[3];
    int idx;
} Slot_8244DF78;

typedef struct Item_8244DF78 {
    char pad[0x24];
    int f24;
} Item_8244DF78;

typedef struct SubD4_8244DF78 {
    char pad0[0xc];
    unsigned int fc;
    char pad10[0x40];
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
} SubD4_8244DF78;

typedef struct Sub174_8244DF78 {
    char pad[0xbc];
    int count;
} Sub174_8244DF78;

typedef struct World_8244DF78 {
    char pad0[8];
    Slot_8244DF78 ***slots;
    char padC[0xc8];
    SubD4_8244DF78 *d4;
    char padD8[0x9c];
    Sub174_8244DF78 *sub174;
} World_8244DF78;

typedef struct Ctx40_8244DF78 {
    World_8244DF78 *world;
    char pad4[0x200];
    int startIdx;
} Ctx40_8244DF78;

typedef struct Ctx44_8244DF78 {
    char pad0[5];
    unsigned char active;
    char pad6[0x22];
    float threshold;
    char pad2c[0x8c];
    Entry_8244DF78 *entries;
} Ctx44_8244DF78;

typedef struct Obj_8244DF78 {
    char pad0[0x38];
    float time;
    char pad3c[4];
    Ctx40_8244DF78 *c40;
    Ctx44_8244DF78 *c44;
} Obj_8244DF78;

extern Singleton_8244DF78 *fn_82250A18(void);
extern void fn_822922E8(SubD4_8244DF78 *, int, unsigned int);
extern void fn_8229A000(int);
extern void fn_8229F5A8(unsigned int);
extern void fn_8229F758(unsigned int, float, float, float, int);
extern Item_8244DF78 *fn_822ABA88(int, int);
extern int fn_82337B90(Item_8244DF78 *);
extern int fn_82337BE0(Item_8244DF78 *);
extern unsigned int fn_82450238(Obj_8244DF78 *, Item_8244DF78 *);
extern int fn_824CD030(int);
extern int fn_82560708(void);

extern Singleton_8244DF78 *lbl_832975B0;

void fn_8244DF78(Obj_8244DF78 *self)
{
    int i;
    Ctx44_8244DF78 *c44;

    for (i = self->c40->startIdx; i < self->c40->world->sub174->count; i++) {
        Slot_8244DF78 *slot = (*self->c40->world->slots)[i];
        Item_8244DF78 *item = fn_822ABA88(slot->arr[slot->idx], 0);
        Entry_8244DF78 *entry;

        if ((lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18())->flag == 0 && fn_82337B90(item) == 0 &&
            fn_82337BE0(item) == 0) {
            break;
        }
        entry = &self->c44->entries[i];
        if (item->f24 != 0 && entry->f0 == 0) {
            entry->score = (int)(self->time * 100.0f);
            if (fn_824CD030(item->f24) != 0) {
                int lane;
                if ((lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18())->flag == 0) {
                    lane = i % 2;
                } else {
                    lane = 0;
                }
                fn_8229F758(self->c40->world->d4->fc, 0.0f, (float)(entry->score / 100),
                            (float)(entry->score % 100), lane);
                fn_822922E8(self->c40->world->d4, lane, fn_82450238(self, item));
            }
        }
    }
    c44 = self->c44;
    if (self->time > c44->threshold && c44->active != 0) {
        c44->active = 0;
        if (fn_82560708() != 0) {
            SubD4_8244DF78 *d4 = self->c40->world->d4;
            fn_8229A000(d4->f50);
            fn_8229A000(d4->f5c);
            d4 = self->c40->world->d4;
            fn_8229A000(d4->f54);
            fn_8229A000(d4->f60);
        } else {
            fn_8229A000(self->c40->world->d4->f68);
        }
        fn_8229A000(self->c40->world->d4->f64);
        if (fn_82560708() != 0) {
            fn_8229A000(self->c40->world->d4->f6c);
            fn_8229A000(self->c40->world->d4->f70);
        } else {
            fn_8229A000(self->c40->world->d4->f68);
        }
        fn_8229F5A8(self->c40->world->d4->fc);
    }
}
