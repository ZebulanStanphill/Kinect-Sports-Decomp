typedef struct Desc_82557E40 {
    unsigned short size; /* 0x000 */
    char pad002[0x40];
    char name[0x40]; /* 0x042 */
    char pad082[2];
    int owner; /* 0x084 */
    char pad088[0x28];
    float scale; /* 0x0b0 */
    char pad0b4[0x20];
    void *model; /* 0x0d4 */
    int pad0d8;
    void *texture;  /* 0x0dc */
    void *material; /* 0x0e0 */
    char pad0e4[0x4dc];
    float pos[2];   /* 0x5c0 */
    float size3[3]; /* 0x5c8 */
} Desc_82557E40;    /* 0x5d4 */

typedef struct Object_82557E40 {
    char pad000[0xb50];
    int spawned; /* 0xb50 */
} Object_82557E40;

typedef struct Spawner_82557E40 {
    int owner;               /* 0x00 */
    Object_82557E40 *object; /* 0x04 */
    char pad08[0xc];
    int key;        /* 0x14 */
    float pos[2];   /* 0x18 */
    float size3[3]; /* 0x20 */
} Spawner_82557E40;

typedef struct Name_82557E40 {
    const char *text;
} Name_82557E40;

extern Desc_82557E40 *fn_825B6CE0(int *key);
extern void fn_82529508(Desc_82557E40 *desc);
extern Name_82557E40 *fn_82587B68(int i);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern void fn_82558210(Desc_82557E40 *desc, int kind);
extern unsigned int fn_82587AC0(const char *key);
extern Object_82557E40 *fn_82529A38(unsigned int def, Desc_82557E40 *desc, int flags);
extern void fn_82522ED8(void *p);

static __forceinline int IsSet(void **handle)
{
    if (handle == 0)
        return 0;
    return *handle != 0;
}

void fn_82557E40(Spawner_82557E40 *self, void **model, void **texture, void **material)
{
    Desc_82557E40 local;
    Desc_82557E40 *desc;
    Desc_82557E40 *copy;
    Object_82557E40 *object;
    unsigned int def;

    copy = fn_825B6CE0(&self->key);
    if (copy == 0) {
        fn_82529508(&local);
        fn_82526C70(local.name, 0x40, "objDefId_%s", fn_82587B68(4)->text);
        local.size = 0x5d4;
        fn_82558210(&local, 8);
        local.size3[0] = 1.0f;
        local.size3[1] = 1.0f;
        local.size3[2] = 1.0f;
        local.texture = 0;
        local.pos[0] = 0.0f;
        local.pos[1] = 0.0f;
        desc = &local;
    } else {
        desc = copy;
    }
    desc->pos[0] = self->pos[0];
    desc->pos[1] = self->pos[1];
    desc->size3[0] = self->size3[0];
    desc->size3[1] = self->size3[1];
    desc->size3[2] = self->size3[2];
    desc->owner = self->owner;
    desc->scale = 1.0f;
    if (*model != 0) {
        desc->model = *model;
    }
    if (IsSet(texture)) {
        desc->texture = *texture;
        if (IsSet(material)) {
            desc->material = *material;
        }
    }
    def = fn_82587AC0(desc->name + 9);
    object = fn_82529A38(def, desc, 0);
    self->object = object;
    object->spawned = 1;
    if (copy != 0) {
        fn_82522ED8(copy);
    }
}
