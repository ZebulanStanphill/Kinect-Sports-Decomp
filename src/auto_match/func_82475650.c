typedef struct Channel_82475650 {
    char pad0[0x1fc];
    float volume; /* 0x1fc */
} Channel_82475650;

typedef struct Sound_82475650 {
    Channel_82475650 *channel; /* 0x0 */
} Sound_82475650;

typedef struct Slot_82475650 {
    Sound_82475650 *sound; /* 0x00 */
    float target;          /* 0x04 */
    char pad8[0xc];
    int playing;           /* 0x14 */
} Slot_82475650;

typedef struct Self_82475650 {
    char pad0[0x54];
    Slot_82475650 slots[1]; /* 0x54 */
} Self_82475650;

typedef struct Mix_82475650 {
    char pad0[0x18];
    float fullVolume; /* 0x18 */
    char pad1c[0x4];
    float fadeTime;   /* 0x20 */
    float tolerance;  /* 0x24 */
} Mix_82475650;

extern Mix_82475650 lbl_831C6664;
extern float lbl_8327F880[8]; /* frame timing; [5] is the frame time */
extern void fn_8252AFE0(Channel_82475650 *channel, float volume);
extern void fn_824FC500(Sound_82475650 *sound);
extern void fn_8265CA20(void *memory);

/* Fades the slot's sound towards its target volume; a sound faded out is released. */
void fn_82475650(Self_82475650 *self, int index)
{
    Slot_82475650 *slot = &self->slots[index];
    Channel_82475650 *channel;
    Sound_82475650 *sound;
    float target;
    float volume;
    float step;

    if (slot->sound == 0) {
        return;
    }
    channel = slot->sound->channel;
    target = slot->target;
    volume = channel->volume;
    if (target < volume - lbl_831C6664.tolerance || target > lbl_831C6664.tolerance + volume) {
        step = lbl_8327F880[5] / lbl_831C6664.fadeTime;
        if (target != lbl_831C6664.fullVolume) {
            step = -step;
        }
        volume = step + volume;
        volume = volume >= 0.0f ? volume : 0.0f;
        fn_8252AFE0(channel, volume - lbl_831C6664.fullVolume >= 0.0f ? lbl_831C6664.fullVolume : volume);
    } else if (target != lbl_831C6664.fullVolume) {
        fn_8252AFE0(channel, 0.0f);
        sound = slot->sound;
        if (sound != 0) {
            fn_824FC500(sound);
            fn_8265CA20(sound);
        }
        slot->sound = 0;
        slot->playing = 0;
    } else {
        fn_8252AFE0(channel, lbl_831C6664.fullVolume);
    }
}
