typedef struct ObjVt_82700E40 ObjVt_82700E40;

typedef struct Obj_82700E40 {
    ObjVt_82700E40 *vt;
} Obj_82700E40;

struct ObjVt_82700E40 {
    void *pad[49];
    void (*Update)(Obj_82700E40 *self, void *sub, unsigned char *result,
                   unsigned char flag, unsigned char *tmp);
};

typedef struct Item_82700E40 {
    int key;
    Obj_82700E40 *obj;
} Item_82700E40;

typedef struct Self_82700E40 {
    char pad0[0x5c];
    Item_82700E40 *items;   /* 0x5c */
    int count;              /* 0x60 */
    char pad1[0xac8 - 0x64];
    unsigned char state;    /* 0xac8 */
    char pad2[3];
    char sub[4];            /* 0xacc */
    int ad0;                /* 0xad0 */
    char pad3[8];
    int adc;                /* 0xadc */
} Self_82700E40;

extern void fn_826CD508(void *sub, int a);
extern Obj_82700E40 *fn_826F7A80(Self_82700E40 *self);
extern void fn_826FB5B0(void *sub, int a, int b, unsigned char c);
extern void fn_826FBAE8(void *sub, int a, int b, unsigned char c);
extern unsigned char lbl_831F12E0;
extern unsigned char lbl_831F12E1;

void fn_82700E40(Self_82700E40 *self, unsigned char flag)
{
    unsigned char res[2];
    Obj_82700E40 *obj;
    int i;

    if (flag != 0 && (self->state & 1) != 0 && (self->state & 2) == 0) {
        fn_826CD508(self->sub, 0);
        self->state = 0;
    }
    if ((self->state & 1) == 0) {
        res[0] = 0;
        if (self->adc != 0 && (obj = fn_826F7A80(self)) != 0) {
            res[1] = 0;
            obj->vt->Update(obj, self->sub, &res[0], flag, &res[1]);
        } else {
            for (i = self->count; i > 0; i--) {
                obj = self->items[i - 1].obj;
                res[1] = 0;
                obj->vt->Update(obj, self->sub, &res[0], flag, &res[1]);
            }
        }
        if (res[0] != 0) {
            fn_826FB5B0(self->sub, 0, self->ad0, lbl_831F12E1);
        } else {
            fn_826FBAE8(self->sub, 0, self->ad0, lbl_831F12E0);
        }
        self->state = 1;
        if (flag != 0) {
            self->state = 3;
        }
    }
}
