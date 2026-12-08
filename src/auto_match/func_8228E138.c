typedef struct SharedPtr_8228E138 {
    void *px;
    int *rep;
} SharedPtr_8228E138;

typedef struct Node_8228E138 {
    struct Node_8228E138 *left;     /* 0x00 */
    struct Node_8228E138 *parent;   /* 0x04 */
    struct Node_8228E138 *right;    /* 0x08 */
} Node_8228E138;

typedef struct Manager_8228E138 {
    char pad00[8];
    Node_8228E138 *head;            /* 0x08 */
} Manager_8228E138;

typedef struct Entry_8228E138 {
    char pad00[4];
    int state;                      /* 0x04 */
    void *player;                   /* 0x08 */
} Entry_8228E138;

typedef struct Screen_8228E138 {
    char pad000[0x170];
    int *counterA;                  /* 0x170 */
    int *counterB;                  /* 0x174 */
    void *popup;                    /* 0x178 */
    char pad17c[0x18c - 0x17c];
    int shown;                      /* 0x18c */
} Screen_8228E138;

extern Manager_8228E138 *lbl_83297810;
extern Manager_8228E138 *fn_82511928(void);
extern void fn_825138E0(SharedPtr_8228E138 *out, Manager_8228E138 *manager, int id);
extern void fn_82522588(SharedPtr_8228E138 *out, SharedPtr_8228E138 *in);
extern void fn_82246748(void *session, int flag);
extern SharedPtr_8228E138 *fn_8228E578(SharedPtr_8228E138 *out, Node_8228E138 **it);
extern void fn_828AE818(void *player, int flag);
extern void fn_82248B90(Node_8228E138 **it);
extern void fn_8229E090(void *popup, int a, int b);
extern void fn_82279D28(Screen_8228E138 *self, int a, int b);
extern void fn_822315A0(int *rep);

static __forceinline Manager_8228E138 *GetManager(void)
{
    return lbl_83297810 != 0 ? lbl_83297810 : fn_82511928();
}

void fn_8228E138(unsigned int event, Screen_8228E138 *self)
{
    switch (event) {
    case 0:
        if (self->popup != 0) {
            fn_8229E090(self->popup, 0, 1);
            self->popup = 0;
        }
        break;
    case 1: {
        SharedPtr_8228E138 found;
        Manager_8228E138 *manager;

        if (self->popup != 0) {
            fn_8229E090(self->popup, 0, 1);
            self->popup = 0;
        }
        if (self->shown == 0) {
            fn_82279D28(self, 1, 1);
            self->shown = 1;
        }
        manager = lbl_83297810;
        *self->counterA = 0;
        *self->counterB = 0;
        fn_825138E0(&found, manager != 0 ? manager : fn_82511928(), 1);
        if (found.px != 0) {
            SharedPtr_8228E138 session;

            fn_82522588(&session, &found);
            fn_82246748(session.px, 0);
            if (session.rep != 0)
                fn_822315A0(session.rep);
        }
        {
            Node_8228E138 *it;

            for (it = GetManager()->head->left; it != GetManager()->head; fn_82248B90(&it)) {
                unsigned char waiting;

                {
                    SharedPtr_8228E138 entry;

                    waiting = ((Entry_8228E138 *)fn_8228E578(&entry, &it)->px)->state != 1;
                    if (entry.rep != 0)
                        fn_822315A0(entry.rep);
                }
                if (waiting) {
                    SharedPtr_8228E138 entry;

                    fn_828AE818(((Entry_8228E138 *)fn_8228E578(&entry, &it)->px)->player, 0);
                    if (entry.rep != 0)
                        fn_822315A0(entry.rep);
                }
            }
        }
        if (found.rep != 0)
            fn_822315A0(found.rep);
        break;
    }
    }
}
