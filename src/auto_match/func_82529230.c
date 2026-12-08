// Loads a description block (fn_82461E68: data + resource handle), fills in its defaults
// (scale vector, identity rotation, owner, weight, source id), creates the object from it
// (fn_82529A38) and releases the block.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Description_82529230 {
    char pad0[0x4b];
    char name[0x39];        // 0x4b
    void *owner;            // 0x84
    int sourceId;           // 0x88
    char pad8c[0xc];
    float scale[3];         // 0x98
    char padA4[0xc];
    float weight;           // 0xb0
    char padB4[0x43c];
    int unk4f0;             // 0x4f0
    int unk4f4;             // 0x4f4
} Description_82529230;

typedef struct Block_82529230 {
    Description_82529230 *data;
    void *resource;
} Block_82529230;

extern const __vector4 lbl_821962C0;
extern const __vector4 lbl_82196750;
extern const float lbl_821CA45C[2];

extern Block_82529230 *fn_82461E68(Block_82529230 *out, int *source);
extern void fn_8265CAA0(void *p);
extern void fn_8251FA58(void *resource);
extern void fn_825296E8(Description_82529230 *description, const __vector4 *rotation);
extern int fn_82587AC0(const char *name);
extern int fn_82529A38(int type, Description_82529230 *description, int flags);

static __forceinline void StoreFloat3(float *out, __vector4 v)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);

    __stvewx(x, out, 0);
    __stvewx(y, out, 4);
    __stvewx(z, out, 8);
}

int fn_82529230(void *owner, int *source)
{
    Block_82529230 block;
    Description_82529230 *d;
    int result;
    int type;

    fn_82461E68(&block, source);
    d = block.data;
    if (d == 0) {
        fn_8265CAA0(0);
        if (block.resource != 0) {
            fn_8251FA58(block.resource);
        }
        return 0;
    }
    StoreFloat3(d->scale, lbl_821962C0);
    fn_825296E8(d, &lbl_82196750);
    d->weight = lbl_821CA45C[1];
    d->owner = owner;
    d->unk4f0 = 0;
    d->unk4f4 = 0;
    d->sourceId = *source;
    type = fn_82587AC0(d->name);
    result = fn_82529A38(type, d, 0);
    fn_8265CAA0(d);
    if (block.resource != 0) {
        fn_8251FA58(block.resource);
    }
    return result;
}
