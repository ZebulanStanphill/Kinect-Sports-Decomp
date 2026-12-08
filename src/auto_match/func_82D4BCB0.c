/* hkpMoppBvTreeShape::castRay: raises the shape-key level of the output, builds a temporary
   hkpMoppCode on the (16-byte realigned) stack from the shape's code info copy and MOPP data,
   runs the long-ray MOPP query (fn_82DCC2C0) on a stack virtual machine, then lowers the level
   again and clears the key when the ray hit. Wrapped in the "TtrcMopp" timer scope. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

unsigned __int64 __mftb(void);

typedef struct ProfTls_82D4BCB0 {
    int unk0;
    void **cur;
    int unk8;
    void **end;
} ProfTls_82D4BCB0;

typedef struct MoppCode_82D4BCB0 {
    char header[0x10];
    __vector4 offset;               /* 0x10 m_info.m_offset */
    const unsigned char *data;      /* 0x20 m_data */
    int size;                       /* 0x24 */
    int capacity;                   /* 0x28 */
    int pad2c;
} MoppCode_82D4BCB0;

typedef struct Shape_82D4BCB0 {
    char pad0[0x18];
    const unsigned char *moppData;  /* 0x18 */
    int moppDataSize;               /* 0x1c */
    __vector4 codeInfoCopy;         /* 0x20 */
    char pad30[4];
    char *childShape;               /* 0x34 */
} Shape_82D4BCB0;

typedef struct RayOutput_82D4BCB0 {
    char pad0[0x20];
    unsigned int shapeKeys[8];      /* 0x20 */
    int shapeKeyIndex;              /* 0x40 */
} RayOutput_82D4BCB0;

typedef struct VirtualMachine_82D4BCB0 {
    char pad0[0x40];
    int unk40;
    int unk44;
    char pad48[0x28];
} VirtualMachine_82D4BCB0;

extern unsigned int lbl_8323B4A0;
void *KeTlsGetValue(unsigned int index);
extern void fn_82DCC2C0(unsigned char *result, VirtualMachine_82D4BCB0 *vm, const void *container,
                        const MoppCode_82D4BCB0 *code, const void *input, RayOutput_82D4BCB0 *output);

static __forceinline void Timer(const char *name)
{
    ProfTls_82D4BCB0 *t = (ProfTls_82D4BCB0 *)KeTlsGetValue(lbl_8323B4A0);
    void **p = t->cur;
    if (p < t->end) {
        p[0] = (void *)name;
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
}

unsigned char *fn_82D4BCB0(unsigned char *result, const Shape_82D4BCB0 *self, const void *input,
                           RayOutput_82D4BCB0 *output)
{
    char buffer[0x40];
    MoppCode_82D4BCB0 *code;
    VirtualMachine_82D4BCB0 vm;

    Timer("TtrcMopp");
    code = (MoppCode_82D4BCB0 *)(((unsigned int)buffer + 15) & ~15);

    code->data = self->moppData;
    output->shapeKeyIndex++;
    code->size = self->moppDataSize;
    code->offset = self->codeInfoCopy;
    code->capacity = self->moppDataSize;
    vm.unk40 = 0;
    vm.unk44 = 0;

    fn_82DCC2C0(result, &vm, self->childShape ? self->childShape + 0x10 : 0, code, input, output);

    output->shapeKeyIndex--;
    if (*result)
        output->shapeKeys[output->shapeKeyIndex] = 0;

    Timer("Et");
    return result;
}
