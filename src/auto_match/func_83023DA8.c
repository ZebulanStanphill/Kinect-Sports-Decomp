typedef struct Obj_83023DA8 {
    int pad0;
    float a;        /* 0x04 */
    float b;        /* 0x08 */
    float c;        /* 0x0c */
    float d;        /* 0x10 */
    float e;        /* 0x14 */
    float f;        /* 0x18 */
    char pad1c[0x70 - 0x1c];
    int disabled;   /* 0x70 */
} Obj_83023DA8;

extern int lbl_832645B0;
extern unsigned char fn_83025270(int *src);
extern float fn_830251B0(int *src);
extern float fn_830251D0(int *src);
extern float fn_8301E4B8(float x);

void fn_83023DA8(Obj_83023DA8 *self)
{
    float x;

    if (self->disabled != 1) {
        if (fn_83025270(&lbl_832645B0) == 0) {
            self->a = 1.0f;
            self->d = 1.0f;
            self->e = 0.0f;
            self->f = 0.0f;
        } else {
            x = fn_830251B0(&lbl_832645B0);
            self->e = x;
            self->a = fn_8301E4B8(x);
            x = fn_830251D0(&lbl_832645B0);
            self->f = x;
            self->d = fn_8301E4B8(x);

        }
        self->b = self->a;
        self->c = self->d;
    }
}
