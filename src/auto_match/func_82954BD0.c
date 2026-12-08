#include <string.h>
typedef struct Obj_82954BD0 Obj_82954BD0;
extern void *fn_82965430(Obj_82954BD0 *self, int a);
extern char lbl_82037BF8[];
#define I(o) (*(int *)((char *)self + (o)))
#define U(o) (*(unsigned int *)((char *)self + (o)))

Obj_82954BD0 *fn_82954BD0(Obj_82954BD0 *self, int a)
{
    fn_82965430(self, a);
    *(void **)self = lbl_82037BF8;
    memset((char *)self + 0x1b8, 0, 0x1c);
    memset((char *)self + 0x1d8, 0, 0x1c);
    I(0x100) = 0;
    I(0x104) = 0;
    I(0x108) = 0;
    I(0x168) = -1;
    I(0x16c) = -1;
    I(0x170) = -1;
    I(0x110) = 0;
    I(0x114) = 0;
    I(0x118) = 0;
    I(0x128) = 0;
    I(0x12c) = 0;
    I(0x130) = 0;
    I(0x134) = 0;
    I(0x138) = 0;
    I(0x10c) = 0;
    I(0x1b4) = 0;
    I(0x15c) = 0;
    I(0x1f4) = 0;
    I(0x1d4) = 0;
    I(0x1f8) = 0;
    I(0xec) = 0xffff0000;
    I(0xf0) = 0x10;
    I(0xe8) = 0xffff;
    U(0x18c) = 0xffffffff;
    I(0xfc) = 0;
    I(0xf4) = 0;
    I(0xf8) = 0;
    I(0x190) = 0;
    U(0x164) = 0xffffffff;
    return self;
}
