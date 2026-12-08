typedef struct Self_82FED298 {
    unsigned char pad0[0xda];
    unsigned char flags;
} Self_82FED298;

typedef struct Voice_82FED298 {
    unsigned char pad0[8];
    unsigned char stream[0x1dc - 8];
} Voice_82FED298;

extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FECBF0(Voice_82FED298 *voice);
extern void fn_82FEF1C8(Voice_82FED298 *voice);
extern void fn_82FEF6B8(Self_82FED298 *self, int value);
extern void fn_82FEF6F8(Self_82FED298 *self);
extern int fn_8301B9F0(void *stream, int rate, int size);
extern void fn_8301BB18(void *stream);
extern int fn_8301D200(void *stream, Self_82FED298 *self, unsigned char create);
extern void *lbl_831BC770;

int fn_82FED298(Self_82FED298 *self, Voice_82FED298 **out)
{
    Voice_82FED298 *voice;
    int result = 2;

    *out = 0;
    voice = (Voice_82FED298 *)fn_82FA5060(lbl_831BC770, 0x1dc);
    if (voice != 0) {
        fn_82FEF1C8(voice);
        if (self->flags & 2) {
            result = fn_8301B9F0(voice->stream, 0x177, 8);
        } else {
            result = fn_8301B9F0(voice->stream, 48000, 0x400);
        }
        if (result == 1) {
            result = fn_8301D200(voice->stream, self, 1);
            *out = voice;
            return result;
        }
        if (result == 0x2e) {
            goto done;
        }
        fn_8301BB18(voice->stream);
        fn_82FECBF0(voice);
    }
    fn_82FEF6F8(self);
    fn_82FEF6B8(self, 1);
    *out = 0;
done:
    return result;
}
