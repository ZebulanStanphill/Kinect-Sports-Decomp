typedef struct Display_822A1460 {
    void *vtable; /* 0x00 */
    unsigned char padding0[8];
    void *view; /* 0x0c */
    unsigned char padding1[0x1c];
    unsigned int player; /* 0x2c */
    int split;           /* 0x30 */
    void *primary;       /* 0x34 */
    void *secondary;     /* 0x38 */
} Display_822A1460;

typedef struct Ref_822A1460 {
    void *object;
    void *rep;
} Ref_822A1460;

extern unsigned char lbl_821ABEB0[];
extern Display_822A1460 *fn_8229A7B8(Display_822A1460 *, void *, int);
extern void *fn_8265C9E0(unsigned int);
extern void *fn_822997C8(void *);
extern void *fn_82299948(void *, int, int);
extern void fn_8229F4F8(void *, int);
extern Ref_822A1460 *fn_8229AE10(Ref_822A1460 *, Display_822A1460 *);
extern int fn_82672C20(void *, const char *, void *, unsigned int);
extern void fn_822315A0(void *);
extern void fn_8229F618(void *);

Display_822A1460 *fn_822A1460(Display_822A1460 *self, void *owner, int layer, unsigned int player, int split,
                              int layout, int orientation)
{
    void *memory;

    fn_8229A7B8(self, owner, layer);
    self->player = player;
    self->split = split;
    self->vtable = lbl_821ABEB0;
    memory = fn_8265C9E0(0x1230);
    self->primary = memory != 0 ? fn_822997C8(memory) : 0;
    memory = fn_8265C9E0(0x1230);
    {
        void **secondary = &self->secondary;

        *secondary = memory != 0 ? fn_82299948(memory, 4, 0) : 0;
    }

    if (self->player >= 1) {
        if (self->player < 3) {
            unsigned int splitScreen = (unsigned int)self->split;
            unsigned int isStandard = layout;
            void *view = self->view;
            int mode = (splitScreen ? 9 : 0) + 3;

            if (!isStandard) {
                mode = (splitScreen ? 9 : 0) + 4;
            }
            fn_8229F4F8(view, mode);
        }
    } else {
        unsigned int splitScreen = (unsigned int)self->split;
        int horizontal = orientation;
        void *view = self->view;
        int mode;

        if (horizontal) {
            mode = splitScreen ? 9 : 0;
        } else {
            mode = (splitScreen ? 9 : 0) + 8;
        }
        fn_8229F4F8(view, mode);
        if (self->split != 0) {
            Ref_822A1460 ref;

            fn_82672C20(fn_8229AE10(&ref, self)->object, "_root.EnableVerticalSplitscreen", 0, 0);
            if (ref.rep != 0) {
                fn_822315A0(ref.rep);
            }
        }
    }
    fn_8229F618(self->view);
    return self;
}
