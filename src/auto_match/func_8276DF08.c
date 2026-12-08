typedef struct String_8276DF08 {
    void *vt;           /* 0x0 */
    int refs;           /* 0x4 */
    float x;            /* 0x8 */
    float y;            /* 0xc */
    float z;            /* 0x10 */
    unsigned int flags; /* 0x14 */
    char *text;         /* 0x18 */
    int fields[9];      /* 0x1c */
} String_8276DF08;

extern char lbl_82015068[];
extern void *lbl_831E7E64;

extern unsigned int strlen(const char *s);
extern char *fn_8267B890(void *heap, unsigned int size, int flags);
extern int fn_82F664B0(char *dst, unsigned int size, const char *src);

String_8276DF08 *fn_8276DF08(String_8276DF08 *self, const char *text, unsigned int flags)
{
    self->flags = flags;
    self->refs = 1;
    self->text = 0;
    self->y = 0.0f;
    self->x = 0.0f;
    self->vt = lbl_82015068;
    self->z = 0.0f;
    self->fields[1] = 0;
    self->fields[2] = 0;
    self->fields[3] = 0;
    self->fields[4] = 0;
    self->fields[5] = 0;
    self->fields[6] = 0;
    self->fields[7] = 0;
    self->fields[8] = 0;
    self->fields[0] = 0;
    self->text = fn_8267B890(lbl_831E7E64, strlen(text) + 1, 0);
    if (self->text != 0) {
        fn_82F664B0(self->text, strlen(text) + 1, text);
    }
    self->flags |= 0x2000;
    return self;
}
