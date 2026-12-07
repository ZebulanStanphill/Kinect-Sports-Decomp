typedef struct {
    char pad0[0x24];
    int (*query)(void);
} Glob_83276774;

typedef struct View_8249BDC0 {
    char pad0[0x4c];
    int pending; /* 0x4c */
    char pad50[0x5c - 0x50];
    int refresh;       /* 0x5c */
    unsigned int busy; /* 0x60 */
} View_8249BDC0;

typedef struct {
    char pad0[0x24];
    unsigned int handle;
} Res_8249BDC0;

typedef struct {
    int pad0;
    unsigned int state; /* 0x04 */
    char pad8[0x10 - 0x8];
    int next; /* 0x10 */
    char pad14[0x70 - 0x14];
    void *ctx; /* 0x70 */
    int pad74;
    int loaded; /* 0x78 */
    char pad7c[0x88 - 0x7c];
    int restart; /* 0x88 */
    char pad8c[0xb0 - 0x8c];
    View_8249BDC0 *view; /* 0xb0 */
    char padb4[0xd8 - 0xb4];
    int id; /* 0xd8 */
    char paddc[0xe0 - 0xdc];
    char req[0x110 - 0xe0]; /* 0xe0 */
    Res_8249BDC0 *res;      /* 0x110 */
} Obj_8249BDC0;

extern Glob_83276774 lbl_83276774;
extern char lbl_832924B0[];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

extern void fn_82298280(View_8249BDC0 *view);
extern void fn_8249B9D0(Obj_8249BDC0 *o, int state);
extern int fn_8249C358(Obj_8249BDC0 *o);
extern void fn_82512A48(unsigned int handle);
extern void fn_8251CD18(void *ctx);
extern int fn_825200A8(void *ctx, void *req);
extern int fn_82535298(int *h, int str, void *a, void *b);
extern void fn_82536288(int *h);
extern int fn_828647D8(void);
extern void fn_82864898(void *name);
extern void fn_828648F0(void *name, void *src);

static int query(void)
{
    if (lbl_83276774.query != 0)
        return lbl_83276774.query();
    return 0;
}

/* Leaves the current state: state 1 waits for the view and releases its resources, state 2 waits for
   the request (unless forced); then the object moves on to its next state. */
void fn_8249BDC0(Obj_8249BDC0 *o, int force)
{
    int ready;

    switch (o->state) {
    case 0:
        ready = 1;
        break;
    case 1:
        if (force != 0) {
            View_8249BDC0 *view = o->view;

            if (view->busy != 0) {
                view->pending = 0;
                fn_82298280(view);
            }
        }
        ready = o->view->busy == 0;
        if (ready) {
            if (o->res->handle != 0) {
                fn_82512A48(o->res->handle);
                o->res->handle = 0;
            }
            if (o->loaded != 0) {
                char name[40];
                int h;
                int str;

                fn_828648F0(name, lbl_832924B0);
                str = fn_828647D8();
                h = o->id;
                h = fn_82535298(&h, str, lbl_83296BC0, lbl_83296BD0);
                fn_82864898(name);
                fn_82536288(&h);
                o->loaded = 0;
            }
        }
        break;
    case 2:
        if (fn_8249C358(o) != 0) {
            fn_8251CD18(o->ctx);
        }
        if (force != 0) {
            goto start;
        }
        if (o->ctx != 0 && fn_825200A8(o->ctx, o->req) != 0) {
            return;
        }
        if (query() != 0) {
            goto start;
        }
        return;
    default:
        return;
    }
    if (!ready) {
        return;
    }
start:
    if (o->restart != 0) {
        o->state = 1;
        o->view->refresh = 1;
    }
    fn_8249B9D0(o, o->next);
}
