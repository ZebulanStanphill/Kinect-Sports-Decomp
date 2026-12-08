typedef union Bits_822FB3B8 {
    unsigned int u;
    float f;
} Bits_822FB3B8;

typedef struct Clip_822FB3B8 {
    char pad00[0x40];
    unsigned int id;            /* 0x40 */
} Clip_822FB3B8;

typedef struct ClipList_822FB3B8 {
    Clip_822FB3B8 **begin;      /* 0x00 */
    Clip_822FB3B8 **end;        /* 0x04 */
} ClipList_822FB3B8;

typedef struct String_822FB3B8 {
    union {
        char buffer[16];
        char *pointer;
    } text;                     /* 0x00 */
    unsigned int size;          /* 0x10 */
    unsigned int reserved;      /* 0x14 */
} String_822FB3B8;

typedef struct Player_822FB3B8 {
    char pad00[0x54];
    void *target;               /* 0x54 */
    void **library;             /* 0x58 */
    String_822FB3B8 name;       /* 0x5c */
    char pad74[0x94 - 0x74];
    int elapsed;                /* 0x94 */
    unsigned int current;       /* 0x98 */
} Player_822FB3B8;

extern unsigned int lbl_83265A28;
extern float lbl_821CA45C[];
extern void fn_8255FD70(ClipList_822FB3B8 *out, void *library, const char *name);
extern int fn_825200A8(unsigned int *slot, unsigned int *candidate);
extern void fn_822B83D0(void *target, Clip_822FB3B8 *clip);
extern void fn_8265CA20(void *p);

static __forceinline const char *CStr(const String_822FB3B8 *s)
{
    return s->reserved < 16 ? s->text.buffer : s->text.pointer;
}

void fn_822FB3B8(Player_822FB3B8 *self)
{
    Clip_822FB3B8 **clips;
    Clip_822FB3B8 *clip;
    unsigned int count;
    unsigned int id;
    float range;

    {
        ClipList_822FB3B8 list;

        void **library = self->library;

        fn_8255FD70(&list, *library, CStr(&self->name));
        clips = list.begin;
        count = list.end - list.begin;
    }
    range = (float)(int)count;
    do {
        Bits_822FB3B8 r;

        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        clip = clips[(int)((r.f - lbl_821CA45C[1]) * range)];
        if (fn_825200A8(&self->current, &clip->id) == 0)
            break;
    } while (count > 1);
    fn_822B83D0(self->target, clip);
    id = clip->id;
    self->elapsed = 0;
    self->current = id;
    if (clips != 0)
        fn_8265CA20(clips);
}
