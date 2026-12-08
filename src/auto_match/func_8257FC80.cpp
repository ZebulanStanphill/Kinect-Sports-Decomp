struct Obj_8257FC80 {
    virtual void Destroy(int flags);
    virtual void vf04();
    virtual void Release();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void Get18(void *out);
    virtual void Get1C(void *out);

    int pad04[0x6b];
    Obj_8257FC80 *sub; /* 0x1b0 */
};

struct Entry_8257FC80 {
    Obj_8257FC80 *obj; /* 0x00 */
    float f04;         /* 0x04 */
    int pad08[6];      /* 0x08 */
    int f20;           /* 0x20 */
    int pad24[2];      /* 0x24 */
    int f2c;           /* 0x2c */
};

struct Self_8257FC80 {
    char *base;               /* 0x00 */
    Entry_8257FC80 e[4];      /* 0x04 */
};

extern "C" {
void *fn_8265C9E0(unsigned int size);
Obj_8257FC80 *fn_82549960(void *mem, int a, int b, int c, int d, int e);
void fn_825A2210(char *p, void *a, void *b);
extern float lbl_821CA45C[];
int fn_8257FC80(Self_8257FC80 *self, int param_2, int param_3);
}

int fn_8257FC80(Self_8257FC80 *self, int param_2, int param_3)
{
    char buf50[16];
    char buf60[16];
    Obj_8257FC80 *p;
    Obj_8257FC80 *s;
    void *mem;
    char *base;
    int i;

    for (i = 0; i < 4; i++) {
        if (self->e[i].obj != 0) {
            self->e[i].obj->Release();
            if (self->e[i].obj != 0) {
                self->e[i].obj->Destroy(1);
            }
            self->e[i].obj = 0;
        }
    }
    if (self->e[0].obj != 0) {
        self->e[0].obj->Release();
        if (self->e[0].obj != 0) {
            self->e[0].obj->Destroy(1);
        }
    }

    mem = fn_8265C9E0(0x200);
    if (mem != 0) {
        p = fn_82549960(mem, param_2, 0, 0, 0, 0);
    } else {
        p = 0;
    }
    self->e[0].obj = p;
    self->e[0].f2c = param_3;
    self->e[0].f20 = 0;
    base = self->base + 0xc0;
    self->e[0].f04 = lbl_821CA45C[1];
    p->sub->Get18(buf60);
    s = self->e[0].obj->sub;
    s->Get1C(buf50);
    fn_825A2210(base, buf60, buf50);
    return 0;
}
