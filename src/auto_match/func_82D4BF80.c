/* hkpMoppBvTreeShape::castRayWithCollector: builds a temporary hkpMoppCode on the (16-byte
   realigned) stack from the shape's code info copy and MOPP data, a child hkpCdBody for the
   child shape, and runs the MOPP ray-cast virtual machine (fn_82DCC3F0) with the collector.
   Wrapped in the "TtrcMopp" timer scope. */
#include "xdk/vectorintrinsics.h"


typedef struct ProfTls_82D4BF80 {
    int unk0;
    void **cur;
    int unk8;
    void **end;
} ProfTls_82D4BF80;

typedef struct ByteArray_82D4BF80 {
    const unsigned char *data;
    int size;
    int capacity;
} ByteArray_82D4BF80;

static __forceinline void SetData(ByteArray_82D4BF80 *a, const unsigned char *data, int size, int capacity)
{
    a->data = data;
    a->size = size;
    a->capacity = capacity;
}

typedef struct MoppCode_82D4BF80 {
    char header[0x10];
    __vector4 offset;               /* 0x10 m_info.m_offset */
    ByteArray_82D4BF80 data;        /* 0x20 m_data */
    int pad2c;
} MoppCode_82D4BF80;

typedef struct Shape_82D4BF80 {
    char pad0[0x18];
    const unsigned char *moppData;  /* 0x18 */
    int moppDataSize;               /* 0x1c */
    __vector4 codeInfoCopy;         /* 0x20 */
    char pad30[4];
    char *childShape;               /* 0x34 */
} Shape_82D4BF80;

typedef struct CdBody_82D4BF80 {
    const void *shape;
    unsigned int shapeKey;
    const void *motion;
    const struct CdBody_82D4BF80 *parent;
} CdBody_82D4BF80;

typedef struct VirtualMachine_82D4BF80 {
    char pad0[0x40];
    int unk40;
    int unk44;
    char pad48[0x28];
} VirtualMachine_82D4BF80;

extern unsigned int lbl_8323B4A0;
void *KeTlsGetValue(unsigned int index);
extern void fn_82DCC3F0(VirtualMachine_82D4BF80 *vm, const void *container, const MoppCode_82D4BF80 *code,
                        const void *input, const CdBody_82D4BF80 *body, void *collector);

static __forceinline void Timer(const char *name)
{
    ProfTls_82D4BF80 *t = (ProfTls_82D4BF80 *)KeTlsGetValue(lbl_8323B4A0);
    void **p = t->cur;
    if (p < t->end) {
        p[0] = (void *)name;
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
}

void fn_82D4BF80(const Shape_82D4BF80 *self, const void *input, const CdBody_82D4BF80 *cdBody, void *collector)
{
    CdBody_82D4BF80 body;
    VirtualMachine_82D4BF80 vm;
    char buffer[0x40];
    MoppCode_82D4BF80 *code;
    char *child;

    Timer("TtrcMopp");
    child = self->childShape;
    body.motion = cdBody->motion;
    vm.unk40 = 0;
    vm.unk44 = 0;
    code = (MoppCode_82D4BF80 *)(((unsigned int)buffer + 15) & ~15);
    code->offset = self->codeInfoCopy;
    SetData(&code->data, self->moppData, self->moppDataSize, self->moppDataSize);
    body.shape = child;
    body.shapeKey = 0;
    body.parent = cdBody;

    fn_82DCC3F0(&vm, child ? child + 0x10 : 0, code, input, &body, collector);

    Timer("Et");
}
