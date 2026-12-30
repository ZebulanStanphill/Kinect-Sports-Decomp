typedef struct Selector {
    int color;
    void *movie;
    int unused, active, enabled;
} Selector;

typedef struct Panel {
    char pad[0x4c];
    int mode, unused, index;
} Panel;

typedef struct Menu {
    char pad[12];
    int type, unused, state;
    float delay;
    char pad1[0x74 - 0x1c];
    int step;
    float timer;
    char pad2[0x8c - 0x7c];
    Panel *panel;
    char pad3[0x418 - 0x90];
    void *indicator;
    char pad4[0x440 - 0x41c];
    void *view;
    Selector *selector;
    char pad5[0x464 - 0x448];
    int alternate;
} Menu;

extern float lbl_831C6B70[];
extern char lbl_82196582[];
extern void fn_8246C028(Panel *, int);
extern void fn_82469F80(Selector *, float);
extern void fn_8246FC10(Menu *, const char *, const char *);
extern void fn_824651F0(void *, void *);
extern void fn_82672C20(void *, const char *, int, int);
extern void fn_82469038(void *, int);
extern void fn_82468FC0(void *);
extern void fn_8246EB78(Menu *, void *, const char *, const char *);
extern void fn_8246F9F0(Menu *, void *);
extern void fn_8246EC90(Menu *, void *, int, int, const char *, const char *);

void fn_82470E58(Menu *self, int next)
{
    int previous = self->state;
    const char *first, *second;
    Selector *s;
    Panel *p;
    if (next == self->state)
        return;
    self->state = next;
    switch (next) {
    case 0:
        if (!self->alternate)
            fn_8246EC90(self, (char *)self + 0x32c, 1, 1, "tickermascot", "secondtickermascot");
        self->delay = lbl_831C6B70[41];
        break;
    case 1:
        self->timer = 0.0f;
        fn_824651F0(self->view, (char *)self + 0xd8);
        fn_8246F9F0(self, (char *)self + 0xa8);
        p = self->panel;
        p->index = -1;
        p->mode = 0;
        fn_8246C028(p, 1);
        self->step = 0;
        break;
    case 2:
    case 3:
    case 4:
        self->timer = 0.0f;
        first = 0;
        second = 0;
        if (previous == 0) {
            p = self->panel;
            p->index = -1;
            p->mode = 1;
            fn_8246C028(p, 1);
        }
        s = self->selector;
        if (s->active != 1) {
            s->active = 1;
            s->enabled = 1;
            fn_82469F80(s, 45.0f);
        }
        switch (self->type) {
        case 0:
            fn_8246FC10(self, lbl_82196582, "buttonlabelquit");
            break;
        case 3:
            if (self->state == 3)
                fn_8246FC10(self, "buttonlabelmascotred", "buttonlabelback");
            else if (self->state == 4)
                fn_8246FC10(self, "buttonlabelmascotblue", "buttonlabelback");
        }
        if (self->state == 3) {
            if (previous != 4)
                fn_824651F0(self->view, self->alternate ? (char *)self + 0xe0 : (char *)self + 0xdc);
            s = self->selector;
            if (s->color != 3) {
                s->color = 3;
                fn_82672C20(s->movie, "_root.setRed", 0, 0);
            }
            fn_82469038(self->indicator, 1);
            first = "tickermascotred";
            second = "secondtickermascotred";
        } else if (self->state == 4) {
            s = self->selector;
            if (s->color != 4) {
                s->color = 4;
                fn_82672C20(s->movie, "_root.setBlue", 0, 0);
            }
            fn_82469038(self->indicator, 2);
            first = "tickermascotblue";
            second = "secondtickermascotblue";
        } else {
            fn_824651F0(self->view, self->alternate ? (char *)self + 0xe0 : (char *)self + 0xdc);
            s = self->selector;
            if (s->color != 5) {
                s->color = 5;
                fn_82672C20(s->movie, "_root.setBoth", 0, 0);
            }
            fn_82468FC0(self->indicator);
        }
        if (self->state == 3)
            fn_8246EB78(self, (char *)self + 0x35c, first, second);
        else
            fn_8246EB78(self, (char *)self + 0x360, first, second);
        break;
    }
}
