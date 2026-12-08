typedef struct Binding_82368F90 {
    int first;  /* 0x0 */
    int second; /* 0x4 */
    int third;  /* 0x8 */
} Binding_82368F90;

typedef struct Owner_82368F90 {
    char pad000[0x2c8];
    void *channels[0x1a];         /* 0x2C8 */
    Binding_82368F90 bindings[2]; /* 0x330 */
    int unknown348;               /* 0x348 */
    void *mixer;                  /* 0x34C */
} Owner_82368F90;

extern void fn_8252CB48(void *channel, int target, int slot, unsigned char mode);
extern float fn_82539560(float value, float inLow, float inHigh, float outLow, float outHigh);
extern void fn_8256EA58(void *mixer, int key, float value, int target);

void fn_82368F90(Owner_82368F90 *self, int target, int index, int mode, int muted, float amount)
{
    float volume;

    fn_8252CB48(self->channels[index], target, 0, muted != 0 ? 2 : mode);
    fn_8252CB48(self->channels[index], target, 1, muted != 0 ? 2 : mode);
    fn_8252CB48(self->channels[index], target, 2, muted == 0);
    if (self->mixer != 0) {
        if (muted != 0) {
            volume = 0.0f;
        } else if (mode != 0) {
            volume = fn_82539560(amount, 0.35f, 2.0f, 0.2f, 1.0f);
        } else {
            volume = 1.0f;
        }
        fn_8256EA58(self->mixer, self->bindings[index].first, volume, target);
        fn_8256EA58(self->mixer, self->bindings[index].second, volume, target);
        fn_8256EA58(self->mixer, self->bindings[index].third, volume, target);
    }
}
