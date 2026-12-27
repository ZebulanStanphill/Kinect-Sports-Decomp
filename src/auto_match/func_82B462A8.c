typedef struct Node3_82B462A8 {
    int pad0;
    int type;
    int pad8[4];
    const char *name;
} Node3_82B462A8;

typedef struct Node_82B462A8 {
    int pad0;
    int type;
    int pad8[3];
    Node3_82B462A8 *child;
} Node_82B462A8;

typedef struct Ent_82B462A8 {
    int pad[3];
    Node_82B462A8 *node;
    int pad2[6];
} Ent_82B462A8;

typedef struct Obj_82B462A8 {
    int pad0[3];
    Ent_82B462A8 *ents;
    unsigned pad10;
    unsigned entryCount;
    int pad18[4];
    unsigned flags;
    char pad2c[0x258 - 0x2c];
    unsigned specialBase;
    unsigned switchBase;
    unsigned pad260;
    unsigned debugIndex;
} Obj_82B462A8;

extern char lbl_83223E08[];
extern const char *lbl_83160E20[];
extern const char *fn_82B45DE8(void *, unsigned);
extern __declspec(noreturn) void fn_82AA66A8(void *, int);
extern int fn_82F6DCE0(char *, unsigned, const char *, ...);

const char *fn_82B462A8(Obj_82B462A8 *o, unsigned idx)
{
    Node_82B462A8 *n = o->ents[idx].node;
    if (n != 0 && n->type == 6) {
        Node3_82B462A8 *m = n->child;
        if (m == 0 || m->type != 3) {
            fn_82AA66A8(o, 0x12c1);
        }
        return m->name;
    }
    if ((o->flags & 0x10000) && idx < 0x2d7) {
        return fn_82B45DE8(o, idx);
    }
    if ((o->flags & 0x40000) && idx >= o->specialBase && idx < o->specialBase + 0xc) {
        return lbl_83160E20[idx - o->specialBase];
    }
    if (o->switchBase != 0 && idx >= o->switchBase) {
        unsigned len = o->entryCount - o->switchBase;
        if (o->specialBase > o->switchBase) {
            len = o->specialBase - o->switchBase;
        }
        if (idx < o->switchBase + len) {
            fn_82F6DCE0(lbl_83223E08, 100, "switch%u", idx - o->switchBase);
            return lbl_83223E08;
        }
    }
    if (o->debugIndex != 0 && idx == o->debugIndex) {
        return "dbgprint_index";
    }
    return "<unknown>";
}
