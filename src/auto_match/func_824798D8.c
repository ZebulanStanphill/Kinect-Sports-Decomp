typedef struct Pair_824798D8 {
    void *ptr, *owner;
} Pair_824798D8;

typedef struct Resources_824798D8 {
    int first, second, third;
    char pad[0x590];
} Resources_824798D8;

typedef struct Args_824798D8 {
    char pad[0x44];
    void *context;
    int stadium, a, b;
    Resources_824798D8 resources;
} Args_824798D8;

typedef struct Config_824798D8 {
    char data[0x18d8];
} Config_824798D8;

typedef struct Machine_824798D8 {
    void (**vt)(struct Machine_824798D8 *, Pair_824798D8 *);
    char rest[0x40];
} Machine_824798D8;

typedef struct Frontend_824798D8 {
    void *vt;
    char pad4[0x24];
    Resources_824798D8 resources;
    Pair_824798D8 *first, *second;
    void *context, *service;
    char pad5d4[12];
    char camera[0x180];
    int a, b, c, d;
    void *stadium;
    int unused;
    Config_824798D8 config;
    char pad2050[0x38];
    Machine_824798D8 machine;
    int state;
} Frontend_824798D8;

typedef struct Control_824798D8 {
    void *vt;
    int strong, weak;
    char data[0xa8];
} Control_824798D8;

extern char lbl_821BD3D0[], lbl_821AD588[];
extern void (*lbl_821BE890[])(Machine_824798D8 *, Pair_824798D8 *);

extern struct Flags_824798D8 {
    unsigned char load, restore, pad[3], active, unused, ready;
} lbl_832766F0;

extern Config_824798D8 lbl_8328E788, lbl_83290060;
extern void fn_82520D38(Frontend_824798D8 *, Args_824798D8 *);
extern void *fn_82512B08(int, int);
extern void *fn_8265C9E0(unsigned);
extern void *fn_82528B78(void *, int *, const char *);
extern void fn_82484210(Config_824798D8 *, int *, int *, void *);
extern void fn_82230110(void *, const char *);
extern void fn_82487180(Machine_824798D8 *, void *);
extern void fn_82230300(void *, int, int);
extern void fn_82561778(void *, const char *, int);
extern void XMemCpy(void *, const void *, unsigned);
extern void XMemSet(void *, int, unsigned);
extern void *fn_8266EC60(void);
extern Pair_824798D8 *fn_8266EF20(Pair_824798D8 *, void *, int *, int, int, unsigned);
extern void fn_823F2E20(Pair_824798D8 *, Pair_824798D8 *);
extern void fn_822315A0(void *);
extern void fn_82473568(void *, int *, void *);
extern Pair_824798D8 *fn_82365BD8(Pair_824798D8 *, Pair_824798D8 *);
extern void fn_824C04E0(Machine_824798D8 *, int);
extern void fn_82F4DE00(int);

static __forceinline Pair_824798D8 *loadResource(int *key, Pair_824798D8 *result)
{
    Pair_824798D8 *p = (Pair_824798D8 *)fn_8265C9E0(sizeof(*p));
    if (p) {

        p->ptr = 0;
        p->owner = 0;
        fn_823F2E20(p, fn_8266EF20(result, fn_8266EC60(), key, 0, 0, 0x18280143));
        if (result->owner)
            fn_822315A0(result->owner);
        return p;
    }
    return 0;
}

Frontend_824798D8 *fn_824798D8(Frontend_824798D8 *self, Args_824798D8 *args)
{
    char name[0x20];
    void *stadium;
    Machine_824798D8 *machine;
    Control_824798D8 *control, *rep;
    Pair_824798D8 state, tmp1, tmp2, copy;
    fn_82520D38(self, args);
    self->vt = lbl_821BD3D0;
    self->first = 0;
    self->second = 0;
    self->context = args->context;
    self->service = fn_82512B08(0, 1);
    self->a = 0;
    self->b = 0;
    self->c = 0;
    self->d = 0;
    stadium = fn_8265C9E0(0x24);
    self->stadium = stadium ? fn_82528B78(stadium, &args->stadium, "stadium") : 0;
    fn_82484210(&self->config, &args->a, &args->b, args->context);
    fn_82230110(name, "Frontend State Machine");
    machine = &self->machine;
    fn_82487180(machine, name);
    machine->vt = lbl_821BE890;
    fn_82230300(name, 1, 0);
    self->state = 0;
    fn_82561778(self->camera, "FrontendCamera", 0);
    lbl_832766F0.ready = 1;
    lbl_832766F0.active = 0;
    if (lbl_832766F0.restore)
        XMemCpy(&self->config, &lbl_8328E788, sizeof(self->config));
    else
        XMemSet(&lbl_8328E788, 0, sizeof(self->config));
    if (lbl_832766F0.load)
        XMemCpy(&self->config, &lbl_83290060, sizeof(self->config));
    XMemCpy(&self->resources, &args->resources, sizeof(self->resources));
    self->first = loadResource(&self->resources.first, &tmp1);
    self->second = loadResource(&self->resources.second, &tmp2);
    rep = 0;
    control = (Control_824798D8 *)fn_8265C9E0(sizeof(*control));
    if (control) {
        control->strong = 1;
        control->weak = 1;
        control->vt = lbl_821AD588;
        if (control->data)
            fn_82473568(control->data, &self->resources.third, self->context);
        rep = control;
    }
    state.ptr = (void *)((unsigned)rep + 12);
    state.owner = rep;
    machine->vt[1](machine, fn_82365BD8(&copy, &state));
    fn_824C04E0(machine, 1);
    fn_82F4DE00(1);
    if (rep)
        fn_822315A0(rep);
    return self;
}
