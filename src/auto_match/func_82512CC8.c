typedef struct {
    int unk0;
    int active;
    int ready;
} Item_82512CC8;

typedef struct {
    int any;
    int busy;
    int idle;
    int unkC;
    int unk10;
    unsigned int othersBegin;
    unsigned int othersEnd;
    int unk1C;
    int unk20;
    unsigned int itemsBegin;
    unsigned int itemsEnd;
} State_82512CC8;

extern int lbl_8326C2C0[];
extern void fn_825269D0(int event, int arg);
extern void fn_82535EB8(int on);

void fn_82512CC8(State_82512CC8 *s)
{
    int any;
    int busy = 0;
    int idle;
    unsigned int p;
    unsigned int q;
    p = s->itemsBegin;
    any = p != s->itemsEnd;
    idle = any;
    for (; p != s->itemsEnd; p += 0xc) {
        if (((Item_82512CC8 *)p)->active != 0) {
            busy = 1;
        }
        if (((Item_82512CC8 *)p)->ready != 0) {
            idle = 0;
        }
    }
    for (q = s->othersBegin; q != s->othersEnd; q += 0xc) {
        if (((Item_82512CC8 *)q)->ready != 0) {
            busy = 0;
        }
        if (((Item_82512CC8 *)q)->active != 0) {
            any = 0;
            idle = 0;
        }
    }
    if (any != s->any) {
        s->any = any;
        if (any != 0) {
            lbl_8326C2C0[-1]++;
            lbl_8326C2C0[0x34] = 1;
            fn_825269D0(0x37, 0);
        } else {
            lbl_8326C2C0[-1]--;
            lbl_8326C2C0[0x34] = 0;
            fn_825269D0(0x38, 0);
        }
    }
    if (busy != s->busy) {
        s->busy = busy;
        fn_825269D0(busy != 0 ? 0x39 : 0x3a, 0);
    }
    if (idle != s->idle) {
        s->idle = idle;
        fn_82535EB8(idle == 1);
    }
}
