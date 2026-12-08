typedef struct LinkageInfo_82BBC8E8 {
    char pad0[0x380];
    unsigned char locked[16];              /* 0x380 */
    struct Node_82BBC8E8 *nodes[16];       /* 0x390 */
    int types[16];                         /* 0x3D0 */
    int indices[16];                       /* 0x410 */
    int masks[16][4];                      /* 0x450 */
    int swizzles[16][4];                   /* 0x550 */
    int components[16][4];                 /* 0x650 */
    char pad750[0x754 - 0x750];
    void *log;                             /* 0x754 */
} LinkageInfo_82BBC8E8;

typedef struct NodeVtbl_82BBC8E8 {
    void *slots[12];
    unsigned int (*isInterpolated)(struct Node_82BBC8E8 *self); /* 0x30 */
} NodeVtbl_82BBC8E8;

typedef struct Node_82BBC8E8 {
    NodeVtbl_82BBC8E8 *vtbl;
    char pad4[0x8 - 0x4];
    struct Node_82BBC8E8 *next; /* 0x08 */
    char padC[0x10 - 0xC];
    int input;                  /* 0x10 */
    int output;                 /* 0x14 */
    char pad18[0x38 - 0x18];
    int slot;                   /* 0x38 */
    char pad3C[0x50 - 0x3C];
    int component;              /* 0x50 */
    char pad54[0xE4 - 0x54];
    unsigned int flags;         /* 0xE4 */
} Node_82BBC8E8;

typedef struct NodeList_82BBC8E8 {
    char pad0[0x1C];
    Node_82BBC8E8 *head; /* 0x1C */
} NodeList_82BBC8E8;

typedef struct Program_82BBC8E8 {
    char pad0[0xA4];
    NodeList_82BBC8E8 *nodes;  /* 0xA4 */
    char padA8[0x818 - 0xA8];
    unsigned char pending;     /* 0x818 */
    unsigned char pending2;    /* 0x819 */
    char pad81A[0x81C - 0x81A];
    int pendingCount;          /* 0x81C */
    char pad820[0x824 - 0x820];
    int interpolatorCount;     /* 0x824 */
} Program_82BBC8E8;

static void SetInterpolator(Node_82BBC8E8 *node, int slot, int component)
{
    node->slot = slot;
    node->component = component;
}

extern const char *lbl_820E7F98[][3];

extern void fn_82BA02A8(void *log, const char *format, ...);
extern void fn_82BB1E38(Program_82BBC8E8 *program, int count);
extern void fn_82BBBFB8(LinkageInfo_82BBC8E8 *self);

void fn_82BBC8E8(LinkageInfo_82BBC8E8 *self, Program_82BBC8E8 *program, int type, int slot)
{
    Node_82BBC8E8 *node;
    int i;
    int j;

    if (self->locked[slot])
        return;

    fn_82BA02A8(self->log, "Interpolator number %d of type %s requirement removed:\n", slot,
                lbl_820E7F98[type][0]);

    for (i = slot; i < 15; i++) {
        self->nodes[i] = self->nodes[i + 1];
        self->types[i] = self->types[i + 1];
        self->indices[i] = self->indices[i + 1];
        for (j = 0; j < 4; j++) {
            self->masks[i][j] = self->masks[i + 1][j];
            self->swizzles[i][j] = self->swizzles[i + 1][j];
            self->components[i][j] = self->components[i + 1][j];
        }
    }
    self->nodes[15] = 0;
    self->types[15] = 0;
    self->indices[15] = 15;
    for (j = 0; j < 4; j++) {
        self->masks[15][j] = 0;
        self->swizzles[15][j] = 0x13;
        self->components[15][j] = 0;
    }

    if (program->pending && type != 0x12) {
        fn_82BB1E38(program, program->interpolatorCount--);
        program->pendingCount--;
    } else {
        if (program->pending && type == 0x12) {
            program->pending = 0;
            program->pending2 = 0;
            program->pendingCount = 0;
            fn_82BB1E38(program, program->interpolatorCount);
        } else {
            fn_82BB1E38(program, --program->interpolatorCount);
        }
    }

    for (node = program->nodes->head; node->next != 0; node = node->next) {
        if ((node->flags & 1) && node->vtbl->isInterpolated(node) && node->input != 0 &&
            node->output == 0 && node->slot > slot) {
            SetInterpolator(node, node->slot - 1, node->component);
        }
    }

    fn_82BA02A8(self->log, "New InterpolatorAssignments:\n");
    fn_82BBBFB8(self);
}
