typedef struct List_82BF6758 {
    unsigned int f_00;
    unsigned int f_04;
    unsigned int f_08;
    unsigned int f_0c;
} List_82BF6758;

typedef struct Entry_82BF6758 {
    unsigned char pad00[0x10];
    int valid; /* 0x10 */
} Entry_82BF6758;

typedef struct Parser_82BF6758 {
    unsigned char pad00[0x10];
    unsigned int f_10; /* 0x10 */
    unsigned char pad14[0x0c];
    unsigned int pos; /* 0x20 */
    unsigned char pad24[0x0c];
    void *f_30; /* 0x30 */
    unsigned char pad34[0x20];
    List_82BF6758 *maoDynList; /* 0x54 */
    List_82BF6758 *maoList;    /* 0x58 */
    unsigned short maoCount;   /* 0x5c */
    unsigned short pad5e;
    List_82BF6758 *assetList; /* 0x60 */
    unsigned int pad64;
    List_82BF6758 *orderList;  /* 0x68 */
    unsigned short orderCount; /* 0x6c */
} Parser_82BF6758;

extern void *fn_82BE56B0(unsigned int size);
extern void fn_82BE5240(Parser_82BF6758 *self, unsigned int code, const char *msg, ...);
extern void fn_82BE52B8(List_82BF6758 *list, void *node);
extern int fn_82BE68A0(Parser_82BF6758 *self);
extern unsigned char fn_82BE5C30(Parser_82BF6758 *self);
extern unsigned short fn_82BE5C78(Parser_82BF6758 *self);
extern unsigned int fn_82BE5CC0(Parser_82BF6758 *self);
extern int fn_82BE5F40(Parser_82BF6758 *self, unsigned char tag);
extern void fn_82BE68F0(Parser_82BF6758 *self, unsigned char tag);
extern void fn_82BA02A8(Parser_82BF6758 *self, void *dst, unsigned int len);
extern void *fn_82BEB628(void *mem, Entry_82BF6758 *entry);
extern Entry_82BF6758 *fn_82BF5958(Parser_82BF6758 *self, int *outType);
extern Entry_82BF6758 *fn_82BF6540(Parser_82BF6758 *self);
extern int fn_82BE5B80(Parser_82BF6758 *self);

static __forceinline List_82BF6758 *AllocList_82BF6758(void)
{
    List_82BF6758 *list = (List_82BF6758 *)fn_82BE56B0(sizeof(List_82BF6758));
    if (list != 0) {
        list->f_00 = 0;
        list->f_04 = 0;
        list->f_08 = 0;
        list->f_0c = 0;
        return list;
    }
    return 0;
}

unsigned char fn_82BF6758(Parser_82BF6758 *self)
{
    unsigned int totalLen;
    unsigned int startPos;
    unsigned short maoCount;
    unsigned short orderCount;
    unsigned char headerCount;

    self->assetList = AllocList_82BF6758();
    if (self->assetList == 0) {
        fn_82BE5240(self, 0x65, " for Asset List");
        return 0;
    }
    self->maoDynList = AllocList_82BF6758();
    if (self->maoDynList == 0) {
        fn_82BE5240(self, 0x65, " for MAO Dynamic Creator List");
        return 0;
    }
    self->maoList = AllocList_82BF6758();
    if (self->maoList == 0) {
        fn_82BE5240(self, 0x65, " for MAO List");
        return 0;
    }
    self->orderList = AllocList_82BF6758();
    if (self->orderList == 0) {
        fn_82BE5240(self, 0x65, " for Order List");
        return 0;
    }

    self->pos = 0;
    headerCount = 0;
    if (fn_82BE68A0(self) == 0) {
        return 0;
    }
    if (fn_82BE5C30(self) != 0xce) {
        return 0;
    }
    totalLen = fn_82BE5CC0(self);
    startPos = self->pos;
    maoCount = 0;
    orderCount = 0;

    while (self->pos - startPos < totalLen) {
        unsigned char tag = fn_82BE5C30(self);
        switch (tag) {
        case 0x1e:
            fn_82BE68F0(self, tag);
            fn_82BA02A8(self, self->f_30, 0x14);
            totalLen -= 0x16;
            headerCount++;
            break;
        case 0x25:
            self->maoCount = fn_82BE5C78(self);
            headerCount++;
            break;
        case 0x55:
            self->orderCount = fn_82BE5C78(self);
            headerCount++;
            break;
        case 0xdd: {
            int type = 2;
            Entry_82BF6758 *entry = fn_82BF5958(self, &type);
            void *mem;
            void *node;
            if (entry == 0) {
                return 0;
            }
            if (entry->valid == 0) {
                return 0;
            }
            mem = fn_82BE56B0(0xc);
            if (mem != 0) {
                node = fn_82BEB628(mem, entry);
            } else {
                node = 0;
            }
            if (node == 0) {
                fn_82BE5240(self, 0x65, "CMassiveListNode for MAO in Parse()");
                self->f_10 = 0;
                return 0;
            }
            if (type == 0x10) {
                fn_82BE52B8(self->maoDynList, node);
            } else {
                fn_82BE52B8(self->maoList, node);
            }
            maoCount++;
            break;
        }
        case 0xe3: {
            Entry_82BF6758 *entry = fn_82BF6540(self);
            void *mem;
            void *node;
            if (entry == 0) {
                return 0;
            }
            if (entry->valid == 0) {
                return 0;
            }
            mem = fn_82BE56B0(0xc);
            if (mem != 0) {
                node = fn_82BEB628(mem, entry);
            } else {
                node = 0;
            }
            if (node == 0) {
                fn_82BE5240(self, 0x65, "CMassiveListNode for order in Parse()");
                self->f_10 = 0;
                return 0;
            }
            fn_82BE52B8(self->orderList, node);
            orderCount++;
            break;
        }
        default:
            if (fn_82BE5F40(self, tag) == 0) {
                return 0;
            }
            break;
        }
    }

    if (headerCount == 3 && self->maoCount == maoCount && self->orderCount == orderCount) {
        return fn_82BE5B80(self) != 0;
    }
    return 0;
}
