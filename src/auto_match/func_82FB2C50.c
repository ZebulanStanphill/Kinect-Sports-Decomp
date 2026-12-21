typedef struct Desc_82FB2C50 {
    unsigned int kind;
    unsigned int f4;
    unsigned int f8;
    int fc;
    short f10;
    unsigned short f12;
    unsigned short f14;
    unsigned char f16;
    unsigned char f17;
} Desc_82FB2C50;

typedef struct Node_82FB2C50 {
    void *vt;
    int pad4;
    unsigned int f8;
    unsigned short fc;
    unsigned short fe;
    unsigned int *f10;
    unsigned int *f14;
    int pad18;
    int f1c;
    char pad20[8];
    unsigned short f28;
} Node_82FB2C50;

typedef struct Owner_82FB2C50 {
    char pad0[0xac];
    Node_82FB2C50 root;
} Owner_82FB2C50;

extern int fn_82FB7748(Node_82FB2C50 *);
extern unsigned char fn_82FB2A30(void *, Node_82FB2C50 *, Desc_82FB2C50 **, unsigned int);

unsigned char fn_82FB2C50(Owner_82FB2C50 *self, Desc_82FB2C50 *cur)
{
    Desc_82FB2C50 *desc = cur;
    cur = desc + 1;
    if (self->root.f28 == desc->f14 && self->root.fc == desc->f10 && self->root.fe == desc->f12 &&
        self->root.f1c == desc->fc) {
        if (fn_82FB7748(&self->root) == (desc->f17 != 0) && self->root.f8 == desc->f4 &&
            (unsigned int)(self->root.f14 - self->root.f10) == desc->f8) {
            if (desc->f8 != 0)
                return fn_82FB2A30(self, &self->root, &cur, desc->f8);
            return 0;
        }
    }
    return 1;
}
