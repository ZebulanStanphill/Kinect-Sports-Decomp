typedef struct Sound_824C7510 Sound_824C7510;

/* Play request filled in by fn_8255FEE8. */
typedef struct Msg_824C7510 {
    unsigned int tag;
    float volume;
    float b;
    int priority;
    float fadeIn;
    float pitch;
    int flag;
    int group;
    float fadeOut;
    int z[7]; /* 0x24; the request is 0x40 bytes */
} Msg_824C7510;

typedef struct SoundList_824C7510 {
    Sound_824C7510 **begin;
    Sound_824C7510 **end;
    Sound_824C7510 **capacity;
} SoundList_824C7510;

typedef struct Player_824C7510 {
    int unused;
    char playback[0x1c8 - 4];
    void *bank; /* 0x1c8 */
} Player_824C7510;

typedef union RandomBits_824C7510 {
    unsigned int bits;
    float value;
} RandomBits_824C7510;

extern unsigned int lbl_83265A28;
extern SoundList_824C7510 *fn_8255FD70(SoundList_824C7510 *result, void *bank, const char *name);
extern Sound_824C7510 *fn_8255FEE8(Sound_824C7510 *sound, Msg_824C7510 *msg, int defaultPitch, float fadeOut);
extern void fn_82554860(void *self, int a, void *src, Msg_824C7510 *msg);
extern void fn_8265CA20(void *p);

/* Plays one randomly chosen sound of the bank's entries named `name`. */
void fn_824C7510(Player_824C7510 *self, const char *name)
{
    Sound_824C7510 **begin;
    int count;
    Sound_824C7510 *choice;
    Msg_824C7510 message;
    {
        SoundList_824C7510 matches;

        fn_8255FD70(&matches, self->bank, name);
        begin = matches.begin;
        count = matches.end - begin;
    }
    {
        RandomBits_824C7510 random;
        unsigned int seed = lbl_83265A28 * 1664525u + 1013904223u;

        lbl_83265A28 = seed;
        random.bits = (seed & 0x7fffff) | 0x3f800000;
        choice = begin[(int)((float)count * (random.value - 1.0f))];
    }
    {
        Sound_824C7510 *sound = fn_8255FEE8(choice, &message, 0, -1.0f);

        fn_82554860(self->playback, 0, (char *)sound + 0x40, &message);
    }
    if (begin)
        fn_8265CA20(begin);
}
