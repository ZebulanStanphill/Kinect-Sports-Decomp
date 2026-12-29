#include <string.h>

struct Color_82740A18 {
    float values[8];
};

typedef struct Matrix_82740A18 {
    float a, c, tx, b, d, ty;
} Matrix_82740A18;

typedef struct Geometry_82740A18 {
    int x, y;
    double xScale, yScale, rotation;
    Matrix_82740A18 original;
} Geometry_82740A18;
typedef struct Character_82740A18 Character_82740A18;

typedef struct CharacterVTable_82740A18 {
    void *unused;
    void (*invalidate)(Character_82740A18 *);
    void *reserved[3];
    void (*update)(Character_82740A18 *, int);
} CharacterVTable_82740A18;

struct Character_82740A18 {
    CharacterVTable_82740A18 *vt;
    int refs;
    char pad[0x1c];
    struct Color_82740A18 color;
    Matrix_82740A18 matrix;
};

typedef struct Transform_82740A18 {
    char pad[0x20];
    void *handle, *root;
} Transform_82740A18;
typedef struct Interface_82740A18 Interface_82740A18;

struct Interface_82740A18 {
    struct {
        void *reserved[2];
        int (*type)(Interface_82740A18 *);
    } *vt;
};

typedef struct Object_82740A18 {
    char pad[8];
    unsigned int refs;
    int reserved;
    Interface_82740A18 interface;
    char pad14[0x1c];
    struct Color_82740A18 color;
} Object_82740A18;

typedef struct StringNode_82740A18 {
    const char *text;
} StringNode_82740A18;

extern const char lbl_820123F8[], lbl_820123E8[], lbl_820123E0[];

extern Character_82740A18 *fn_8269A678(void *, void *);
extern Object_82740A18 *fn_82696958(void *, void *);
extern void fn_826824B0(Object_82740A18 *);
extern void fn_8267C498(Character_82740A18 *);
extern unsigned char fn_826C1BA0(Transform_82740A18 *, void *, StringNode_82740A18 **, void *,
                                 unsigned char *);
extern void fn_82741A50(Matrix_82740A18 *, Object_82740A18 *, void *);
extern Geometry_82740A18 *fn_82681930(Geometry_82740A18 *);
extern void fn_8269AFB8(Character_82740A18 *, Geometry_82740A18 *);
extern void fn_8269B930(Character_82740A18 *, Geometry_82740A18 *);
extern double fn_8268CE70(Matrix_82740A18 *);
extern double fn_8268CE78(Matrix_82740A18 *);
extern double fn_8268CEB0(Matrix_82740A18 *);
extern double fn_8268CE80(Matrix_82740A18 *);
extern double fn_8268CE98(Matrix_82740A18 *);

static __forceinline void copyMatrix(Matrix_82740A18 *dstMatrix, const Matrix_82740A18 *mat)
{
    dstMatrix->a = mat->a;
    dstMatrix->c = mat->c;
    dstMatrix->tx = mat->tx;
    dstMatrix->b = mat->b;
    dstMatrix->d = mat->d;
    dstMatrix->ty = mat->ty;
}

unsigned char fn_82740A18(Transform_82740A18 *self, void *env, StringNode_82740A18 **name, void *value,
                          unsigned char *flags)
{
    const char *text = (*name)->text;
    if (strcmp(text, lbl_820123F8) == 0)
        return 1;
    if (strcmp(text, lbl_820123E8) == 0) {
        Character_82740A18 *target;
        Object_82740A18 *obj;
        if (self->handle) {
            target = fn_8269A678(self->root, self->handle);
            if (!target)
                return 1;
            target->refs++;
            obj = fn_82696958(value, env);
            if (obj) {
                unsigned int *refs = &obj->refs;
                *refs = (*refs + 1) & 0x8fffffff;
                if (obj->interface.vt->type(&obj->interface) == 0x12) {
                    target->color = obj->color;
                    target->vt->invalidate(target);
                    target->vt->update(target, 0);
                }
                fn_826824B0(obj);
            }
            fn_8267C498(target);
        }
        return 1;
    }
    if (strcmp(text, lbl_820123E0) == 0) {
        Character_82740A18 *target;
        Object_82740A18 *obj;
        if (self->handle) {
            target = fn_8269A678(self->root, self->handle);
            if (!target)
                return 1;
            target->refs++;
            obj = fn_82696958(value, env);
            if (obj) {
                unsigned int *refs = &obj->refs;
                *refs = (*refs + 1) & 0x8fffffff;
                if (obj->interface.vt->type(&obj->interface) == 0xf) {
                    Matrix_82740A18 m;
                    Geometry_82740A18 geometry;
                    fn_82741A50(&m, obj, env);
                    /* Convert pixel translations to twips. */
                    m.tx *= 20.0f;
                    m.ty *= 20.0f;
                    copyMatrix(&target->matrix, &m);
                    fn_82681930(&geometry);
                    fn_8269AFB8(target, &geometry);
                    geometry.x = (int)fn_8268CE70(&m);
                    geometry.y = (int)fn_8268CE78(&m);
                    geometry.rotation = fn_8268CEB0(&m) * 57.29577951308232;
                    geometry.xScale = fn_8268CE80(&m) * 100.0;
                    geometry.yScale = fn_8268CE98(&m) * 100.0;
                    fn_8269B930(target, &geometry);
                }
                fn_826824B0(obj);
            }
            fn_8267C498(target);
        }
        return 1;
    }
    return fn_826C1BA0(self, env, name, value, flags);
}
