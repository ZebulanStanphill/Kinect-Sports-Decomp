typedef struct SmartPtr_82287638 {
    void *ptr;
    void *rc;
} SmartPtr_82287638;

typedef struct WidgetA_82287638 {
    char pad0[0x478];
    int count;
    char pad47c[0x144];
    void *list;
} WidgetA_82287638;

typedef struct WidgetB_82287638 {
    char pad0[0x2cc];
    void *list;
} WidgetB_82287638;

typedef struct Manager_82287638 {
    char pad0[0x44];
    int mode;
    char pad48[0x24];
    int busy;
    char pad70[0xc];
    int arg7c;
    char pad80[0xc];
    void *pending;
} Manager_82287638;

typedef struct Self_82287638 {
    char pad0[0x5d0];
    int info5d0;
    char pad5d4[0x2c];
    int curState;
    int nextState;
    int pad608;
    WidgetA_82287638 *widget60c;
    WidgetA_82287638 *widget610;
    WidgetA_82287638 *widget614;
    WidgetB_82287638 *widget618;
    char pad61c[0x7c];
    void *loc;
    Manager_82287638 *mgr;
    char pad6a0[0x124];
    int flag7c4;
    int flag7c8;
    char pad7cc[0x404];
    int labelBd0;
    char padBd4[0x620];
    void *hud;
} Self_82287638;

extern void fn_82267750(void *list, int index);
extern SmartPtr_82287638 *fn_822889C0(SmartPtr_82287638 *out, Self_82287638 *self);
extern void fn_8228B6A8(SmartPtr_82287638 *sp);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_822794D0(void *mem, int *info, int a, int b, int c);
extern void fn_82280798(Manager_82287638 *mgr, SmartPtr_82287638 *sp, void *zero, unsigned char flag);
extern void fn_822886B0(Self_82287638 *self);
extern void fn_82284A40(void *hud, void *text, int zero);
extern void fn_8228A420(Self_82287638 *self);
extern void fn_82286EA8(WidgetA_82287638 *w);
extern void fn_82268330(WidgetA_82287638 *w);
extern void fn_8265CA20(void *p);
extern void fn_82286F08(WidgetB_82287638 *w);
extern void fn_8228A5F0(Self_82287638 *self);
extern void fn_82288A50(Self_82287638 *self);
extern int fn_82528BF8(void *loc, const char *key, unsigned short *buf, unsigned int len, int a, int b);
extern void fn_82288CD8(Self_82287638 *self);
extern void fn_82288DD8(Self_82287638 *self);
extern void fn_822888F0(SmartPtr_82287638 *out, Self_82287638 *self);
extern void fn_8266F628(void *obj, int flag);
extern void fn_822315A0(void *rc);
extern void fn_82289258(Self_82287638 *self, const char *title, const char *body, const char *yes,
                        const char *no, void (*cb)(void), void *arg);
extern void fn_82288FB8(Self_82287638 *self);
extern void fn_82289580(Self_82287638 *self);
extern void fn_82289710(Self_82287638 *self);
extern void fn_822897B8(Self_82287638 *self);
extern void fn_8228AE00(void);
extern void fn_8228AEA0(void);
extern void fn_82289930(void);
extern void fn_822899F0(void);
extern void fn_82289A68(void);
extern unsigned short lbl_820E975C;
extern char lbl_82196344[];

void fn_82287638(Self_82287638 *self)
{
    int next = self->nextState;
    int cur = self->curState;
    Manager_82287638 *mgr;
    SmartPtr_82287638 tmp1;
    SmartPtr_82287638 tmp2;

    if (next == cur) {
        return;
    }
    mgr = self->mgr;
    if (mgr->mode == 0 || mgr->mode == 2 || mgr->pending != 0 || mgr->busy != 0) {
        return;
    }

    switch (cur) {
    case 1:
        if (next != 0xf && next != 0xe) {
            fn_8228B6A8(fn_822889C0(&tmp1, self));
            if (self->nextState != 10 && self->nextState != 4) {
                Manager_82287638 *m = self->mgr;
                SmartPtr_82287638 sp;
                void *mem;
                sp.rc = 0;
                mem = fn_8265C9E0(0x130);
                if (mem != 0) {
                    sp.ptr = fn_822794D0(mem, &self->info5d0, 1, 1, m->arg7c);
                } else {
                    sp.ptr = 0;
                }
                fn_82280798(m, &sp, 0, 1);
                fn_822886B0(self);
            }
            if (self->flag7c4 == 0) {
                fn_82284A40(self->hud, &self->labelBd0, 0);
            }
        }
        break;
    case 2:
    case 3: {
        WidgetA_82287638 *w = self->widget60c;
        int i;
        for (i = 0; i < w->count; i++) {
            fn_82267750(w->list, i);
        }
        fn_82267750(w->list, 4);
        break;
    }
    case 7: {
        WidgetB_82287638 *w = self->widget618;
        int i;
        for (i = 0; i < 7; i++) {
            fn_82267750(w->list, i);
        }
        fn_82284A40(self->hud, &self->labelBd0, 0);
        break;
    }
    case 8: {
        WidgetA_82287638 *w = self->widget610;
        int i;
        for (i = 0; i < w->count; i++) {
            fn_82267750(w->list, i);
        }
        fn_82267750(w->list, 4);
        break;
    }
    case 9: {
        WidgetA_82287638 *w = self->widget614;
        if (w != 0) {
            int i;
            for (i = 0; i <= 2; i++) {
                fn_82267750(w->list, i);
            }
        }
        break;
    }
    case 10: {
        fn_8228B6A8(fn_822889C0(&tmp2, self));
        if (self->nextState != 1) {
            Manager_82287638 *m = self->mgr;
            SmartPtr_82287638 sp;
            void *mem;
            sp.rc = 0;
            mem = fn_8265C9E0(0x130);
            if (mem != 0) {
                sp.ptr = fn_822794D0(mem, &self->info5d0, 1, 1, m->arg7c);
            } else {
                sp.ptr = 0;
            }
            fn_82280798(m, &sp, 0, 1);
            fn_822886B0(self);
        }
        break;
    }
    case 14:
        fn_8228A420(self);
        break;
    }

    switch (self->nextState) {
    case 1:
        if (self->widget60c != 0) {
            fn_82286EA8(self->widget60c);
            self->widget60c = 0;
        }
        if (self->widget610 != 0) {
            fn_82286EA8(self->widget610);
            self->widget610 = 0;
        }
        if (self->widget614 != 0) {
            WidgetA_82287638 *w = self->widget614;
            fn_82268330(w);
            fn_8265CA20(w);
            self->widget614 = 0;
        }
        if (self->widget618 != 0) {
            fn_82286F08(self->widget618);
            self->widget618 = 0;
        }
        fn_8228A5F0(self);
        fn_82288A50(self);
        if (self->flag7c4 == 0) {
            unsigned short buf[0x100] = {lbl_820E975C};
            fn_82528BF8(self->loc, "back", buf, 0x100, 0, 1);
            fn_82284A40(self->hud, buf, 0);
        }
        break;
    case 2:
        fn_82288CD8(self);
        break;
    case 3:
        fn_82288DD8(self);
        break;
    case 4: {
        SmartPtr_82287638 sp;
        fn_822888F0(&sp, self);
        fn_8266F628(sp.ptr, 1);
        self->flag7c8 = 0;
        if (sp.rc != 0) {
            fn_822315A0(sp.rc);
        }
        break;
    }
    case 5:
        fn_82289258(self, "onlyTwoPlayers", "gameRemoveTeammate", "yes", "no", fn_8228AE00, 0);
        break;
    case 6:
        fn_82289258(self, "onlyTwoPlayers", "gameRemoveOpponent", "yes", "no", fn_8228AEA0, 0);
        break;
    case 7:
        fn_82288FB8(self);
        break;
    case 8:
        fn_82289580(self);
        break;
    case 9:
        fn_82289710(self);
        break;
    case 10:
        fn_822897B8(self);
        break;
    case 11:
        fn_82289258(self, "cantPlayLiveCoopFootballTitle", "noLiveCoopFootballRemoveOpponent", "yes", "no",
                    fn_82289930, 0);
        break;
    case 12:
        fn_82289258(self, "cantPlayLiveCoopFootballTitle", "noLiveCoopFootballRemoveTeamMate", "yes", "no",
                    fn_822899F0, 0);
        break;
    case 13:
        fn_82289258(self, "cantPlayLiveCoopFootballTitle", "cantPlayXboxLive\t", lbl_82196344, 0, fn_82289A68,
                    0);
        break;
    case 14:
        fn_8228A420(self);
        break;
    }
    self->curState = self->nextState;
}
