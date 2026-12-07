#include <string.h>

struct Parser_828F4E08 {
    char pad0[0x18];
    char warnings[0x34]; /* 0x18 */
    int done;            /* 0x4c */
    char pad50[0x278 - 0x50];
    int handle; /* 0x278 */
    char pad27c[0x4];
    int state; /* 0x280 */
    char pad284[0x4];

    union {
        char text[4];
        char *name;
        unsigned int u;
    } token; /* 0x288 */

    char pad28c[0x29c - 0x28c];
    int f29c; /* 0x29c */
    int arg;  /* 0x2a0 */
};

extern "C" {
extern char lbl_82027240[]; /* "(" */
extern char lbl_82015E28[]; /* ";" */
extern char lbl_8201232C[]; /* ":" */
extern char lbl_821AC494[]; /* "default" */
extern char lbl_82029304[]; /* "disable" */
extern char lbl_821BEAF0[]; /* "error" */
extern char lbl_821C5260[]; /* "once" */
extern char lbl_821C24F0[]; /* ")" */

int fn_828FBB60(int handle, int arg, int *state);
int fn_828FAF58(int handle, int x);
int fn_828FA828(void *warnings, unsigned int id, unsigned int mode);
}

extern "C" int fn_828F4E08(Parser_828F4E08 *o)
{
    int *state = &o->state;
    unsigned int *modes = 0;
    unsigned int *ids = 0;
    unsigned int *unused = 0; /* never allocated; deleted with the others */
    unsigned int count;
    unsigned int mode;
    unsigned int i;
    int hr;

    hr = fn_828FBB60(o->handle, o->arg, state);
    if (hr < 0) {
        goto done;
    }
    if (*state != 1 || strcmp(o->token.text, lbl_82027240) != 0) {
        goto bad;
    }
    hr = fn_828FBB60(o->handle, o->arg, state);
    if (hr < 0) {
        goto done;
    }
    count = 0;
    for (;;) {
        if (*state == 1 && strcmp(o->token.text, lbl_821C24F0) == 0) {
            break;
        }
        if (*state == 9) {
            if (strcmp(o->token.name, lbl_821C5260) == 0) {
                mode = 0x10;
            } else if (strcmp(o->token.name, lbl_821BEAF0) == 0) {
                mode = 0xf;
            } else if (strcmp(o->token.name, lbl_82029304) == 0) {
                mode = 0;
            } else if (strcmp(o->token.name, lbl_821AC494) == 0) {
                mode = 0xff;
            } else {
                goto bad;
            }
        } else if (*state == 2 || *state == 3 || *state == 4) {
            if (o->token.u < 1 || o->token.u > 4) {
                goto bad;
            }
            mode = o->token.u;
        } else {
            goto bad;
        }
        hr = fn_828FBB60(o->handle, o->arg, state);
        if (hr < 0) {
            goto done;
        }
        if (*state != 1 || strcmp(o->token.text, lbl_8201232C) != 0) {
            goto bad;
        }
        hr = fn_828FBB60(o->handle, o->arg, state);
        if (hr < 0) {
            goto done;
        }
        do {
            if (*state != 2 && *state != 3 && *state != 4) {
                goto bad;
            }
            unsigned int id = o->token.u;
            if (count == (count & (~count + 1))) {
                unsigned int *grown = new unsigned int[count != 0 ? count * 2 : 1];
                if (grown == 0) {
                    goto oom;
                }
                memcpy(grown, modes, count * sizeof(unsigned int));
                delete[] modes;
                modes = grown;
                grown = new unsigned int[count != 0 ? count * 2 : 1];
                if (grown == 0) {
                    goto oom;
                }
                memcpy(grown, ids, count * sizeof(unsigned int));
                delete[] ids;
                ids = grown;
            }
            ids[count] = id;
            modes[count] = mode;
            count++;
            hr = fn_828FBB60(o->handle, o->arg, state);
            if (hr < 0) {
                goto done;
            }
        } while (*state != 1 ||
                 (strcmp(o->token.text, lbl_82015E28) != 0 && strcmp(o->token.text, lbl_821C24F0) != 0));
        if (strcmp(o->token.text, lbl_82015E28) == 0) {
            hr = fn_828FBB60(o->handle, o->arg, state);
            if (hr < 0) {
                goto done;
            }
            if (*state == 1 && strcmp(o->token.text, lbl_821C24F0) == 0) {
                goto bad;
            }
        }
    }
    hr = fn_828FBB60(o->handle, o->arg, state);
    if (hr < 0) {
        goto done;
    }
    if (*state != 0xc && *state != 0xd) {
        goto bad;
    }
    for (i = 0; i < count; i++) {
        hr = fn_828FA828(o->warnings, ids[i], modes[i]);
        if (hr < 0) {
            goto done;
        }
    }
    hr = 0;
    goto done;
bad:
    if (*state != 0xc && *state != 0xd) {
        fn_828FAF58(o->handle, 0);
    }
    hr = 0;
    o->f29c = 0;
done:
    delete[] modes;
    delete[] ids;
    delete[] unused;
    o->done = 1;
    return hr;
oom:
    hr = 0x8007000e;
    goto done;
}
