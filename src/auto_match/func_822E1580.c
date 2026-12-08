typedef struct Strings_822E1580 {
    const char **begin;
    const char **end;
    const char **capacity;
} Strings_822E1580;

typedef struct DictionaryOwner_822E1580 {
    char pad0[0x24];
    void *dictionary;
} DictionaryOwner_822E1580;

typedef struct Context_822E1580 {
    char pad0[0x118];
    DictionaryOwner_822E1580 *owner;
} Context_822E1580;

typedef struct State_822E1580 {
    char pad0[0x14];
    Context_822E1580 *context;
    char pad18[0x14];
    char selection[0x1c];
} State_822E1580;

extern Strings_822E1580 *fn_8255FD70(Strings_822E1580 *, void *, const char *);
extern void *fn_82230360(void *, const char *, unsigned int);
extern void fn_8265CA20(void *);
extern unsigned int strlen(const char *);
extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2]; /* Element 1 is 1.0f at +0x4. */

typedef union RandomBits_822E1580 {
    unsigned int bits;
    float value;
} RandomBits_822E1580;

void fn_822E1580(State_822E1580 *self, const char *key)
{
    const char **begin;
    int count;
    const char *choice;
    {
        Strings_822E1580 matches;
        fn_8255FD70(&matches, self->context->owner->dictionary, key);
        begin = matches.begin;
        count = matches.end - begin;
    }
    {
        RandomBits_822E1580 random;

        unsigned int seed = lbl_83265A28 * 1664525u + 1013904223u;
        lbl_83265A28 = seed;
        random.bits = (seed & 0x7fffff) | 0x3f800000;
        choice = begin[(int)((float)count * (random.value - lbl_821CA45C[1]))];
    }
    fn_82230360(self->selection, choice, strlen(choice));
    if (begin)
        fn_8265CA20(begin);
}
