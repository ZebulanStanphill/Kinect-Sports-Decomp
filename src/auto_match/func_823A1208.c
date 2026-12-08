/* Plays the object's sound: looks its name up in the sound bank, starts the first match with
   the entry's volume, pitch and start time (random when the entry says -2), then plays the
   bank's positional cue at the given position. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef union FloatBits_823A1208 {
    unsigned int u;
    float f;
} FloatBits_823A1208;

typedef struct String_823A1208 {
    union {
        char buf[16];
        char *ptr;
    } u;                 /* 0x00 */
    unsigned int size;   /* 0x10 */
    unsigned int cap;    /* 0x14 */
    int pad18;           /* 0x18 */
} String_823A1208;

typedef struct Entry_823A1208 {
    char pad00[0x40];
    char cue[8];          /* 0x40 */
    float volume;         /* 0x48 */
    float start;          /* 0x4C */
    float length;         /* 0x50 */
    char pad54[0x4];
    signed char loops;    /* 0x58 */
    signed char pad59;
    signed char priority; /* 0x5A */
} Entry_823A1208;

typedef struct EntryList_823A1208 {
    Entry_823A1208 **first; /* 0x0 */
    Entry_823A1208 **last;  /* 0x4 */
    Entry_823A1208 **end;   /* 0x8 */
    int allocator;          /* 0xC */
} EntryList_823A1208;

typedef struct Mix_823A1208 {
    unsigned int tag;   /* 0x00 */
    float volume;       /* 0x04 */
    float pan;          /* 0x08 */
    int priority;       /* 0x0C */
    float fade;         /* 0x10 */
    float start;        /* 0x14 */
    int loops;          /* 0x18 */
    int group;          /* 0x1C */
    float length;       /* 0x20 */
    int field24;        /* 0x24 */
    int field28;        /* 0x28 */
    int field2C;        /* 0x2C */
    int field30;        /* 0x30 */
    unsigned int flags; /* 0x34 */
    char pad38[8];
} Mix_823A1208;

typedef struct Bank_823A1208 {
    char pad000[0x180];
    void *sounds; /* 0x180 */
} Bank_823A1208;

typedef struct Cue_823A1208 {
    char pad0[0x8];
    unsigned int handle; /* 0x8 */
} Cue_823A1208;

typedef struct Sound_823A1208 {
    Cue_823A1208 *cue;  /* 0x0 */
    char pad4[0x4];
    Bank_823A1208 *bank; /* 0x8 */
} Sound_823A1208;

typedef struct World_823A1208 {
    char pad000[0x84c];
    int listener; /* 0x84C */
} World_823A1208;

extern unsigned int lbl_83265A28;
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];

extern void fn_823A1398(String_823A1208 *out, Sound_823A1208 *self);
extern void fn_8255FD70(EntryList_823A1208 *out, void *sounds, const char *name);
extern int fn_8252D2F8(void *self, int index, Mix_823A1208 *mix, void *source);
extern unsigned int fn_825354B8(unsigned int *h, void *b, int c, int d, void *e, void *f);
extern void fn_82536288(unsigned int *h);
extern void fn_8265CA20(void *p);
extern void fn_82230300(String_823A1208 *s, int built, unsigned int size);

static __forceinline void Mix_Construct(Mix_823A1208 *mix)
{
    mix->field24 = 0;
    mix->field30 = 0;
    mix->flags = 0;
    mix->field28 = 0;
    mix->fade = 0.2f;
    mix->field2C = 0;
    mix->pan = 0.0f;
    mix->group = 0x40;
    mix->tag = 0x4d697850;
}

void fn_823A1208(Sound_823A1208 *self, World_823A1208 *world, __vector4 position)
{
    unsigned int handle;
    EntryList_823A1208 entries;
    String_823A1208 name;
    Mix_823A1208 mix;
    Entry_823A1208 *entry;
    float start;
    void *sounds;
    Entry_823A1208 **first;

    fn_823A1398(&name, self);
    sounds = self->bank->sounds;
    fn_8255FD70(&entries, sounds, name.cap >= 16 ? name.u.ptr : name.u.buf);
    Mix_Construct(&mix);
    first = entries.first;
    entry = *first;
    mix.volume = entry->volume;
    mix.priority = entry->priority;
    mix.loops = entry->loops;
    start = entry->start;
    if (start == -2.0f) {
        FloatBits_823A1208 bits;
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        bits.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        start = bits.f - 1.0f;
    }
    mix.start = start;
    mix.length = entry->length;
    fn_8252D2F8(self->bank, 0, &mix, entry->cue);
    handle = self->cue->handle;
    handle = fn_825354B8(&handle, &position, 0, world->listener, lbl_83296BC0, lbl_83296BD0);
    fn_82536288(&handle);
    fn_8265CA20(first);
    fn_82230300(&name, 1, 0);
}
