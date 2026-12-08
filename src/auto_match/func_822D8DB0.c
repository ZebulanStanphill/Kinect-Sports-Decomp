typedef struct Sound_822D8DB0 Sound_822D8DB0;
typedef struct Entry_822D8DB0 Entry_822D8DB0;

typedef struct EntryVector_822D8DB0 {
    Entry_822D8DB0 **first; /* 0x0 */
    Entry_822D8DB0 **last;  /* 0x4 */
    Entry_822D8DB0 **end;   /* 0x8 */
} EntryVector_822D8DB0;

typedef struct String_822D8DB0 {
    union {
        char buf[16];
        char *ptr;
    } bx;
    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
} String_822D8DB0;

typedef struct Bank_822D8DB0 {
    char pad00[0x24];
    void *scene; /* 0x24 */
} Bank_822D8DB0;

typedef struct Audio_822D8DB0 {
    char pad000[0x118];
    Bank_822D8DB0 *bank; /* 0x118 */
} Audio_822D8DB0;

typedef struct Self_822D8DB0 {
    char pad00[0x54];
    Audio_822D8DB0 *audio; /* 0x54 */
} Self_822D8DB0;

typedef union Bits_822D8DB0 {
    unsigned int u;
    float f;
} Bits_822D8DB0;

extern unsigned int lbl_83265A28;
extern float lbl_82191EA0[];

extern void fn_8255FD70(EntryVector_822D8DB0 *out, void *scene, const char *name);
extern Sound_822D8DB0 *fn_822B83D0(Bank_822D8DB0 *bank, Entry_822D8DB0 *entry);
extern void fn_827F6188(Sound_822D8DB0 *sound, float delay);
extern void fn_827F6210(Sound_822D8DB0 *sound, float volume);
extern void fn_827F6308(Sound_822D8DB0 *sound, int play);
extern void fn_8265CA20(void *p);

static __forceinline const char *CStr(String_822D8DB0 *s)
{
    return s->capacity >= 16 ? s->bx.ptr : s->bx.buf;
}

static __forceinline float Random01(void)
{
    Bits_822D8DB0 r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.f - 1.0f;
}

void fn_822D8DB0(Self_822D8DB0 *self, String_822D8DB0 *name)
{
    Entry_822D8DB0 **first;
    Entry_822D8DB0 **last;
    Sound_822D8DB0 *sound;
    int index;
    Bank_822D8DB0 *bank;

    bank = self->audio->bank;
    {
        EntryVector_822D8DB0 entries;

        fn_8255FD70(&entries, bank->scene, CStr(name));
        first = entries.first;
        last = entries.last;
    }
    index = (int)(Random01() * (float)(int)(last - first));
    sound = fn_822B83D0(self->audio->bank, first[index]);
    fn_827F6188(sound, 0.0f);
    fn_827F6210(sound, lbl_82191EA0[0x48]);
    fn_827F6308(sound, 1);
    if (first != 0) {
        fn_8265CA20(first);
    }
}
