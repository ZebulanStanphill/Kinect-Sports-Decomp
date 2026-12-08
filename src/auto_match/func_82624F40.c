typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Segment_82624F40 {
    char pad0[0xa2];
    short next;              /* 0xa2 */
    char padA4[0x12c];
} Segment_82624F40;

typedef struct Rope_82624F40 {
    void *owner;             /* 0x000 */
    short pad4;
    short count;             /* 0x006 */
    char pad8[4];
    float gravity;           /* 0x00c */
    char pad10[4];
    float minLength;         /* 0x014 */
    char pad18[0x18];
    __vector4 position;      /* 0x030 */
    char pad40[0x54];
    float direction[3];      /* 0x094 */
    char padA0[0xb0];
    int visible;             /* 0x150 */
    char pad154[8];
    float stiffness;         /* 0x15c */
    char pad160[4];
    float damping;           /* 0x164 */
    char pad168[0x1c];
    float scale;             /* 0x184 */
    char pad188[0x28];
    int attached;            /* 0x1b0 */
    char pad1b4[0x48];
    int locked;              /* 0x1fc */
    char pad200[0x38];
    int grabbed;             /* 0x238 */
    char pad23c[0x18];
    int mode;                /* 0x254 */
    char pad258[0x2c];
    int target;              /* 0x284 */
    int targetFlags;         /* 0x288 */
    int targetIndex;         /* 0x28c */
    char pad290[0x10];
    Segment_82624F40 segments[1]; /* 0x2a0 */
} Rope_82624F40;

extern void *fn_82522D98(unsigned int size);
extern void XMemSet(void *dst, int value, unsigned int size);
extern void fn_82624D70(Rope_82624F40 *rope, int a, int b);

Rope_82624F40 *fn_82624F40(void *owner, int a, int b, unsigned short count, const __vector4 *position,
                           const float *direction)
{
    Rope_82624F40 *rope;
    unsigned int size;
    short i;

    size = sizeof(Rope_82624F40) + count * sizeof(Segment_82624F40);
    rope = (Rope_82624F40 *)fn_82522D98(size);
    XMemSet(rope, 0, size);
    rope->owner = owner;
    rope->count = count;
    rope->attached = 0;
    rope->gravity = -3.0f;
    rope->grabbed = -1;
    rope->minLength = -1.0f;
    rope->scale = 1.0f;
    rope->stiffness = 1.0f;
    rope->damping = 1.0f;
    for (i = 0; i < rope->count - 1; i++) {
        rope->segments[i].next = i + 1;
    }
    rope->segments[rope->count - 1].next = -1;
    rope->position = *position;
    rope->direction[0] = direction[0];
    rope->direction[1] = direction[1];
    rope->direction[2] = direction[2];
    rope->visible = 1;
    rope->locked = 0;
    rope->mode = 6;
    fn_82624D70(rope, a, b);
    rope->target = 0;
    rope->targetIndex = -1;
    rope->targetFlags = 0;
    return rope;
}
