typedef struct {
    char pad[0x9b4];
    void *key;
} Owner_8238A7E0;

typedef struct {
    char pad0[8];
    Owner_8238A7E0 *owner;
    int unkC;
    char sub[0x180];
    void *res;
} Self_8238A7E0;

extern void fn_82566E58(void *res, void *key);
extern void fn_825604A0(void *p);

void fn_8238A7E0(Self_8238A7E0 *self)
{
    Owner_8238A7E0 *o = self->owner;
    self->unkC = 0;
    if (self->res != 0) {
        fn_82566E58(self->res, o->key);
        self->res = 0;
        fn_825604A0(self->sub);
    }
}
