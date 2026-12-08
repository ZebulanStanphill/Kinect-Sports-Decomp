typedef struct Block_82523220 {
    unsigned char data[1000];
} Block_82523220;

typedef struct Obj_82523220 {
    void *vtbl;
    char pad4[0x1e0 - 0x4];
    Block_82523220 block;
    char pad5c8[0x9c0 - 0x5c8];
    int ready;
    char pad9c4[0x9cc - 0x9c4];
    char a[0x24];
    char b[0x24];
    char pada14[0xb64 - 0xa14];
    unsigned char flag;
    char padb65[0x31980 - 0xb65];
    int f31980;
} Obj_82523220;

extern Obj_82523220 *fn_8252DAB8(Obj_82523220 *self, unsigned char flag);
extern void fn_82A1EFC0(void *p, int c, unsigned int n);
extern void fn_82523B00(Obj_82523220 *self);
extern void fn_82524388(Obj_82523220 *self);
extern void *memset(void *p, int c, unsigned int n);
extern void *memcpy(void *d, const void *s, unsigned int n);
extern char lbl_821C2FA8[];

Obj_82523220 *fn_82523220(Obj_82523220 *self, Block_82523220 *src, unsigned char flag)
{
    fn_8252DAB8(self, flag)->flag = flag;
    self->vtbl = lbl_821C2FA8;
    fn_82A1EFC0(self->a, 0, 0x24);
    fn_82A1EFC0(self->b, 0, 0x24);
    self->ready = 1;
    self->f31980 = 0;
    fn_82523B00(self);
    if (src == 0) {
        memset(&self->block, 0, sizeof(Block_82523220));
    } else {
        Block_82523220 tmp;
        memcpy(&tmp, src, sizeof(Block_82523220));
        memcpy(&self->block, &tmp, sizeof(Block_82523220));
        fn_82524388(self);
    }
    return self;
}
