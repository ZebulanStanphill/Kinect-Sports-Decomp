extern void *memcpy(void *, const void *, unsigned int);
extern void fn_828AC508(void *dst, const void *src);

typedef struct Bytes8_828B8F98 {
    unsigned char b[8];
} Bytes8_828B8F98;

typedef struct Arg_828B8F98 {
    int pad0;
    unsigned char flag;
} Arg_828B8F98;

typedef struct Obj_828B8F98 {
    char pad00[0x28];
    Bytes8_828B8F98 id;       /* 0x28 */
    unsigned char key[0x10];  /* 0x30 */
    unsigned char src[0x24];  /* 0x40 */
    unsigned char c;          /* 0x64 */
    char pad65[3];
    unsigned __int64 value;   /* 0x68 */
    char pad70[0x48];
    unsigned char extra[4];   /* 0xb8 */
} Obj_828B8F98;

void fn_828B8F98(Obj_828B8F98 *self, unsigned __int64 value, const Bytes8_828B8F98 *id, const void *key,
                 const void *src, unsigned char c, const Arg_828B8F98 *arg)
{
    self->id = *id;
    memcpy(self->key, key, 0x10);
    memcpy(self->src, src, 0x24);
    self->c = c;
    self->value = value;
    if (arg->flag != 0) {
        fn_828AC508(self->extra, arg);
    }
}
