typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4]; /* 0x00 */
} __vector4;

__vector4 __lvlx(const void *, int);
__vector4 __lvrx(const void *, int);
__vector4 __vor(__vector4, __vector4);
void __dcbt(int, const void *);
extern void XMemSet(void *, int, unsigned int);
extern __vector4 fn_82805520(__vector4);

typedef struct Track_82801788 {
    unsigned short stride; /* 0x00 */
    float *data;           /* 0x04 */
} Track_82801788;

typedef struct Keys_82801788 {
    int reserved; /* 0x00 */
    int first;    /* 0x04 */
} Keys_82801788;

typedef struct Pose_82801788 {
    __vector4 rotation;    /* 0x00 */
    __vector4 translation; /* 0x10 */
    __vector4 scale;       /* 0x20 */
} Pose_82801788;

static __forceinline __vector4 LoadUnaligned(const float *data, int offset)
{
    return __vor(__lvlx(data, offset), __lvrx(data, offset + 16));
}

void fn_82801788(Track_82801788 *track, Pose_82801788 *out, Keys_82801788 *keys, unsigned short count,
                 unsigned short stride)
{
    const float *data = track->data + keys->first * track->stride;
    unsigned int prefetched;
    unsigned int index;
    __dcbt(0, data);
    __dcbt(0x80, data);
    prefetched = 0x80;
    XMemSet(out, 0, count * sizeof(Pose_82801788));
    for (index = 0; index < count; index++) {
        __vector4 rotation;
        if (prefetched >= 0x80) {
            prefetched -= 0x80;
            __dcbt(0x100, data);
        }
        rotation = LoadUnaligned(data, 0);
        {
            __vector4 translation = LoadUnaligned(data, 0x10);
            __vector4 scale = LoadUnaligned(data, 0x1c);
            out->scale = scale;
            out->translation = translation;
        }
        out->rotation = fn_82805520(rotation);
        prefetched += stride * 4;
        data += stride;
        out++;
    }
}
