typedef struct ListNode_82558ED0 {
    struct ListNode_82558ED0 *next;
    unsigned int pad04[2];
    void *item;
} ListNode_82558ED0;

typedef struct List_82558ED0 {
    unsigned int pad00;
    ListNode_82558ED0 *head;
} List_82558ED0;

typedef struct SlotBody_82558ED0 {
    void *obj;
    unsigned int pad04;
    int active;
    char pad0c[0x2c - 0x0c];
} SlotBody_82558ED0;

typedef struct Slot_82558ED0 {
    unsigned int pad00;
    SlotBody_82558ED0 body;
} Slot_82558ED0;

typedef struct Mgr_82558ED0 {
    unsigned int pad00;
    unsigned int state; /* 0x04 */
    char pad08[0x14 - 0x08];
    int flag14; /* 0x14 */
    int flag18; /* 0x18 */
    int flag1c; /* 0x1c */
    char pad20[0x28 - 0x20];
    Slot_82558ED0 slots[4]; /* 0x28..0xe8 */
    unsigned int pade8;
    unsigned int current; /* 0xec */
    Slot_82558ED0 *saved; /* 0xf0 */
    char padf4[0x10c - 0xf4];
    void (*callback)(void *); /* 0x10c */
} Mgr_82558ED0;

typedef struct CallbackTable_82558ED0 {
    unsigned int pad00[3];
    void (*onTick)(float);
} CallbackTable_82558ED0;

typedef struct ChannelA_82558ED0 {
    char pad00[0x258];
    unsigned int state; /* 0x258 */
    char pad25c[0x274 - 0x25c];
    int active; /* 0x274 */
    unsigned int pad278;
    int value; /* 0x27c */
} ChannelA_82558ED0;

typedef struct ChannelB_82558ED0 {
    char pad00[0x3c];
    unsigned int state; /* 0x3c */
    char pad40[0x58 - 0x40];
    int active; /* 0x58 */
    unsigned int pad5c;
    int value; /* 0x5c */
} ChannelB_82558ED0;

typedef struct Channels_82558ED0 {
    ChannelA_82558ED0 a[4]; /* 0x000..0xa00 */
    ChannelB_82558ED0 b[4]; /* 0xa00..0xb90 */
} Channels_82558ED0;

typedef struct Device_82558ED0 {
    char pad00[0x150];
    unsigned int state; /* 0x150 */
    char pad154[0x16c - 0x154];
    int active; /* 0x16c */
} Device_82558ED0;

typedef struct ModeState_82558ED0 {
    int ready; /* 0x000 */
    char pad004[0xdf0 - 0x004];
    unsigned int mode; /* 0xdf0 */
    unsigned int paddf4;
    int blocked; /* 0xdf8 */
} ModeState_82558ED0;

extern void *lbl_832767C8;
extern List_82558ED0 lbl_83297034;
extern Mgr_82558ED0 lbl_832960A0;
extern Channels_82558ED0 lbl_8327FFF8;
extern CallbackTable_82558ED0 lbl_83276774;
extern Device_82558ED0 lbl_832961E0[4];
extern ModeState_82558ED0 lbl_8326B4BC;

extern void fn_825215A0(void *);
extern void fn_825269D0(int, int);
extern unsigned char fn_825B8478(void *);
extern ListNode_82558ED0 **fn_825B86B8(ListNode_82558ED0 **, ListNode_82558ED0 *);
extern void fn_8259BDA8(ListNode_82558ED0 **);
extern void fn_8251DB70(void);
extern void fn_8251D5C8(void);
extern void fn_8251D9A0(void);
extern void fn_8251D7E0(void);
extern int fn_825597C0(void);
extern void fn_82520218(void);
extern void fn_8255B830(unsigned char);
extern void fn_8255B938(unsigned char);
extern void fn_825264F0(unsigned char);
extern void fn_82595C08(void *);
extern void fn_825B8E60(void);
extern void fn_825B9198(void);
extern int fn_82593E80(void);
extern int fn_82593D90(void);
extern void fn_82593F40(int);
extern int fn_82512C30(void);
extern void fn_82512CC8(int);
extern void fn_82521210(void);

void fn_82558ED0(void)
{
    ListNode_82558ED0 *it;
    ListNode_82558ED0 *next;
    unsigned char i;
    int token;

    fn_825215A0(lbl_832767C8);
    fn_825269D0(0x4e, 0);

    it = lbl_83297034.head->next;
    while (it != lbl_83297034.head) {
        if (fn_825B8478(it->item) != 0) {
            it = *fn_825B86B8(&next, it);
        } else {
            fn_8259BDA8(&it);
        }
    }

    fn_825269D0(0x50, 0);
    switch (lbl_832960A0.state) {
    case 0:
        if (lbl_832960A0.flag18 != 0 || lbl_832960A0.flag14 != 0) {
            lbl_832960A0.state = lbl_832960A0.flag1c != 0 ? 2 : 1;
        }
        fn_8251D7E0();
        break;
    case 1:
        fn_8251D9A0();
        fn_8251D7E0();
        break;
    case 2:
        fn_8251D5C8();
        fn_8251D7E0();
        break;
    case 3:
        fn_8251DB70();
        break;
    }

    if (fn_825597C0() == 0 && lbl_83276774.onTick != 0) {
        lbl_83276774.onTick(*(float *)((char *)&lbl_8327FFF8 - 0x764));
    }

    fn_82520218();
    for (i = 0; i < 4; i++) {
        if (lbl_8327FFF8.a[i].active != 0 && lbl_8327FFF8.a[i].state != 997) {
            lbl_8327FFF8.a[i].value = -1;
            fn_8255B830(i);
        }
        if (lbl_8327FFF8.b[i].active != 0 && lbl_8327FFF8.b[i].state != 997) {
            lbl_8327FFF8.b[i].value = -1;
            fn_8255B938(i);
        }
    }

    for (i = 0; i < 4; i++) {
        if (lbl_832961E0[i].active != 0 && lbl_832961E0[i].state != 997) {
            fn_825264F0(i);
        }
    }

    lbl_832960A0.saved = (Slot_82558ED0 *)lbl_832960A0.current;
    {
        SlotBody_82558ED0 *p;
        for (p = &lbl_832960A0.slots[3].body; (int)p >= (int)&lbl_832960A0.slots[0].body;
             p = (SlotBody_82558ED0 *)((char *)p - 0x30)) {
            if (p->obj != 0) {
                lbl_832960A0.current = (unsigned int)((char *)p - 4);
                if (lbl_832960A0.saved == (Slot_82558ED0 *)((char *)p - 4) || p->active != 0) {
                    fn_82595C08(p->obj);
                }
            }
        }
    }
    lbl_832960A0.current = (unsigned int)lbl_832960A0.saved;
    if (lbl_832960A0.callback != 0) {
        lbl_832960A0.callback(lbl_832960A0.saved->body.obj);
    }

    fn_825269D0(0xd, 0);
    fn_825B8E60();
    fn_825B9198();

    switch (lbl_8326B4BC.mode) {
    case 4:
        if (fn_82593E80() != 0) {
            fn_82593F40(1);
        } else if (lbl_8326B4BC.blocked == 0) {
            fn_82593F40(2);
        }
        fn_825269D0(0x35, 0);
        break;
    case 3:
        if (lbl_8326B4BC.ready != 0) {
            fn_82593F40(1);
        }
        break;
    case 2:
        if (fn_82593E80() != 0) {
            fn_82593F40(1);
        } else {
            fn_825269D0(0x35, 0);
        }
        break;
    case 1:
        if (fn_82593D90() != 0) {
            fn_82593F40(2);
        }
        break;
    }

    token = fn_82512C30();
    fn_825269D0(0x3c, 0);
    fn_82512CC8(token);
    fn_82521210();
}
