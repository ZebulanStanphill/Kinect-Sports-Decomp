typedef struct Record_82563400 {
    unsigned short size;   /* 0x0 */
    unsigned short hidden; /* 0x2 */
    char pad4[0x8];
    unsigned short type;  /* 0xc */
    unsigned short flags; /* 0xe */
} Record_82563400;

typedef struct TypeInfo_82563400 {
    int id;             /* 0x0 */
    unsigned int flags; /* 0x4 */
    int extra;          /* 0x8 */
} TypeInfo_82563400;

typedef void (*Callback_82563400)(void *context);
typedef void (*Visit_82563400)(Record_82563400 *record, int mode, float alpha, int user);

extern TypeInfo_82563400 lbl_8218E688[];

extern float fn_827F6318(void *self);
extern float fn_827F6428(void *self);
extern float fn_827F6310(void *self);
extern void fn_827F62A8(void *self, float value, unsigned char flag);
extern void fn_827F6430(void *self, float value);
extern void fn_82563688(void *self, int mode, Record_82563400 *record, Callback_82563400 callback, int user);

void fn_82563400(void *self, int mode, Record_82563400 *record, Callback_82563400 callback,
                 Visit_82563400 visit, int user)
{
    Record_82563400 *current;
    float alpha;
    float fade;
    unsigned int flags;
    float ret;

    if (callback != 0) {
        alpha = fn_827F6318(self);
        fade = fn_827F6428(self);
        ret = fn_827F6310(self);
        fn_827F62A8(self, ret >= 0.0f ? 1.0f : 0.0f, 0);
        fn_827F6430(self, alpha);
        current = record;
        while (current->type != 0) {
            flags = current->type < 0x32 ? lbl_8218E688[current->type].flags : 0;
            if (((current->flags | flags) & 1) != 0 && current->hidden == 0) {
                fn_82563688(self, mode, current, callback, user);
            }
            if (visit != 0) {
                visit(current, mode, fn_827F6318(self), user);
            }
            current = (Record_82563400 *)((char *)current + current->size);
        }
        fn_827F62A8(self, alpha, 0);
        fn_827F6430(self, fade);
    }
}
