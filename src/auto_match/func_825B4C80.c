typedef struct Material_825B4C80 {
    char *name;     /* 0x00 */
    void *texture;  /* 0x04 */
    char *name2;    /* 0x08 */
    void *texture2; /* 0x0c */
    char pad10[0x10];
} Material_825B4C80;

typedef struct Slot_825B4C80 {
    char pad0[0x10];
    int missing; /* 0x10 */
    char pad14[0xc];
} Slot_825B4C80;

typedef struct Model_825B4C80 {
    char pad0[0x1c];
    unsigned int textureCount; /* 0x1c */
    char pad20[0x98 - 0x20];
    void **textures; /* 0x98 */
    char pad9c[0x128 - 0x9c];
    Material_825B4C80 *materials; /* 0x128 */
    unsigned int materialCount;   /* 0x12c */
} Model_825B4C80;

typedef struct Owner_825B4C80 {
    Model_825B4C80 *model;
} Owner_825B4C80;

extern int fn_82851580(int context, Model_825B4C80 *model);
extern unsigned int fn_8265BF48(char *name, char delim);
extern void *fn_8251F720(unsigned int *name, int flags);
extern unsigned int fn_8251F468(unsigned int *name, void **out, int kind, void *async, void *callback,
                                void *a, void *b, void *c);
extern int fn_82839198(void *context, void *texture);
extern int fn_82837BA0(const char *name, void *texture);
extern void *fn_82522DF8(unsigned int size);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern int fn_82851760(Model_825B4C80 *model, char *key, int index, void **out);
extern void fn_82851858(void *node, char **out);
extern int fn_82526A20(char *a, const char *b);
extern void fn_82569C38(unsigned int *key, Slot_825B4C80 *target, void *async);

void fn_825B4C80(Owner_825B4C80 *owner, Slot_825B4C80 **out, void *async)
{
    unsigned int i;

    fn_82851580(0, owner->model);
    for (i = 0; i < owner->model->materialCount; i++) {
        unsigned int hash;
        void *texture = owner->model->materials[i].texture;
        if (texture == 0) {
            char *name2;
            hash = fn_8265BF48(owner->model->materials[i].name, 0);
            if (async == 0) {
                owner->model->materials[i].texture = fn_8251F720(&hash, 0);
            } else {
                fn_8251F468(&hash, &owner->model->materials[i].texture, 3, async, 0, 0, 0, 0);
            }
            name2 = owner->model->materials[i].name2;
            if (name2 != 0 && *name2 != 0) {
                hash = fn_8265BF48(name2, 0);
                if (async == 0) {
                    owner->model->materials[i].texture2 = fn_8251F720(&hash, 0);
                } else {
                    fn_8251F468(&hash, &owner->model->materials[i].texture2, 3, async, 0, 0, 0, 0);
                }
            }
        } else {
            fn_82839198(0, texture);
        }
    }
    if (owner->model->textureCount != 0) {
        *out = (Slot_825B4C80 *)fn_82522DF8(owner->model->textureCount << 5);
        for (i = 0; i < owner->model->textureCount; i++) {
            if (owner->model->textures[i] != 0) {
                fn_82837BA0(0, owner->model->textures[i]);
            } else {
                char *found;
                void *node;
                unsigned int key;
                char name[0x20];
                found = 0;
                fn_82526C70(name, 0x20, "texturefile%d", i);
                if (fn_82851760(owner->model, name, 0, &node) != 0) {
                    fn_82851858(node, &found);
                }
                if (found != 0) {
                    if (fn_82526A20(found, "EnvMapShared") != 0) {
                        key = fn_8265BF48(found, 0);
                        fn_82569C38(&key, &(*out)[i], async);
                    }
                } else {
                    (*out)[i].missing = 1;
                }
            }
        }
    } else {
        *out = 0;
    }
}
