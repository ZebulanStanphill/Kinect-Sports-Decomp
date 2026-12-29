extern void *fn_8265C9E0(unsigned int size);
extern unsigned int lbl_821A8D8C;
extern unsigned int lbl_821C075C;
extern unsigned int lbl_821C0784;
extern unsigned int lbl_821C079C;
extern unsigned int lbl_821C07B4;
extern unsigned int lbl_821C07CC;
extern unsigned int lbl_821C07E4;
extern unsigned int lbl_821C07FC;
extern unsigned int lbl_821C0814;

typedef struct Block_824C1DE0 {
    void *vt;
    int use;
    int weak;
    int pad;
    unsigned char obj[0x28];
} Block_824C1DE0;

typedef struct SharedPtr_824C1DE0 {
    void *obj;
    Block_824C1DE0 *ctrl;
} SharedPtr_824C1DE0;

typedef struct Functor_824C1DE0 {
    void *vt;
    int *self;
    int pad[2];
    struct Functor_824C1DE0 *ptr;
} Functor_824C1DE0;

typedef struct Name_824C1DE0 {
    int data[7];
} Name_824C1DE0;

extern void *fn_82230110(Name_824C1DE0 *, const char *);
extern void fn_82230300(Name_824C1DE0 *, int, unsigned int);
extern void fn_82297DB0(void *, int, unsigned int);
extern void fn_824C04E0(int *, int);
extern int *fn_824C2900(int *, const Name_824C1DE0 *);
extern void fn_824C2A28(void *, int, Functor_824C1DE0 *);

#define ADD_HANDLER(LBL, ID)                                                                                 \
    b = (Block_824C1DE0 *)fn_8265C9E0(0x38);                                                                 \
    if (b != 0) {                                                                                            \
        b->vt = &lbl_821A8D8C;                                                                               \
        b->use = 1;                                                                                          \
        b->weak = 1;                                                                                         \
        if ((void *)b->obj != 0) {                                                                           \
            f.ptr = &f;                                                                                      \
            f.vt = &LBL;                                                                                     \
            f.self = self;                                                                                   \
            fn_824C2A28(b->obj, ID, &f);                                                                     \
        }                                                                                                    \
    } else {                                                                                                 \
        b = 0;                                                                                               \
    }                                                                                                        \
    sp.ctrl = b;                                                                                             \
    sp.obj = (void *)((unsigned int)b + 0x10);                                                               \
    (*(void (**)(int *, SharedPtr_824C1DE0 *))(*self + 4))(self, &sp);

int *fn_824C1DE0(int *self, int owner)
{
    Block_824C1DE0 *b;
    SharedPtr_824C1DE0 sp;
    Functor_824C1DE0 f;
    Name_824C1DE0 name;

    fn_82230110(&name, "olympus::review::Manager::m_stateMachine");
    fn_824C2900(self, &name);
    *self = (int)&lbl_821C075C;
    fn_82230300(&name, 1, 0);
    self[0x11] = 0;
    {
        int *current = &self[0x12];
        *current = 0;
    }
    self[0x13] = 0;
    self[0x14] = 1;
    self[0x15] = 0xfe;
    self[0x16] = owner;
    self[0x17] = 0;
    self[0x1a] = 0;
    self[0x1b] = 0;
    fn_82297DB0(self + 0x1c, 0, 0);

    ADD_HANDLER(lbl_821C0784, 1)
    ADD_HANDLER(lbl_821C079C, 2)
    ADD_HANDLER(lbl_821C07B4, 3)
    ADD_HANDLER(lbl_821C07CC, 4)
    ADD_HANDLER(lbl_821C07E4, 6)
    ADD_HANDLER(lbl_821C07FC, 7)
    ADD_HANDLER(lbl_821C0814, 5)

    fn_824C04E0(self, 1);
    return self;
}
