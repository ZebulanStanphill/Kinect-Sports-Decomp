typedef struct Value_8229EB38 {
    unsigned int owner;
    unsigned int type;
    const char *text;
    unsigned int reserved;
} Value_8229EB38;

typedef struct View_8229EB38 {
    int reserved;
    int mode;
    void *movie;
} View_8229EB38;

extern void fn_82273CD8(Value_8229EB38 *, unsigned int);
extern void fn_82273C88(Value_8229EB38 *);
extern void fn_82672C20(void *, const char *, Value_8229EB38 *, unsigned int);
extern const char lbl_821AB570[];
extern const char lbl_821AB584[];

void fn_8229EB38(View_8229EB38 *self, int mode)
{
    Value_8229EB38 argument;
    argument.owner = 0;
    argument.type = 0;
    if (mode != self->mode) {
        self->mode = mode;
        switch (mode) {
        case 1:
            fn_82273CD8(&argument, 4);
            argument.text = lbl_821AB584;
            fn_82672C20(self->movie, "_root.type", &argument, 1);
            break;
        case 0:
            fn_82273CD8(&argument, 4);
            argument.text = lbl_821AB570;
            fn_82672C20(self->movie, "_root.type", &argument, 1);
            break;
        }
    }
    fn_82273C88(&argument);
}
