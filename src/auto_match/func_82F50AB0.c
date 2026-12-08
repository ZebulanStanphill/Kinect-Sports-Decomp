#include "xdk/vectorintrinsics.h"

typedef struct Vec3_82F50AB0 {
    float x;
    float y;
    float z;
} Vec3_82F50AB0;

typedef struct Child_82F50AB0 {
    int slots[20];
    char pad50[0x60 - 0x50];
    char a[0x1040 - 0x60];
    char b[0x1844 - 0x1040];
    int count;
    char pad1848[0x1854 - 0x1848];
    char c[0x18b8 - 0x1854];
    char d[0x191c - 0x18b8];
    float scale;
} Child_82F50AB0;

typedef struct Obj_82F50AB0 {
    __vector4 v0;
    char pad10[0x20 - 0x10];
    char block20[0x1c0];
    char block1e0[0xab0];
    char pad[0xc94 - 0xc90];
    float rate;
    char pad98[0xca0 - 0xc98];
    __vector4 vca0;
    unsigned char flagcb0;
    unsigned char flagcb1;
    char padcb2[0xcc0 - 0xcb2];
    __vector4 vcc0;
    char padcd0[0xce0 - 0xcd0];
    Vec3_82F50AB0 pos;
    char padcec[4];
    Child_82F50AB0 *child;
} Obj_82F50AB0;

extern const __vector4 lbl_821657C0[2];
extern void fn_824B4288(void *p, unsigned int size);
extern void fn_82F53898(void *p);
extern Vec3_82F50AB0 *fn_8307DA20(Vec3_82F50AB0 *v);
extern void fn_82F50188(Obj_82F50AB0 *self, void *src);
extern void fn_82F539A8(void *dst, void *src);

void fn_82F50AB0(Obj_82F50AB0 *self)
{
    Vec3_82F50AB0 tmp;
    __vector4 init;
    int i;

    fn_824B4288(self->block20, sizeof(self->block20));
    fn_824B4288(self->block1e0, sizeof(self->block1e0));
    fn_82F53898(self->child->a);
    fn_82F53898(self->child->b);
    self->child->count = 0;
    fn_824B4288(self->child->c, 0x50);
    fn_824B4288(self->child->d, 0x50);
    init = lbl_821657C0[0];
    self->v0 = init;
    self->vcc0 = init;
    self->pos = *fn_8307DA20(&tmp);
    self->rate = 0.01f;
    self->flagcb0 = 1;
    self->flagcb1 = 0;
    self->vca0 = lbl_821657C0[1];
    fn_82F50188(self, self->child->a);
    fn_82F539A8(self->child->b, self->child->a);
    self->child->scale = 0.0f;
    for (i = 0; i < 20; i++) {
        self->child->slots[i] = 0;
    }
}
