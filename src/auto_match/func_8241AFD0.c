typedef struct Player_8241AFD0 Player_8241AFD0;

typedef struct Context_8241AFD0 {
    char pad00[0x730];
    int ready; /* 0x730 */
    char pad734[0x7bc - 0x734];
    unsigned int limit;  /* 0x7bc */
    unsigned int cutoff; /* 0x7c0 */
    char pad7c4[0xc0c - 0x7c4];
    int enabled; /* 0xc0c */
    char padc10[0xcb8 - 0xc10];
    int initialized; /* 0xcb8 */
    char padcbc[0xd90 - 0xcbc];
    unsigned int timer; /* 0xd90 */
    char padd94[0xffc - 0xd94];
    char fallback[0x40]; /* 0xffc */
    char pad103c[0x10bc - 0x103c];
    char seven[0x40];        /* 0x10bc */
    char above[0x40];        /* 0x10fc */
    char below[0x40];        /* 0x113c */
    char ten[0x40];          /* 0x117c */
    char tenAlternate[0x40]; /* 0x11bc */
    char alternate[0x40];    /* 0x11fc */
    char regular[0x40];      /* 0x123c */
    char pad127c[0x2b20 - 0x127c];
    Player_8241AFD0 *active; /* 0x2b20 */
} Context_8241AFD0;

struct Player_8241AFD0 {
    Context_8241AFD0 *context;
    char pad04[0x258 - 4];
    unsigned int value; /* 0x258 */
    char pad25c[0x28c - 0x25c];
    int mode; /* 0x28c */
};

extern char lbl_82196582[1];
extern void fn_8235F928(char *, char *, int);
extern void fn_8235FA10(char *, char *, int);
extern unsigned char fn_82536590(unsigned int *, int);

void fn_8241AFD0(Player_8241AFD0 *self, int event, unsigned int value, int force)
{
    Context_8241AFD0 *context;
    if (event != 9 && value >= self->context->cutoff) {
        context = self->context;
        if (self == context->active) {
            fn_8235FA10((char *)context, context->fallback, force);
        }
        return;
    }
    switch (event) {
    case 2:
        context = self->context;
        if (self == context->active) {
            fn_8235FA10((char *)context, lbl_82196582, force);
        }
        break;
    case 3:
        context = self->context;
        if (self == context->active) {
            fn_8235FA10((char *)context, lbl_82196582, force);
        }
        break;
    case 6:
        context = self->context;
        if (self == context->active) {
            fn_8235FA10((char *)context, lbl_82196582, force);
        }
        break;
    case 7:
        context = self->context;
        if (self == context->active) {
            fn_8235FA10((char *)context, context->seven, force);
        }
        break;
    case 8:
        context = self->context;
        if (self->value > context->limit) {
            if (self == context->active) {
                fn_8235F928((char *)context, context->above, force);
            }
        } else if (self == context->active) {
            fn_8235F928((char *)context, context->below, force);
        }
        break;
    case 9:
        context = self->context;
        if (self == context->active) {
            fn_8235F928((char *)context, lbl_82196582, force);
        }
        break;
    case 10:
        if (self->mode == 6 || self->mode == 7) {
            context = self->context;
            if (self == context->active) {
                fn_8235FA10((char *)context, context->tenAlternate, force);
            }
        } else {
            context = self->context;
            if (self == context->active) {
                fn_8235F928((char *)context, context->ten, force);
            }
        }
        break;
    case 11:
    case 13:
        if (self->mode == 6 || self->mode == 7) {
            context = self->context;
            if (self == context->active) {
                fn_8235FA10((char *)context, context->alternate, force);
            }
        } else {
            context = self->context;
            if (self == context->active) {
                fn_8235FA10((char *)context, context->regular, force);
            }
        }
        break;
    default:
        context = self->context;
        if (self == context->active && context->enabled && context->initialized && context->ready) {
            fn_82536590(&context->timer, 0);
        }
        break;
    case 1:
        return;
    }
}
