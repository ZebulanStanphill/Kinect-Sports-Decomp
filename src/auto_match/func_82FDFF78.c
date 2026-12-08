typedef struct ReverbTap_82FDFF78 {
    float gain;
    float unused[2];
} ReverbTap_82FDFF78;

typedef struct Reverb_82FDFF78 {
    char pad0[0x4C];
    ReverbTap_82FDFF78 taps[6];
    char pad94[0xC8 - 0x94];
    unsigned int sampleRate;
    char padCC[0x194 - 0xCC];
    float decayTime;
} Reverb_82FDFF78;

extern float lbl_82015468;

void fn_82FDFF78(Reverb_82FDFF78 *reverb)
{
    float scale = lbl_82015468;
    int i;

    for (i = 0; i < 6; i++) {
        reverb->taps[i].gain = 1.0f - (reverb->decayTime * scale) / (float)reverb->sampleRate;
    }
}
