typedef struct Sound_8255FEE8 Sound_8255FEE8;

typedef struct Msg_8255FEE8 {
    unsigned int tag;
    float volume;
    float b;
    int priority;
    float fadeIn;
    float pitch;
    int flag;
    int group;
    float fadeOut;
    int z[5];
} Msg_8255FEE8;

typedef struct SoundList_824C7510 {
    Sound_8255FEE8 **begin;
    Sound_8255FEE8 **end;
    Sound_8255FEE8 **capacity;
} SoundList_824C7510;

typedef struct Player_824C7510 {
    int unused;
    char playback[0x1c8 - 4];
    int *bank;
} Player_824C7510;

typedef union FloatBits_824C7510 {
    unsigned int bits;
    float value;
} FloatBits_824C7510;

extern unsigned int lbl_83265A28;
extern SoundList_824C7510 *fn_8255FD70(SoundList_824C7510 *result, int *bank, char *name);
extern Sound_8255FEE8 *fn_8255FEE8(Sound_8255FEE8 *sound, Msg_8255FEE8 *msg, int defaultPitch, float fadeOut);
extern void fn_82554860(void *self, int a, int src, int d);
extern void fn_8265CA20(int address);

static __forceinline float RandomUnit_824C7510(void)
{
    FloatBits_824C7510 sample;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    sample.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return sample.value - 1.0f;
}

void fn_824C7510(Player_824C7510 *self, char *name)
{
    SoundList_824C7510 sounds;
    Msg_8255FEE8 message;
    Sound_8255FEE8 **begin;
    int index;
    Sound_8255FEE8 *sound;
    float random;

    fn_8255FD70(&sounds, self->bank, name);
    random = RandomUnit_824C7510();
    begin = sounds.begin;
    index = (int)((float)(sounds.end - begin) * random);
    sound = fn_8255FEE8(begin[index], &message, 0, -1.0f);
    fn_82554860(self->playback, 0, (int)sound + 0x40, (int)&message);
    if (begin != 0) {
        fn_8265CA20((int)begin);
    }
}
