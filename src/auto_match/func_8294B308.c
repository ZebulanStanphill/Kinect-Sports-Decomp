typedef struct Desc_8294B308 {
    int pad;
    unsigned int flags;
} Desc_8294B308;

typedef struct Item_8294B308 {
    unsigned int flags;
    unsigned int type;
    char pad[0x68 - 8];
    int line;
    unsigned int semantic;
    unsigned int semanticIndex;
} Item_8294B308;

typedef struct Obj_8294B308 Obj_8294B308;

typedef struct VT_8294B308 {
    int pad;
    int (*check)(Obj_8294B308 *, Item_8294B308 *, int);
} VT_8294B308;

struct Obj_8294B308 {
    VT_8294B308 *vt;
    int pad;
    unsigned int count;
    int pad2;
    Desc_8294B308 **descs;
    Item_8294B308 **items;
};

extern int fn_8294B260(Obj_8294B308 *, unsigned int *);
extern void fn_82964BB0(Obj_8294B308 *, Item_8294B308 *, char *, int);
extern void fn_82975B00(Obj_8294B308 *, int, int, const char *, ...);

int fn_8294B308(Obj_8294B308 *self)
{
    unsigned int index;
    unsigned int *position = &index;
    unsigned int j;
    unsigned int flags;
    Item_8294B308 *item;
    Item_8294B308 *other;
    char second[256];
    char first[256];
    unsigned char failed = 0;

    for (index = 0; index < self->count; index++) {
        item = self->items[index];
        flags = self->descs[item->type]->flags;
        if (((flags & 0x10) != 0 && (flags & 0x200) == 0 || (flags & 0x20) != 0) &&
            self->vt->check(self, item, 0) < 0) {
            fn_8294B260(self, position);
            failed = 1;
        }
    }
    if (failed) {
        return 0x80004005;
    }
    index = 0;
    if (self->count != 0) {
        do {
            item = self->items[index];
            flags = self->descs[item->type]->flags;
            if ((flags & 0x10) != 0 && (flags & 0x200) == 0 || (flags & 0x20) != 0) {
                for (j = index + 1; j < self->count; j++) {
                    other = self->items[j];
                    if (other->type == item->type && other->semanticIndex == item->semanticIndex &&
                        other->semantic == item->semantic &&
                        ((item->flags ^ other->flags) & 0x1000000) != 0) {
                        fn_82964BB0(self, item, first, 0x100);
                        fn_82964BB0(self, other, second, 0x100);
                        fn_82975B00(self, item->line, 0x1195, "Inconsistent semantic definition: %s and %s",
                                    first, second);
                        fn_8294B260(self, position);
                        failed = 1;
                        break;
                    }
                }
            }
            index = index + 1;
        } while (index < self->count);
    }
    return failed ? 0x80004005 : 0;
}
