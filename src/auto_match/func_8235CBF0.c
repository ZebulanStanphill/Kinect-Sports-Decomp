typedef struct {
    unsigned int handle;
} Ref_8235CBF0;

typedef struct {
    char pad[0x40];
    unsigned int state;
} Screen_8235CBF0;

typedef struct {
    char pad[0xa0];
    int screen;
    char pad2[0x15d4 - 0xa4];
    Ref_8235CBF0 ref;
} Obj_8235CBF0;

static int isValid(Ref_8235CBF0 *r)
{
    return r->handle != 0 ? (r->handle & 0xff000000) < 0x7a000000 : 0;
}

int fn_8235CBF0(Obj_8235CBF0 *o)
{
    if (!isValid(&o->ref) || (o->screen != 0 && ((Screen_8235CBF0 *)o->screen)->state == 1) ||
        (o->screen != 0 && ((Screen_8235CBF0 *)o->screen)->state == 2))
        return 0;
    return 1;
}
