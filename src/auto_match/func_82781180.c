typedef struct Tri_82781180 {
    unsigned int v[3];
} Tri_82781180;

typedef struct TriList_82781180 {
    unsigned int count; /* 0x00 */
    char pad04[0x0c - 0x04];
    Tri_82781180 **blocks; /* 0x0c */
} TriList_82781180;

typedef struct Strip_82781180 {
    unsigned int count;
    char pad04[0x0c];
} Strip_82781180;

typedef struct Builder_82781180 {
    char pad000[5];
    unsigned char enabled; /* 0x005 */
    char pad006[0x184 - 0x006];
    TriList_82781180 tris; /* 0x184 */
    Strip_82781180 left;   /* 0x194 */
    Strip_82781180 right;  /* 0x1a4 */
    char pad1b4[0x1c4 - 0x1b4];
    unsigned int flushed; /* 0x1c4 */
    int mode;             /* 0x1c8 */
    int pending;          /* 0x1cc */
    int extra;            /* 0x1d0 */
} Builder_82781180;

static __forceinline Tri_82781180 *TriList_Back(TriList_82781180 *list)
{
    unsigned int last = list->count - 1;

    return &list->blocks[last >> 10][last & 0x3ff];
}

static __forceinline void TriList_Truncate(TriList_82781180 *list, unsigned int count)
{
    if (count < list->count) {
        list->count = count;
    }
}

extern unsigned char fn_8277C338(Builder_82781180 *self, unsigned int a);
extern void fn_8277E998(Strip_82781180 *strip, Tri_82781180 *tri);
extern void fn_8277E9F8(TriList_82781180 *list, Tri_82781180 *tri);
extern void fn_827808F8(Builder_82781180 *self);
extern void fn_82780C88(Builder_82781180 *self);
extern void fn_827810A8(Builder_82781180 *self, unsigned int a, unsigned int b, unsigned int c);

void fn_82781180(Builder_82781180 *self, unsigned int a, unsigned int b, unsigned int c)
{
    Tri_82781180 tri;
    unsigned char shared;

    tri.v[0] = a & 0xbfffffff;
    tri.v[1] = b & 0xbfffffff;
    tri.v[2] = c & 0xbfffffff;
    if (tri.v[0] == tri.v[1] || tri.v[1] == tri.v[2] || tri.v[2] == tri.v[0]) {
        return;
    }
    if (self->enabled != 0) {
        if (self->tris.count != self->flushed) {
            Tri_82781180 *prev = TriList_Back(&self->tris);

            if ((prev->v[1] == tri.v[1] && prev->v[0] == tri.v[2]) ||
                (prev->v[2] == tri.v[2] && prev->v[0] == tri.v[1])) {
                shared = 1;
            } else {
                shared = 0;
            }
            if (shared && fn_8277C338(self, a)) {
                if ((unsigned char)((a >> 30) & 1)) {
                    fn_8277E998(&self->left, &tri);
                } else {
                    fn_8277E998(&self->right, &tri);
                }
                goto add;
            }
            if (self->left.count > 3 && self->right.count > 3 && self->mode > 1) {
                TriList_Truncate(&self->tris, self->flushed);
                if (self->mode == 3 || self->mode == 4) {
                    fn_827808F8(self);
                } else if (self->mode == 2) {
                    fn_82780C88(self);
                }
            }
            self->left.count = 0;
            self->right.count = 0;
            self->mode = 0;
            self->pending = 0;
            self->flushed = self->tris.count;
            self->extra = 0;
        }
        fn_827810A8(self, a, b, c);
    }
add:
    fn_8277E9F8(&self->tris, &tri);
}
