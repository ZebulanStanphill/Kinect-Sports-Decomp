typedef struct Ref_822BDC28 {
    void *p;
} Ref_822BDC28;

typedef struct Node_822BDC28 {
    struct Node_822BDC28 *left;
} Node_822BDC28;

typedef struct Tree_822BDC28 {
    char unk0[4];
    Node_822BDC28 *head; /* 0x4 */
} Tree_822BDC28;

typedef struct Part_822BDC28 {
    char pad0[0x114];
    Ref_822BDC28 ref114; /* 0x114 */
    int pad118;
    Ref_822BDC28 ref11c; /* 0x11c */
    void *handle;        /* 0x120 */
    char pad124[0x148 - 0x124];
    char sub148[1]; /* 0x148 */
} Part_822BDC28;

typedef struct Obj_822BDC28 {
    void *vtable;
    char pad4[0x274 - 4];
    void *vtable274; /* 0x274 */
    char pad278[0x284 - 0x278];
    Ref_822BDC28 ref284; /* 0x284 */
    int pad288;
    Ref_822BDC28 ref28c; /* 0x28c */
    int pad290;
    Ref_822BDC28 ref294; /* 0x294 */
    char pad298[0x2a0 - 0x298];
    Tree_822BDC28 tree; /* 0x2a0 */
    char pad2a8[0x508 - 0x2a8];
    char sub508[0x5ac - 0x508]; /* 0x508 */
    Ref_822BDC28 ref5ac;        /* 0x5ac */
    int pad5b0;
    Ref_822BDC28 ref5b4; /* 0x5b4 */
    char pad5b8[0x5c0 - 0x5b8];
    Part_822BDC28 part; /* 0x5c0 */
    char pad[0x748 - 0x5c0 - sizeof(Part_822BDC28)];
    char sub748[0x774 - 0x748]; /* 0x748 */
    Ref_822BDC28 ref774;        /* 0x774 */
    int pad778;
    Ref_822BDC28 ref77c; /* 0x77c */
    int pad780;
    Ref_822BDC28 ref784; /* 0x784 */
    char pad788[0x7d8 - 0x788];
    Ref_822BDC28 ref7d8; /* 0x7d8 */
    int pad7dc;
    Ref_822BDC28 ref7e0; /* 0x7e0 */
    int pad7e4;
    Ref_822BDC28 ref7e8; /* 0x7e8 */
} Obj_822BDC28;

extern char lbl_821ACD38[];
extern char lbl_821CB794[];
extern void fn_822315A0(void *p);

typedef struct Iterator_822BDC28 {
    Node_822BDC28 *node;
} Iterator_822BDC28;

extern void fn_822B4EB0(void *result, Tree_822BDC28 *tree, Iterator_822BDC28 first, Iterator_822BDC28 last);
extern void fn_822B5CE8(Obj_822BDC28 *self);
extern void fn_822C16B8(void *p);
extern void fn_82320F50(void *p);
extern void fn_82359C18(void *p);
extern void fn_82536008(void *p);
extern void fn_82536288(void **p);
extern void fn_8265CA20(void *p);

static __forceinline void Release(Ref_822BDC28 *ref)
{
    if (ref->p != 0) {
        fn_822315A0(ref->p);
    }
}

static __forceinline void DestroyPart(Part_822BDC28 *part)
{
    if (part->handle != 0) {
        fn_82536008(part->handle);
        fn_82536288(&part->handle);
        part->handle = 0;
    }
    fn_82359C18(part->sub148);
    Release(&part->ref11c);
    Release(&part->ref114);
}

void fn_822BDC28(Obj_822BDC28 *self)
{
    char result[16];

    self->vtable = lbl_821ACD38;
    Release(&self->ref7e8);
    Release(&self->ref7e0);
    Release(&self->ref7d8);
    Release(&self->ref784);
    Release(&self->ref77c);
    Release(&self->ref774);
    fn_822C16B8(self->sub748);
    DestroyPart(&self->part);
    Release(&self->ref5b4);
    Release(&self->ref5ac);
    fn_82320F50(self->sub508);
    {
        Iterator_822BDC28 last = {self->tree.head};
        Iterator_822BDC28 first = {self->tree.head->left};

        fn_822B4EB0(result, &self->tree, first, last);
    }
    fn_8265CA20(self->tree.head);
    Release(&self->ref294);
    Release(&self->ref28c);
    Release(&self->ref284);
    self->vtable274 = lbl_821CB794;
    fn_822B5CE8(self);
}
