#include <string.h>

typedef struct Values_828F6890 {
    double v[4];
} Values_828F6890;

typedef struct Define_828F6890 {
    char *type;                   /* 0x00 */
    char *name;                   /* 0x04 */
    Values_828F6890 values;       /* 0x08 */
    struct Define_828F6890 *next; /* 0x28 */
    char pad2c[4];
} Define_828F6890;

typedef struct Obj_828F6890 {
    char pad0[0x40];
    Define_828F6890 *defines; /* 0x40 */
    char pad44[0x4c - 0x44];
    int done; /* 0x4c */
    char pad50[0x278 - 0x50];
    int handle; /* 0x278 */
    char pad27c[0x4];
    int state; /* 0x280 */
    char pad284[0x4];

    union {
        char text[4];
        char *name;
        int i;
        unsigned int u;
        double d;
    } token; /* 0x288 */

    char pad290[0x2a0 - 0x290];
    int arg; /* 0x2a0 */
} Obj_828F6890;

extern char lbl_82027240[]; /* "(" */
extern char lbl_82196FAC[]; /* "," */
extern char lbl_821AA634[]; /* "-" */
extern char lbl_821C24F0[]; /* ")" */

extern int fn_828FBB60(int handle, int arg, int *state);
extern int fn_828FAF58(int handle, int x);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern int stricmp(const char *a, const char *b);

int fn_828F6890(Obj_828F6890 *o)
{
    int hr;
    int *state = &o->state;
    char *type;
    char *name;
    unsigned int i;
    int negate;
    Values_828F6890 values;
    Define_828F6890 *def;
    Define_828F6890 **link;
    Define_828F6890 *mem;
    Define_828F6890 *cur;

    hr = fn_828FBB60(o->handle, o->arg, state);
    if (hr < 0)
        goto done;
    if (*state != 1 || strcmp(o->token.text, lbl_82027240) != 0)
        goto bad;
    hr = fn_828FBB60(o->handle, o->arg, state);
    if (hr < 0)
        goto done;
    if (*state != 9)
        goto bad;
    type = o->token.name;
    hr = fn_828FBB60(o->handle, o->arg, state);
    if (hr < 0)
        goto done;
    if (*state != 1 || strcmp(o->token.text, lbl_82196FAC) != 0)
        goto bad;
    hr = fn_828FBB60(o->handle, o->arg, state);
    if (hr < 0)
        goto done;
    if (*state != 9)
        goto bad;
    name = o->token.name;
    for (i = 0; i < 4; i++) {
        negate = 0;
        hr = fn_828FBB60(o->handle, o->arg, state);
        if (hr < 0)
            goto done;
        if (*state != 1 || strcmp(o->token.text, lbl_82196FAC) != 0)
            goto bad;
        hr = fn_828FBB60(o->handle, o->arg, state);
        if (hr < 0)
            goto done;
        if (*state == 1 && strcmp(o->token.text, lbl_821AA634) == 0) {
            negate = 1;
            hr = fn_828FBB60(o->handle, o->arg, state);
            if (hr < 0)
                goto done;
        }
        switch (*state) {
        case 2:
        case 4:
            values.v[i] = (double)o->token.u;
            break;
        case 3:
            values.v[i] = (double)o->token.i;
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            values.v[i] = o->token.d;
            break;
        default:
            goto bad;
        }
        if (negate)
            values.v[i] = -values.v[i];
    }
    hr = fn_828FBB60(o->handle, o->arg, state);
    if (hr < 0)
        goto done;
    if (*state != 1 || strcmp(o->token.text, lbl_821C24F0) != 0)
        goto bad;
    hr = fn_828FBB60(o->handle, o->arg, state);
    if (hr < 0)
        goto done;
    if (*state != 0xc && *state != 0xd)
        goto bad;
    mem = (Define_828F6890 *)fn_8265C940(sizeof(Define_828F6890), 0x24810000);
    if (mem != 0) {
        mem->next = 0;
        def = mem;
    } else {
        def = 0;
    }
    if (def == 0) {
        hr = 0x8007000e;
        goto done;
    }
    def->type = type;
    def->name = name;
    memcpy(&def->values, &values, sizeof(values));
    link = &o->defines;
    cur = o->defines;
    while (cur != 0 && stricmp(cur->name, def->name) < 0) {
        link = &(*link)->next;
        cur = *link;
    }
    def->next = *link;
    *link = def;
    hr = 0;
    goto done;
bad:
    if (*state != 0xc && *state != 0xd)
        fn_828FAF58(o->handle, 0);
    hr = 0;
done:
    o->done = 1;
    return hr;
}
