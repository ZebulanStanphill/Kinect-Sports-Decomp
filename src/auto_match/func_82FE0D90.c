typedef struct Entry_82FE0D90 {
    unsigned char data[0x10];
} Entry_82FE0D90;

typedef struct Obj_82FE0D90 {
    int pad0;
    Entry_82FE0D90 entries[4];
    unsigned char pad44[0xc8 - 0x44];
    int mode;
    unsigned char padcc[0xec - 0xcc];
    float level;
    unsigned char padf0[0x174 - 0xf0];
    unsigned char src[4];
} Obj_82FE0D90;

extern void fn_82FDFBD0(int count, void *src, void *dst);
extern void fn_82FDFDC8(void *src, int value, int count, unsigned int *out);
extern int fn_82FE5570(Entry_82FE0D90 *entry, int arg, unsigned int value, float amount);
extern float lbl_8217538C;
extern float lbl_82175390;

void fn_82FE0D90(Obj_82FE0D90 *self, int arg)
{
    unsigned char tmp[16];
    unsigned int vals[4];
    unsigned int i;

    fn_82FDFBD0(4, self->src, tmp);
    fn_82FDFDC8(tmp, self->mode, 4, vals);
    {
    float scale = lbl_8217538C;
    float step = lbl_82175390;
    float zero = 0.0f;
    for (i = 0; i < 4; i++) {
        float v = self->level * scale - (float)(3 - i) * step;
        float x;
        x = v;
        if (v <= zero) {
            x = zero;
        } else if (v >= step) {
            x = step;
        }
        if (fn_82FE5570(&self->entries[i], arg, vals[i], x) != 1) {
            break;
        }
    }
    }
}
