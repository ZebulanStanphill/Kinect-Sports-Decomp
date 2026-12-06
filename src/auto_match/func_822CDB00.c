typedef struct Entry_822CDB00 {
    char pad0[0x8];
    unsigned int kind; // 0x08
} Entry_822CDB00;

typedef struct Table_822CDB00 {
    Entry_822CDB00 **entries; // 0x00
    char pad4[0xc];
    int current; // 0x10
} Table_822CDB00;

typedef struct Desc_822CDB00 {
    char pad0[0x8];
    Table_822CDB00 ***tables; // 0x08
} Desc_822CDB00;

typedef struct SharedPtr_822CDB00 {
    void *ptr; // 0x00
    void *rep; // 0x04
} SharedPtr_822CDB00;

typedef struct Id_822CDB00 {
    unsigned int value;
} Id_822CDB00;

typedef struct Global_822CDB00 {
    char pad0[0x14];
    Id_822CDB00 id; // 0x14
} Global_822CDB00;

typedef struct Obj_822CDB00 {
    char pad0[0x24];
    int active; // 0x24
    char pad28[0x4];
    int mode; // 0x2c
    char pad30[0xd8];
    float scaleA;  // 0x108
    float scaleB;  // 0x10c
    void *systemA; // 0x110
    void *systemB; // 0x114
    char pad118[0x90];
    SharedPtr_822CDB00 controller; // 0x1a8
    char controllerArgs[0x10];     // 0x1b0
    Desc_822CDB00 *desc;           // 0x1c0
    char pad1c4[0x14];
    float valueD8; // 0x1d8
    float valueDC; // 0x1dc
    float valueE0; // 0x1e0
} Obj_822CDB00;

extern Global_822CDB00 *fn_8225F160(void);
extern void *fn_8265C9E0(unsigned int size);
extern char *fn_822D0068(void *mem, void *args, Id_822CDB00 *id);
extern void fn_822315A0(void *controller);
extern void fn_822D1720(void *system, Obj_822CDB00 *self, Desc_822CDB00 *desc, void *controller);
extern void fn_822D4178(void *system, Obj_822CDB00 *self, Desc_822CDB00 *desc);
extern void fn_822D1E70(void *system, Obj_822CDB00 *self, Desc_822CDB00 *desc);
extern float fn_822CF9D8(Obj_822CDB00 *self, int index);

static __forceinline void SwapPointers(void **left, void **right)
{
    void *tmp = *left;

    *left = *right;
    *right = tmp;
}

static __forceinline void SharedReset(SharedPtr_822CDB00 *sp, char *rep)
{
    void *old = rep;

    SwapPointers(&sp->rep, &old);
    sp->ptr = rep + 0xc;
    if (old != 0) {
        fn_822315A0(old);
    }
}

static __forceinline void *SharedGet(SharedPtr_822CDB00 *sp)
{
    return sp->ptr;
}

void fn_822CDB00(Obj_822CDB00 *self, Desc_822CDB00 *desc)
{
    Id_822CDB00 id;
    Global_822CDB00 *global;
    void *mem;
    char *controller;
    Table_822CDB00 *table;
    void *system;
    float base;
    float result;

    self->desc = desc;
    global = fn_8225F160();
    id = global->id;
    mem = fn_8265C9E0(0xc4);
    if (mem != 0) {
        controller = fn_822D0068(mem, self->controllerArgs, &id);
    } else {
        controller = 0;
    }
    SharedReset(&self->controller, controller);
    fn_822D1720(self->systemA, self, self->desc, SharedGet(&self->controller));
    system = self->systemB;
    desc = self->desc;
    table = **desc->tables;
    if (table->entries[table->current]->kind == 1 && self->mode == 1) {
        fn_822D4178(system, self, desc);
    } else {
        fn_822D1E70(system, self, desc);
    }
    if (self->active == 0) {
        base = 1.0f;
        self->valueDC = base;
        self->valueD8 = base;
        self->valueE0 = 0.0f;
        result = fn_822CF9D8(self, 0);
        self->scaleA = result * 3.0f + 4.0f;
        self->scaleB = (result + base) * 4.0f;
    }
}
