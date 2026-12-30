typedef struct Object_82BE3490 Object_82BE3490;

typedef struct ObjectVtbl_82BE3490 {
    void *(*Destroy)(Object_82BE3490 *self, int flags);
} ObjectVtbl_82BE3490;

struct Object_82BE3490 {
    ObjectVtbl_82BE3490 *vtbl;
};

typedef struct GlobalObj_82BE3490 GlobalObj_82BE3490;

typedef struct GlobalObjVtbl_82BE3490 {
    void *f00;
    void *f04;
    void *f08;
    void *f0c;
    void (*f10)(GlobalObj_82BE3490 *self);
} GlobalObjVtbl_82BE3490;

struct GlobalObj_82BE3490 {
    GlobalObjVtbl_82BE3490 *vtbl;
};

typedef struct List_82BE3490 {
    unsigned int f00;
    unsigned int f04;
    int count;
    unsigned int f0c;
} List_82BE3490;

typedef struct Logger_82BE3490 {
    unsigned char pad00[0x10];
    unsigned int f10;
    unsigned char pad14[0x138 - 0x14];
    unsigned __int64 f138;
} Logger_82BE3490;

typedef struct DnsMgr_82BE3490 {
    unsigned char pad00[0x68];
    __int64 f68;
    unsigned char pad70[0x78 - 0x70];
    __int64 f78;
} DnsMgr_82BE3490;

typedef struct SubObj_82BE3490 {
    unsigned char pad00[0x14];
    unsigned short flags;
    unsigned short pad16;
} SubObj_82BE3490;

typedef struct Self_82BE3490 {
    unsigned char pad00[0x10];
    unsigned int state;
    unsigned char pad14[0xe0 - 0x14];
    unsigned char timer[0x18];
    unsigned __int64 f_f8;
    unsigned __int64 f100;
    SubObj_82BE3490 sub108;
    SubObj_82BE3490 sub120;
    __int64 f138;
    unsigned __int64 f140;
    unsigned __int64 f148;
} Self_82BE3490;

typedef struct Msg_82BE3490 {
    unsigned char pad00[0x14];
    int type;
    unsigned char pad18[0x50 - 0x18];
    unsigned __int64 f50;
    unsigned __int64 f58;
    unsigned char pad60[0x70 - 0x60];
    unsigned __int64 f70;
    unsigned short f78;
    unsigned short f7a;
    int f7c;
    unsigned char f80;
    unsigned char pad81[3];
    int f84;
    unsigned char f88;
    unsigned char pad89[3];
    int f8c;
    unsigned char pad90[4];
    int f94;
} Msg_82BE3490;

extern void *fn_82BE56B0(unsigned int size);
extern void fn_82BE56C0(void *p);
extern unsigned int fn_82BE5240(Logger_82BE3490 *logger, unsigned int code, const char *msg, ...);
extern void fn_82BE5340(List_82BE3490 *list);
extern void fn_82BE5350(List_82BE3490 *list);
extern void *fn_82BE5378(List_82BE3490 *list);
extern void fn_82BE5478(List_82BE3490 *list);
extern void fn_82BE54C0(List_82BE3490 *list);
extern int fn_82BE8020(DnsMgr_82BE3490 *mgr, List_82BE3490 *list);
extern void fn_82BE8B10(GlobalObj_82BE3490 *obj, int arg);
extern unsigned __int64 fn_82BEB650(void *timer);
extern unsigned __int64 fn_82BEB678(void *timer);
extern void fn_82BEB838(Self_82BE3490 *self, Msg_82BE3490 *msg);
extern void fn_82BEC2C8(Msg_82BE3490 *msg, List_82BE3490 *list);
extern void fn_82BEC378(Msg_82BE3490 *msg, List_82BE3490 *list);
extern void fn_82BEE708(List_82BE3490 *list);

extern Logger_82BE3490 *lbl_8322B130;
extern unsigned __int64 lbl_8322B1C8;
extern unsigned __int64 lbl_8322B1D0;
extern DnsMgr_82BE3490 *lbl_8322B1DC;
extern GlobalObj_82BE3490 *lbl_8322B224;
extern const char lbl_82196582[];

static __forceinline List_82BE3490 *allocList_82BE3490(void)
{
    List_82BE3490 *p = (List_82BE3490 *)fn_82BE56B0(sizeof(List_82BE3490));
    if (p != 0) {
        p->f00 = 0;
        p->f04 = 0;
        p->count = 0;
        p->f0c = 0;
        return p;
    }
    return 0;
}

static __forceinline void setSubFlags_82BE3490(SubObj_82BE3490 *sub, unsigned short bits)
{
    sub->flags |= bits;
}

void fn_82BE3490(Self_82BE3490 *self, Msg_82BE3490 *msg)
{
    int type = msg->type;

    if (type == 0x1011) {
        List_82BE3490 *list1;
        List_82BE3490 *list2;
        int err;
        unsigned __int64 t;

        if (msg->f94 != 0) {
            setSubFlags_82BE3490(&self->sub120, 4);
        }
        list1 = allocList_82BE3490();
        if (list1 == 0) {
            fn_82BEB838(self, msg);
            lbl_8322B130->f10 = 0;
            fn_82BE5240(lbl_8322B130, 0x65, lbl_82196582);
            return;
        }
        fn_82BEC2C8(msg, list1);
        list2 = allocList_82BE3490();
        if (list2 == 0) {
            fn_82BEB838(self, msg);
            lbl_8322B130->f10 = 0;
            fn_82BE5240(lbl_8322B130, 0x65, lbl_82196582);
            return;
        }
        fn_82BEC378(msg, list2);
        fn_82BEE708(list2);
        err = fn_82BE8020(lbl_8322B1DC, list1);
        if (err != 0) {
            lbl_8322B130->f10 = 0;
            fn_82BE5240(lbl_8322B130, err, "Failed to spawn the DNS thread");
            fn_82BE5340(list1);
            while (list1->count != 0) {
                Object_82BE3490 *obj = (Object_82BE3490 *)fn_82BE5378(list1);
                if (obj != 0) {
                    obj->vtbl->Destroy(obj, 1);
                }
                fn_82BE5350(list1);
            }
            fn_82BE5478(list1);
            fn_82BE54C0(list1);
            fn_82BE56C0(list1);
        }
        if (msg->f84 != 0) {
            lbl_8322B1DC->f68 = (__int64)(int)((unsigned int)msg->f80 * 60000);
        }
        if (msg->f8c != 0) {
            lbl_8322B1DC->f78 = (__int64)(int)((unsigned int)msg->f88 * 60000);
        }
        self->f_f8 = msg->f70;
        self->f100 = fn_82BEB650(self->timer);
        t = fn_82BEB678(self->timer);
        self->f140 = t;
        self->f148 = t;
        if (msg->f7c != 0) {
            self->f138 = (__int64)(int)((unsigned int)msg->f7a * 1000);
        }
        setSubFlags_82BE3490(&self->sub108, msg->f78);
        if ((self->sub108.flags & 1) != 0) {
            self->state = 6;
            return;
        }
        if ((self->sub108.flags & 4) != 0) {
            lbl_8322B130->f138 = 0;
        }
        if ((self->sub108.flags & 8) != 0) {
            if (lbl_8322B224 != 0) {
                fn_82BE8B10(lbl_8322B224, 0);
            }
        } else {
            if (lbl_8322B224 != 0) {
                lbl_8322B224->vtbl->f10(lbl_8322B224);
            }
        }
        self->state = 10;
    } else if (type == 0x1023) {
        lbl_8322B1D0 = msg->f50;
        lbl_8322B1C8 = msg->f58;
        self->state = 0xb;
    } else if (type == 0x1073) {
        lbl_8322B1C8 = 0;
    }
    fn_82BEB838(self, msg);
}
