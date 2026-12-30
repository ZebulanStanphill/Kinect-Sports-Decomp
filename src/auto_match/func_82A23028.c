typedef struct IoStatusBlock_82A23028 {
    int status;
    unsigned int information;
} IoStatusBlock_82A23028;

typedef struct LargeInt_82A23028 {
    unsigned int high;
    unsigned int low;
} LargeInt_82A23028;

typedef struct Ops_82A23028 {
    void *pad00;
    void (*closeHandle)(unsigned int handle); /* 0x04 */
    void *pad08[2];
    int (*readFile)(unsigned int handle, void *ev, void *apc, void *apcCtx, IoStatusBlock_82A23028 *iosb,
                    void *buf, unsigned int len, LargeInt_82A23028 *byteOffset); /* 0x10 */
} Ops_82A23028;

typedef struct GlobalSub_82A23028 {
    unsigned int pad00[4];
    unsigned int critSec[7]; /* 0x10 */
} GlobalSub_82A23028;

typedef struct Global_82A23028 {
    Ops_82A23028 *ops;      /* 0x00 */
    GlobalSub_82A23028 sub; /* 0x04 */
} Global_82A23028;

typedef struct Page_82A23028 {
    unsigned short pad00;
    unsigned short totalPages; /* 0x02 */
} Page_82A23028;

typedef struct Item_82A23028 {
    unsigned char pad00[0x1a];
    unsigned char flag1a; /* 0x1a */
    unsigned char pad1b;
    unsigned int flags1c; /* 0x1c */
} Item_82A23028;

typedef struct Profile_82A23028 {
    unsigned int critSec[7]; /* 0x00..0x1b */
    Page_82A23028 **pages;   /* 0x1c */
    unsigned int pageCount;  /* 0x20 */
    unsigned int pageCap;    /* 0x24 */
    unsigned int *handlePtr; /* 0x28 */
    void *listHead;          /* 0x2c */
    void *listTail;          /* 0x30 */
    int initialized;         /* 0x34 */
    unsigned int dirty;      /* 0x38 */
} Profile_82A23028;

typedef struct Iter_82A23028 {
    int a;
    int b;
} Iter_82A23028;

typedef struct Module_82A23028 {
    unsigned char pad00[0x58];
    void *header; /* 0x58 */
} Module_82A23028;

extern Global_82A23028 lbl_83219B8C;
extern unsigned int lbl_8315D2EC;
extern Module_82A23028 **__imp_XexExecutableModuleHandle;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int NtWaitForSingleObjectEx(unsigned int handle, unsigned char alertable, int a3, void *a4);
extern unsigned int *RtlImageXexHeaderField(void *header, unsigned int key);
extern unsigned int RtlNtStatusToDosError(int status);

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *ptr, unsigned int tag);
extern void fn_82A1DDC0(void *dst, void *src, unsigned int len);
extern int fn_82A1F888(unsigned int *handlePtr, int flags);
extern void fn_82A1FBD8(Profile_82A23028 *self, Item_82A23028 *item);
extern Page_82A23028 *fn_82A207C8(void *buf, unsigned int size, unsigned int a3, int a4);
extern void fn_82A214B0(Profile_82A23028 *self, Item_82A23028 *item);
extern Item_82A23028 *fn_82A21608(Profile_82A23028 *self, Iter_82A23028 *iter);

static __forceinline int GetTitleHeader_82A23028(unsigned int **out)
{
    Module_82A23028 *mod = *__imp_XexExecutableModuleHandle;
    unsigned int *v;

    if (mod == 0) {
        return (int)0xc0000225;
    }
    v = RtlImageXexHeaderField(mod->header, 0x40006);
    *out = v;
    return (v != 0) ? 0 : (int)0xc0000225;
}

static __forceinline int ReadBlock_82A23028(Profile_82A23028 *self, void *buf, unsigned int len,
                                            LargeInt_82A23028 *offset, IoStatusBlock_82A23028 *iosb)
{
    Ops_82A23028 *ops = lbl_83219B8C.ops;
    unsigned int *hp = self->handlePtr;
    int status;

    status = ops->readFile(*hp, 0, 0, 0, iosb, buf, len, offset);
    if (status == 0x103) {
        status = NtWaitForSingleObjectEx(*hp, 1, 0, 0);
        if (status >= 0) {
            status = iosb->status;
        }
    }
    return status;
}

unsigned int fn_82A23028(Profile_82A23028 *self, unsigned int expectedId)
{
    unsigned int err = 0;
    void *pageBuf = 0;
    unsigned int *hdrBuf = 0;
    int status;
    unsigned int *hp;
    IoStatusBlock_82A23028 iosb2;
    IoStatusBlock_82A23028 iosb1;
    LargeInt_82A23028 offset1;

    RtlEnterCriticalSection(lbl_83219B8C.sub.critSec);
    RtlEnterCriticalSection(self);

    status = fn_82A1F888(self->handlePtr, 0);
    if (((unsigned int)status >> 30) == 3) {
        goto leave_cs;
    }

    if (self->initialized == 0) {
        unsigned int *field;
        unsigned int titleId;

        hdrBuf = (unsigned int *)fn_8265C940(0x1000, lbl_8315D2EC);
        if (hdrBuf == 0) {
            goto err_oom;
        }

        offset1.high = 0;
        offset1.low = 0;
        status = ReadBlock_82A23028(self, hdrBuf, 0x1000, &offset1, &iosb1);
        if (((unsigned int)status >> 30) == 3) {
            goto close_handle;
        }

        if (hdrBuf[2] != expectedId || hdrBuf[1] != 3 || hdrBuf[0] != 0xfadebac4u) {
            goto err_bad;
        }

        if (GetTitleHeader_82A23028(&field) >= 0) {
            titleId = field[1];
        } else {
            titleId = 0;
        }

        if (hdrBuf[3] != titleId) {
            goto err_bad;
        }

        fn_8265C990(hdrBuf, lbl_8315D2EC);
        hdrBuf = 0;
        self->initialized = 1;
    }

    self->pageCount = 0;
    for (;;) {
        LargeInt_82A23028 offset2;
        Page_82A23028 *page;

        pageBuf = fn_8265C940(0x1000, lbl_8315D2EC);
        if (pageBuf == 0) {
            goto err_oom;
        }

        offset2.high = 0;
        offset2.low = (self->pageCount + 1) * 0x1000;
        status = ReadBlock_82A23028(self, pageBuf, 0x1000, &offset2, &iosb2);
        if (((unsigned int)status >> 30) == 3) {
            break;
        }

        page = fn_82A207C8(pageBuf, 0x1000, 0x24, 0);
        if (page == 0) {
            goto err_bad;
        }

        if (self->pageCount == 0) {
            unsigned short total = page->totalPages;
            if (self->pageCap < total) {
                Page_82A23028 **newPages =
                    (Page_82A23028 **)fn_8265C940((unsigned int)total * 4, lbl_8315D2EC);
                if (newPages == 0) {
                    goto err_oom;
                }
                fn_82A1DDC0(newPages, self->pages, self->pageCount * 4);
                fn_8265C990(self->pages, lbl_8315D2EC);
                self->pages = newPages;
                self->pageCap = total;
            }
        }

        pageBuf = 0;
        self->pages[self->pageCount] = page;
        self->pageCount++;
        if (self->pageCount >= page->totalPages) {
            break;
        }
    }

    {
        Iter_82A23028 iter;
        Item_82A23028 *item;

        self->listHead = &self->listHead;
        self->listTail = &self->listHead;
        iter.a = -1;
        iter.b = -1;
        while ((item = fn_82A21608(self, &iter)) != 0) {
            fn_82A1FBD8(self, item);
            fn_82A214B0(self, item);
        }

        RtlEnterCriticalSection(self);
        iter.a = -1;
        iter.b = -1;
        while ((item = fn_82A21608(self, &iter)) != 0) {
            item->flag1a = 1;
            item->flags1c &= 0xd1;
            fn_82A214B0(self, item);
        }
        RtlLeaveCriticalSection(self);
        self->dirty = 0;
        goto close_handle;
    }

err_oom:
    err = 8;
    goto close_handle;

err_bad:
    err = 0xb;

close_handle:
    hp = self->handlePtr;
    lbl_83219B8C.ops->closeHandle(*hp);
    *hp = 0xffffffffu;

leave_cs:
    RtlLeaveCriticalSection(self);
    RtlLeaveCriticalSection(lbl_83219B8C.sub.critSec);
    if (hdrBuf != 0) {
        fn_8265C990(hdrBuf, lbl_8315D2EC);
    }
    if (pageBuf != 0) {
        fn_8265C990(pageBuf, lbl_8315D2EC);
    }
    if (((unsigned int)status >> 30) == 3) {
        err = RtlNtStatusToDosError(status);
    }
    return err;
}
