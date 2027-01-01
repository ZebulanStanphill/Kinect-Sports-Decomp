typedef struct Value_82472D48 {
    int type, flags;
    const void *data;
    int pad;
} Value_82472D48;

typedef struct Announcer_82472D48 {
    int state;
    int player, sport;
    char pad[0xa0 - 12];
    char colours[5][0x104];
    char pad5B4[0x80];
    char labels[18][0x80];
    float timer;
    char padF38[0xf4c - 0xf38];
    void *movie;
    char padF50[8];
    void *mixer, *intro, *outro;
    int padF64;
    int handle;
    int padF6C[2];
    unsigned int round, total;
    int introAPlayed, introBPlayed, outroPlayed;
} Announcer_82472D48;

extern unsigned short lbl_820E975C;
extern float lbl_831D3940[];
extern void *lbl_83276728[];
extern void fn_82473038(Announcer_82472D48 *, int);
extern void fn_827F62A8(void *, float, unsigned char);
extern unsigned char fn_827F21A0(void *, void *);
extern void fn_827F2DD0(void *, void *, float, int, int);
extern void fn_82672C20(void *, const char *, Value_82472D48 *, int);
extern void fn_824732A8(Announcer_82472D48 *, int *);
extern int fn_82528BF8(void *, const char *, unsigned short *, int, int, int);
extern int fn_82528EE0(unsigned short *, int, const unsigned short *, ...);
extern void fn_82273CD8(Value_82472D48 *, int);
extern void fn_82273C88(Value_82472D48 *);

void fn_82472D48(Announcer_82472D48 *self, int state)
{
    unsigned short label[256] = {lbl_820E975C};
    unsigned short text[256] = {lbl_820E975C};
    Value_82472D48 args[2], value, *p;
    int i;
    for (i = 0; i < 2; i++) {
        args[i].type = 0;
        args[i].flags = 0;
    }
    value.type = 0;
    value.flags = 0;
    if (self->state != state) {
        self->state = state;
        switch (state) {
        case 0: {
            void *clip;
            fn_82473038(self, self->player);
            self->timer = lbl_831D3940[1];
            clip = self->intro;
            fn_827F62A8(clip, 0.0f, 0);
            if (!fn_827F21A0(self->mixer, clip))
                fn_827F2DD0(self->mixer, clip, 0.0f, 0, 0);
            fn_82672C20(self->movie, "_root.GoToStop", &value, 0);
            fn_824732A8(self, &self->handle);
            self->introBPlayed = 0;
            self->introAPlayed = 0;
            break;
        }
        case 1: {
            const char *colour;
            self->timer = lbl_831D3940[11];
            if (self->round < self->total - 1) {
                int remaining = self->total - self->round;
                if (remaining < 0)
                    remaining = 0;
                fn_82528BF8(lbl_83276728[1], "partyroundremains", label, 256, 0, 1);
                fn_82528EE0(text, 256, label, remaining);
            } else
                fn_82528BF8(lbl_83276728[1], "partyfinalround", text, 256, 0, 1);
            fn_82528BF8(lbl_83276728[1], self->labels[self->sport], label, 256, 0, 1);
            fn_82273CD8(args, 5);
            args[0].data = label;
            fn_82273CD8(args + 1, 5);
            args[1].data = text;
            fn_82672C20(self->movie, "_root.SetText", args, 2);
            colour = self->colours[self->player];
            fn_82273CD8(&value, 4);
            value.data = colour;
            fn_82672C20(self->movie, "_root.SetColour", &value, 1);
            fn_82672C20(self->movie, "_root.GoToStart", &value, 0);
            break;
        }
        case 2:
            fn_82672C20(self->movie, "_root.GoToRoundRemaining", &value, 0);
            break;
        case 3:
            self->timer = lbl_831D3940[12];
            fn_827F62A8(self->outro, 0.0f, 0);
            fn_82672C20(self->movie, "_root.GoToOut", &value, 0);
            self->outroPlayed = 0;
            break;
        }
    }
    fn_82273C88(&value);
    p = args + 2;
    i = 1;
    do {
        --p;
        fn_82273C88(p);
        --i;
    } while (i >= 0);
}
