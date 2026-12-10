#include <vector>

extern "C" void *fn_8265C9E0(unsigned int size);

extern "C" void fn_822315A0(void *rep);

struct Handle_8228E7E8 {
    void *ptr;
    void *rep;

    ~Handle_8228E7E8()
    {
        if (rep != 0)
            fn_822315A0(rep);
    }
};

struct Node_8228E7E8 {
    Node_8228E7E8 *left;
    Node_8228E7E8 *parent;
    Node_8228E7E8 *right;
    char value[0x20];
    char color;
    char isnil;
};

template <> __forceinline Node_8228E7E8 *std::_Allocate(size_t count, Node_8228E7E8 *)
{
    void *ptr = 0;
    if (count <= 0)
        count = 0;
    else if ((size_t)-1 / sizeof(Node_8228E7E8) < count ||
             (ptr = fn_8265C9E0(count * sizeof(Node_8228E7E8))) == 0)
        stdext::bad_alloc(0)._Raise();
    return (Node_8228E7E8 *)ptr;
}

struct Tree_8228E7E8 {
    int alloc;
    Node_8228E7E8 *head;
    unsigned int size;
};

struct Vector_8228E7E8 {
    int first;
    int last;
    int end;
};

struct Info_8228E7E8 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    void *f18;
    int f1c;
    int f20;
    int f24;
    int f28;
};

struct Element_82512E18 {
    unsigned int id;
    int a;
    int b;
};

template <> void std::vector<Element_82512E18>::push_back(const Element_82512E18 &value);

struct Registry_8228E7E8 {
    char pad[0x10];
    unsigned int next;
    char pad14[0x24 - 0x14];
    std::vector<Element_82512E18> list;
};

struct VideoTutorial_8228E7E8 {
    void *vtbl;
    int f4;
    int f8;
    int fc;
    int f10;
    Handle_8228E7E8 h;
    Info_8228E7E8 *f1c;
    int f20;
    Tree_8228E7E8 tree;
    int f30;
    int f34;
    Vector_8228E7E8 f38;
    int f44;
    float f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    unsigned int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    unsigned int f90;
    float f94;
};

extern "C" {
extern void *lbl_821A9C90[];

extern float lbl_82193A34;
extern void (*lbl_83276774[12])(int, int, int, const char *, const char *, int);
extern int lbl_832960A0[];
void fn_82266D28(Handle_8228E7E8 *h, int a);
void *fn_8266EC60(void);
Handle_8228E7E8 fn_8266ECF0(void *ctx, int p, int a, int b, int c, int d, int flags);
void fn_823F2E20(Handle_8228E7E8 *dst, const Handle_8228E7E8 &src);
int fn_8251F720(unsigned int *p, int a);
void fn_8239DD40(Vector_8228E7E8 *v, int n);
void fn_8266F660(void *h, int a);
void fn_8266F628(void *h, int a);
void fn_8266F678(void *h, int a);
void fn_8228F108(VideoTutorial_8228E7E8 *o, int a);
void fn_8228EDD0(VideoTutorial_8228E7E8 *o, int a, int b, int c);
void fn_8228F800(void);
void fn_82291208(void);
void fn_8228FA20(void);
void fn_82673A28(void *h, void (*cb)(void), VideoTutorial_8228E7E8 *o);
void fn_82673BC0(void *h, void (*cb)(void), VideoTutorial_8228E7E8 *o);
void fn_82673C58(void *h, void (*cb)(void), VideoTutorial_8228E7E8 *o, int a);
Registry_8228E7E8 *fn_82512C30(void);
void fn_82512CC8(Registry_8228E7E8 *m);
Info_8228E7E8 *fn_82554D38(void);
int fn_8266E408(float f);
void fn_82554E20(Info_8228E7E8 *info, int *p);
void fn_82BFEB90(void *p, int *q);
}

// The original inlines a registry function like fn_82512B08, for the registry's second list.
static __forceinline unsigned int Register(Registry_8228E7E8 *m, int callback, int context)
{
    Element_82512E18 e;
    unsigned int id;
    id = m->next + 1;
    e.a = callback;
    e.b = context;
    m->next = id;
    e.id = id;
    if (id <= 0) {
        id++;
        m->next = id;
        e.id = id;
    }
    m->list.push_back(e);
    fn_82512CC8(m);
    return e.id;
}

extern "C" VideoTutorial_8228E7E8 *fn_8228E7E8(VideoTutorial_8228E7E8 *self, int a, int p3, int *p5,
                                               unsigned int *p6, int p8, int p9, float f, int s54, int s5c,
                                               int s64, int s6c, int s74, int s7c, int s84)
{
    self->f10 = a;
    self->f8 = 0;
    self->vtbl = lbl_821A9C90;
    self->f4 = 1;
    self->fc = 0;
    Handle_8228E7E8 *h = &self->h;
    h->ptr = 0;
    h->rep = 0;
    fn_82266D28(h, 0);
    self->f1c = 0;
    Tree_8228E7E8 *t = &self->tree;
    t->size = 0;
    t->head = std::_Allocate(1, (Node_8228E7E8 *)0);
    t->head->left = t->head;
    t->head->parent = t->head;
    t->head->right = t->head;
    t->head->color = 1;
    t->head->isnil = 1;
    self->f34 = 0;
    Vector_8228E7E8 *v = &self->f38;
    v->first = 0;
    v->last = 0;
    v->end = 0;
    self->f48 = f;
    self->f94 = 0.0f;
    self->f4c = s64;
    self->f50 = 0;
    self->f54 = 0;
    self->f58 = s74;
    self->f5c = s7c;
    self->f60 = 0;
    self->f64 = 0;
    self->f68 = 0;
    self->f6c = 0;
    self->f70 = 0;
    self->f74 = 1;
    self->f78 = s6c;
    self->f7c = 0;
    self->f80 = 0;
    self->f84 = 0;
    self->f88 = 0;
    self->f8c = 0;
    self->f90 = 0;
    self->f20 = *p5;
    if (*p6 != 0)
        self->f34 = fn_8251F720(p6, 0);
    fn_8239DD40(v, 2);
    fn_823F2E20(&self->h, fn_8266ECF0(fn_8266EC60(), p3, 1, 0, -1, 0, 0x18280143));
    fn_8266F660(self->h.ptr, 1);
    if (s84 != 0)
        fn_8266F628(self->h.ptr, 1);
    fn_8228F108(self, p9);
    fn_8228EDD0(self, s54, s5c, p8);
    fn_8266F678(self->h.ptr, 1);
    fn_82673A28(self->h.ptr, fn_8228F800, self);
    fn_82673BC0(self->h.ptr, fn_82291208, self);
    fn_82673C58(self->h.ptr, fn_8228FA20, self, 1);
    if (self->f58 != 0 && self->f60 == 0) {
        if (self->f5c == 0 && lbl_83276774[1] != 0)
            lbl_83276774[1](
                0, 0, 1, "ui::VideoTutorial::OpenWipeEffect",
                "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\ui\\ui_videotutorial.cpp", 0x2b5);
        self->f60 = 1;
    }
    if (self->f64 == 0) {
        self->f64 = Register(fn_82512C30(), 0, 1);
    }
    self->f1c = fn_82554D38();
    if (self->f8c == 0) {
        lbl_832960A0[74]++;
        self->f8c = 1;
    }
    if (self->f90 == 0) {
        fn_8266EC60();
        self->f90 = fn_8266E408(lbl_82193A34);
    }
    fn_82554E20(self->f1c, &self->f20);
    Info_8228E7E8 *info = self->f1c;
    info->f20 = 0;
    info->f1c = 0;
    info->f24 = 0x500;
    info->f28 = 0x2d0;
    if (info->f18 != 0)
        fn_82BFEB90(info->f18, &info->f1c);
    return self;
}
