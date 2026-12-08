typedef struct Item_82DFBCD0 {
    char pad00[0xc0];
    float value; /* 0xc0 */
    char padc4[0x1c];
} Item_82DFBCD0;

typedef struct Info_82DFBCD0 {
    char pad00[0x20];
    signed char count; /* 0x20 */
} Info_82DFBCD0;

typedef struct Data_82DFBCD0 {
    char pad00[0x1c];
    Info_82DFBCD0 *info; /* 0x1c */
    char pad20[0x28];
    Item_82DFBCD0 *items; /* 0x48 */
} Data_82DFBCD0;

typedef struct Mixer_82DFBCD0 Mixer_82DFBCD0;

typedef struct MixerVtbl_82DFBCD0 {
    void *slots[8];
    float (*GetScale)(Mixer_82DFBCD0 *self); /* 0x20 */
} MixerVtbl_82DFBCD0;

struct Mixer_82DFBCD0 {
    MixerVtbl_82DFBCD0 *vt; /* 0x00 */
    char pad04[0x24];
    float *weights; /* 0x28 */
};

extern const float lbl_82147F70;

float fn_82DFBCD0(Mixer_82DFBCD0 *self, Data_82DFBCD0 *data)
{
    int count = data->info->count;
    float sum = 0.0f;
    float result;
    int i;

    for (i = 0; i < count; i++) {
        sum += self->weights[i] * (data->items[i].value * lbl_82147F70);
    }
    result = self->vt->GetScale(self) * sum;
    return result > 0.0f ? result : 0.0f;
}
