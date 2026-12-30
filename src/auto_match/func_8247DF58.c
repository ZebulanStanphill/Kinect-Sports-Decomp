char *strstr(const char *haystack, const char *needle);
void *memmove(void *dst, const void *src, unsigned int size);

typedef struct Mgr_8247DF58 Mgr_8247DF58;

typedef struct MgrVtbl_8247DF58 {
    void *slots[2];
    char *(*GetData)(Mgr_8247DF58 *mgr); /* 0x8 */
} MgrVtbl_8247DF58;

struct Mgr_8247DF58 {
    MgrVtbl_8247DF58 *vtbl;
};

typedef struct SubObjInfo_8247DF58 {
    char pad0[0x204];
    unsigned int count; /* 0x204 */
} SubObjInfo_8247DF58;

typedef struct SubObj_8247DF58 {
    char pad0[0x8];
    SubObjInfo_8247DF58 *info; /* 0x8 */
    char padc[0x2c];
    int mgr; /* 0x38 */
} SubObj_8247DF58;

typedef struct WeakPtr_8247DF58 {
    SubObj_8247DF58 *ptr; /* 0x0 */
    void *ref;            /* 0x4 */
} WeakPtr_8247DF58;

typedef struct Tracker_8247DF58 {
    char pad0[0x44];
    int field44;          /* 0x44 (0x8c in Self) */
    WeakPtr_8247DF58 obj; /* 0x48 (0x90 in Self) */
} Tracker_8247DF58;

typedef struct Self_8247DF58 {
    char pad0[0x40];
    unsigned char notified; /* 0x40 */
    char pad41[0x7];
    Tracker_8247DF58 tracker; /* 0x48 */
    char pad98[0x40];
    int ticks;          /* 0xd8 */
    unsigned char done; /* 0xdc */
} Self_8247DF58;

typedef struct Triple_8247DF58 {
    unsigned int words[3];
} Triple_8247DF58;

typedef struct Info_8247DF58 {
    char text[4][0x100];  /* 0x0..0x3ff */
    Triple_8247DF58 meta; /* 0x400..0x40b */
    unsigned int pad40C;
    unsigned int extra0;    /* 0x410 */
    unsigned int extra1;    /* 0x414 */
    unsigned int extra2;    /* 0x418 */
    unsigned int extra3;    /* 0x41c */
    unsigned int pad420[2]; /* 0x420..0x427 (total 0x428) */
} Info_8247DF58;

typedef struct Item420_8247DF58 {
    unsigned char pad0[0x400];
    unsigned char tail[0x20]; /* 0x400 */
} Item420_8247DF58;

typedef struct Payload_8247DF58 {
    unsigned int id0;   /* 0x00 (0x4d0) */
    unsigned int zero0; /* 0x04 (0x4d4) */
    unsigned int id1;   /* 0x08 (0x4d8) */
    unsigned int zero1; /* 0x0c (0x4dc) */
    unsigned int id2;   /* 0x10 (0x4e0) */
    unsigned int zero2; /* 0x14 (0x4e4) */
    unsigned int id3;   /* 0x18 (0x4e8) */
    unsigned int pad1C;
    unsigned int pad20;
    Triple_8247DF58 meta; /* 0x24 (0x4f4) */
    unsigned int pad30;
    char textA[4][0x100]; /* 0x34 (0x504) */
    char textB[4][0x100]; /* 0x434 (0x904) */
    unsigned int pad834;
    Item420_8247DF58 items[4]; /* 0x838 (0xd08) */
    unsigned int tail0;        /* 0x18b8 (0x1d88) */
    unsigned int pad18BC;
    unsigned int tail1; /* 0x18c0 (0x1d90) */
    unsigned int tail2; /* 0x18c4 (0x1d94) */
    unsigned int tail3; /* 0x18c8 (0x1d98) */
    unsigned int pad18CC;
    unsigned __int64 tail64; /* 0x18d0 (0x1da0) */
} Payload_8247DF58;

typedef struct Vec_8247DF58 {
    WeakPtr_8247DF58 *begin;
    WeakPtr_8247DF58 *end;
    WeakPtr_8247DF58 *cap;
} Vec_8247DF58;

typedef struct Bundle_8247DF58 {
    unsigned char data[0x20];
} Bundle_8247DF58;

typedef union Slot50_8247DF58 {
    unsigned int id;
    WeakPtr_8247DF58 entry;
} Slot50_8247DF58;

typedef struct Handles_8247DF58 {
    unsigned int idA;
    unsigned int frontend;
} Handles_8247DF58;

typedef union Slot60_8247DF58 {
    Bundle_8247DF58 bundle;
    Vec_8247DF58 vec;
} Slot60_8247DF58;

extern void *lbl_83265A24;
extern void *lbl_832975B0;
extern unsigned int lbl_82196288;
extern unsigned char lbl_83290060[];
extern unsigned char lbl_832766F0;

int fn_827D5740(void *mgr);
int fn_827D5650(void *mgr);
void fn_824C24B0(Tracker_8247DF58 *tracker, float dt);
void *fn_82250A18(void);
void fn_82230E20(void *sys, int id);
unsigned char fn_8223AAC0(void *ref);
void fn_822315A0(void *ref);
void fn_8247E4D8(Info_8247DF58 *out, char *src);
void fn_82520158(const char *name, unsigned int *handle, int flags);
void fn_82486B08(Item420_8247DF58 *item);
void fn_82230300(void *str, int a, int b);
void XMemCpy(void *dst, const void *src, unsigned int size);
unsigned int fn_8265BF48(const char *name, int flags);
void fn_825200F0(Bundle_8247DF58 *bundle, unsigned int *id);
void *fn_8256BF18(void);
void fn_8256CC50(void *mgr, Bundle_8247DF58 *a, Bundle_8247DF58 *b, unsigned int handle);
void fn_82558B08(void);
unsigned char fn_82248AE8(Vec_8247DF58 *vec, int count);
void fn_82365BD8(WeakPtr_8247DF58 *dst, WeakPtr_8247DF58 *src);
void fn_8251CF80(unsigned int *handle, int flags, Vec_8247DF58 *vec);
void Sleep(unsigned int ms);

static __forceinline void LockWeak(WeakPtr_8247DF58 *weak, SubObj_8247DF58 **outPtr, void **outRef)
{
    void *ref = weak->ref;
    SubObj_8247DF58 *ptr = weak->ptr;

    *outPtr = 0;
    *outRef = 0;
    if (ref != 0 && fn_8223AAC0(ref) != 0) {
        *outRef = ref;
        *outPtr = ptr;
    }
}

void fn_8247DF58(Self_8247DF58 *self, float dt)
{
    if (self->done != 0) {
        return;
    }

    if (self->ticks > 3) {
        if (fn_827D5740(lbl_83265A24) != 0 && fn_827D5650(lbl_83265A24) != 0) {
            Tracker_8247DF58 *tracker = &self->tracker;

            fn_824C24B0(tracker, dt);
            if (self->notified == 0 && self->tracker.field44 != 0) {
                self->notified = 1;
                fn_82230E20(lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18(), 0x25);
            } else {
                SubObj_8247DF58 *cur = tracker->obj.ptr;
                unsigned char ready = ((int)cur != 0 && cur->info->count > 1) ? 1 : 0;

                if (ready != 0) {
                    SubObj_8247DF58 *locked;
                    void *ref;

                    LockWeak(&self->tracker.obj, &locked, &ref);
                    if (locked->mgr != 0) {
                        Mgr_8247DF58 *mgrObj = (Mgr_8247DF58 *)locked->mgr;
                        Info_8247DF58 info;

                        fn_8247E4D8(&info, mgrObj->vtbl->GetData(mgrObj) + 0xf0);
                        if (strstr(info.text[3], "live") != 0) {
                            Slot50_8247DF58 s50;
                            Handles_8247DF58 handles;
                            Slot60_8247DF58 s60;
                            Bundle_8247DF58 bundleB;
                            Payload_8247DF58 payload;
                            Item420_8247DF58 *p;
                            int i;

                            fn_82520158("frontend", &handles.frontend, 0);
                            p = payload.items;
                            i = 3;
                            do {
                                fn_82486B08(p);
                                i--;
                                p++;
                            } while (i >= 0);
                            payload.zero2 = 0;
                            payload.zero1 = 0;
                            payload.zero0 = 0;
                            payload.tail64 = 0;
                            payload.id2 = lbl_82196288;
                            payload.id3 = lbl_82196288;
                            payload.id0 = lbl_82196288;
                            payload.id1 = lbl_82196288;
                            memmove(payload.textA[0], info.text[0], 0x100);
                            memmove(payload.textA[1], info.text[1], 0x100);
                            memmove(payload.textA[2], info.text[2], 0x100);
                            memmove(payload.textA[3], info.text[3], 0x100);
                            {
                                int k;
                                for (k = 0; k < 3; k++) {
                                    payload.meta.words[k] = info.meta.words[k];
                                }
                            }
                            memmove(payload.textB[0], info.text[0], 0x100);
                            memmove(payload.textB[1], info.text[1], 0x100);
                            memmove(payload.textB[2], info.text[2], 0x100);
                            memmove(payload.textB[3], info.text[3], 0x100);
                            payload.tail0 = info.extra0;
                            payload.tail1 = info.extra1;
                            payload.tail2 = info.extra2;
                            payload.tail3 = info.extra3;
                            XMemCpy(lbl_83290060, &payload, sizeof(payload));
                            lbl_832766F0 = 1;
                            handles.idA =
                                fn_8265BF48("AMID_BRS_bundle_incubation_olympus_costume_bundle_bin", 0);
                            s50.id =
                                fn_8265BF48("AMID_BRS_bundle_incubation_olympus_costume_streambundle_bin", 0);
                            fn_825200F0(&s60.bundle, &handles.idA);
                            fn_825200F0(&bundleB, &s50.id);
                            fn_82520158("frontend", &s50.id, 0);
                            {
                                void *mgr = fn_8256BF18();
                                fn_8256CC50(mgr, &s60.bundle, &bundleB, s50.id);
                            }
                            while (fn_827D5740(lbl_83265A24) == 0 || fn_827D5650(lbl_83265A24) == 0) {
                                fn_82558B08();
                            }
                            {
                                SubObj_8247DF58 *innerPtr;
                                void *innerRef;

                                LockWeak(&self->tracker.obj, &innerPtr, &innerRef);
                                s60.vec.cap = 0;
                                s60.vec.begin = 0;
                                s60.vec.end = 0;
                                s50.entry.ptr = innerPtr;
                                s50.entry.ref = innerRef;
                                if (fn_82248AE8(&s60.vec, 1) != 0) {
                                    WeakPtr_8247DF58 *begin = s60.vec.begin;

                                    if (begin != 0) {
                                        fn_82365BD8(begin, &s50.entry);
                                    }
                                    s60.vec.end = begin + 1;
                                }
                                fn_8251CF80(&handles.frontend, 0, &s60.vec);
                                if (innerRef != 0) {
                                    fn_822315A0(innerRef);
                                }
                            }
                            self->done = 1;
                            p = payload.items + 4;
                            i = 3;
                            do {
                                p--;
                                fn_82230300(p->tail, 1, 0);
                                i--;
                            } while (i >= 0);
                        }
                    }
                    if (ref != 0) {
                        fn_822315A0(ref);
                    }
                }
            }
        }
    } else {
        self->ticks++;
    }
    Sleep(0x14);
}
