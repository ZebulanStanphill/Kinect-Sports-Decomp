typedef struct Callback_8246FC10 {
    void **vtbl; /* 0x00 */
    void *owner; /* 0x04 */
    int pad8[2];
    struct Callback_8246FC10 *impl; /* 0x10 */
} Callback_8246FC10;

typedef struct Menu_8246FC10 {
    char pad0[0x370];
    void *dialog; /* 0x370 */
    char pad374[0xE8];
    int selection; /* 0x45C */
    int scroll;    /* 0x460 */
} Menu_8246FC10;

extern unsigned short lbl_820E975C;
extern void *lbl_821BC770[];
extern void *lbl_821BC788[];

extern void fn_8246F718(Menu_8246FC10 *self, const char *key, unsigned short *buffer, int size);
extern void fn_82284A40(void *dialog, const unsigned short *title, const unsigned short *text);
extern void *fn_822847A8(const unsigned short *title, Callback_8246FC10 *onAccept, const unsigned short *text,
                         Callback_8246FC10 *onCancel, int arg1, int arg2);

void fn_8246FC10(Menu_8246FC10 *self, const char *textKey, const char *titleKey)
{
    unsigned short text[0x100] = {lbl_820E975C};
    unsigned short title[0x100] = {lbl_820E975C};

    fn_8246F718(self, textKey, text, 0x100);
    fn_8246F718(self, titleKey, title, 0x100);
    if (self->dialog != 0) {
        fn_82284A40(self->dialog, title, text);
    } else {
        Callback_8246FC10 onAccept;
        Callback_8246FC10 onCancel;

        onCancel.owner = self;
        onAccept.owner = self;
        onCancel.vtbl = lbl_821BC788;
        onAccept.vtbl = lbl_821BC770;
        onCancel.impl = &onCancel;
        onAccept.impl = &onAccept;
        self->dialog = fn_822847A8(title, &onAccept, text, &onCancel, 1, 1);
    }
    self->selection = 0;
    self->scroll = 0;
}
