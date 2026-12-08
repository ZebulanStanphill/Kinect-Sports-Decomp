#include "xdk/vectorintrinsics.h"

typedef struct ObjectDefinition_82529508 {
    unsigned short size;
    char pad02[0x40];
    char id[0x40];
    char pad82[0x16];
    float bounds[8];
    unsigned int fields[13];
    unsigned int count;
    char items[1000];
    int enabled;
    int pending;
    int index;
    short handle;
    short pad4E6;
    short range[2];
    char valid;
    char pad4ED;
    char active;
    char pad4EF;
    int flags[4];
    float scale[3];
    char pad50C[4];
    float position[4];
    char material[64];
    int extras[4];
    char variant[64];
    float weight;
} ObjectDefinition_82529508;

extern void fn_82558150(ObjectDefinition_82529508 *);
extern void fn_82558210(ObjectDefinition_82529508 *, int);
extern const char **fn_82587B68(int);
extern int fn_82526C70(char *, int, const char *, ...);
extern void XMemSet(void *, int, unsigned int);
extern const float ltcg_pool_0_0f, lbl_8218E8E8, lbl_821CA45C[];
extern const char lbl_82196582[];

static void CopyName_82529508(char *dest, const char *source)
{
    char *end = dest + 64;
    char c;
    do {
        if (dest >= end) {
            break;
        }
        c = *source++;
        *dest++ = c;
    } while (c != '\0');
    if (dest == end) {
        dest[-1] = '\0';
    }
}

void fn_82529508(ObjectDefinition_82529508 *self)
{
    __vector4 originX;
    __vector4 originY;
    __vector4 originZ;
    float zero;
    float one;
    float unit;

    fn_82558150(self);
    self->size = 0x5bc;
    fn_82558210(self, 3);
    fn_82526C70(self->id, sizeof(self->id), "objDefId_%s", *fn_82587B68(2));

    originX = __vspltw(__VMXGetReg(77), 0);
    originY = __vspltw(__VMXGetReg(77), 1);
    originZ = __vspltw(__VMXGetReg(77), 2);
    zero = ltcg_pool_0_0f;
    one = lbl_821CA45C[1];
    self->bounds[0] = zero;
    self->bounds[1] = zero;
    self->bounds[2] = zero;
    self->bounds[5] = zero;
    self->bounds[4] = zero;
    self->bounds[3] = zero;
    self->fields[0] = 0;
    self->flags[2] = 0;
    self->scale[2] = zero;
    self->fields[9] = 0;
    self->bounds[6] = one;
    self->fields[7] = 0;
    self->bounds[7] = one;
    self->fields[1] = 0;
    self->fields[8] = 0;
    self->fields[12] = 0;
    self->fields[11] = 0;
    self->fields[10] = 0;
    self->index = 0;
    self->handle = -1;
    self->fields[2] = 0;
    self->fields[4] = 0;
    self->fields[5] = 0;
    self->range[0] = 0;
    self->range[1] = 0;
    self->flags[0] = 0;
    self->flags[1] = 0;
    self->active = 0;
    self->valid = 0;
    self->fields[3] = 0;
    __stvewx(originX, self->position, 0);
    __stvewx(originY, self->position, 4);
    __stvewx(originZ, self->position, 8);
    self->flags[3] = 0;
    unit = lbl_8218E8E8;
    self->extras[0] = 0;
    self->scale[1] = unit;
    self->extras[1] = 0;
    self->scale[0] = unit;
    self->position[3] = zero;
    CopyName_82529508(self->material, lbl_82196582);
    self->weight = one;
    self->extras[3] = 0;
    CopyName_82529508(self->variant, lbl_82196582);
    self->count = 0;
    XMemSet(self->items, 0, sizeof(self->items));
    self->pending = 0;
    self->enabled = 1;
}
