typedef void (*Callback_8251D400)(void *);
typedef struct Device_8251D400 Device_8251D400;

typedef struct DeviceVtable_8251D400 {
    void *unused[9];
    unsigned char (*ready)(Device_8251D400 *);
} DeviceVtable_8251D400;

struct Device_8251D400 {
    DeviceVtable_8251D400 *vt;
};

typedef struct Slot_8251D400 {
    unsigned int index;
    char *user;
    unsigned int state;
    unsigned int fc;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
    unsigned int f1c;
    unsigned int f20[4];
} Slot_8251D400;

typedef struct ProfileManager_8251D400 {
    unsigned int pad0[10];
    Slot_8251D400 slots[4]; /* 0x28 */
    void *pending;          /* 0xe8 */
    Slot_8251D400 *active;  /* 0xec */
    unsigned int padf0[3];
    Callback_8251D400 onDestroy;   /* 0xfc */
    Callback_8251D400 onAllClosed; /* 0x100 */
} ProfileManager_8251D400;

extern void fn_82488FB8(void *);
extern void fn_82544F40(void);
extern void fn_82549660(int, int);
extern void fn_82558B08(void);
extern void fn_8256A938(void);
extern void fn_8256AA98(void);
extern void fn_82597398(void *, void *);
extern void fn_825979A8(void *);
extern void fn_82598898(void);
extern void fn_825989D8(void);
extern void fn_82599418(void);
extern int fn_827D5650(unsigned int);
extern int fn_827D5740(unsigned int);
extern unsigned char fn_827D57E8(unsigned int);
extern unsigned int lbl_83265A24;
extern unsigned int lbl_8327F644[];
extern Device_8251D400 *lbl_8327F84C;
extern ProfileManager_8251D400 lbl_832960A0;

static __forceinline unsigned int ClearActiveMgr(unsigned int cur)
{
    return cur & (unsigned int)((cur == 0) ? -1 : 0);
}

static __forceinline Slot_8251D400 *KeepUnlessSameUser(Slot_8251D400 *active, char *user)
{
    char *cur = active != 0 ? active->user : 0;
    return user != cur ? active : 0;
}

static __forceinline Slot_8251D400 *KeepUnlessRemoved(Slot_8251D400 *current, Slot_8251D400 *removed)
{
    return current != removed ? current : 0;
}

void fn_8251D400(Slot_8251D400 *slot)
{
    unsigned int count;
    int i;

    lbl_8327F644[13] = ClearActiveMgr(lbl_8327F644[13]);
    fn_82597398(slot->user + 0x2e8, slot->user);
    fn_825979A8(slot->user);
    lbl_832960A0.active = KeepUnlessSameUser(lbl_832960A0.active, slot->user);
    if (lbl_832960A0.onDestroy != 0) {
        lbl_832960A0.onDestroy(slot->user);
    }
    slot->user = 0;
    lbl_832960A0.active = KeepUnlessRemoved(lbl_832960A0.active, slot);
    count = 0;
    for (i = 0; i < 4; i++) {
        if (lbl_832960A0.slots[i].user != 0) {
            count++;
        }
    }
    if (count == 0) {
        fn_825989D8();
        if (lbl_832960A0.onAllClosed != 0) {
            lbl_832960A0.onAllClosed(slot->user);
        }
        fn_82544F40();
        fn_8256A938();
        fn_8256AA98();
        fn_82549660(0x200000, 1);
        for (;;) {
            if (fn_827D5740(lbl_83265A24) != 0 && fn_827D5650(lbl_83265A24) != 0 &&
                fn_827D57E8(lbl_83265A24) != 0 && lbl_8327F84C->vt->ready(lbl_8327F84C) == 1) {
                fn_82598898();
                break;
            }
            fn_82599418();
            fn_82558B08();
        }
    } else {
        fn_82544F40();
        fn_8256A938();
        fn_8256AA98();
    }
    slot->index = 0;
    slot->user = 0;
    slot->state = 0;
    slot->fc = 0;
    slot->f10 = 0;
    slot->f14 = 0;
    slot->f18 = 0;
    slot->f1c = 0;
    fn_82488FB8(slot->f20);
}
