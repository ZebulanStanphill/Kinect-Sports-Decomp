struct Cxform_82699580 {
    float m[4][2];
};

struct Matrix_82699580 {
    float m[2][3];

    Matrix_82699580 &operator=(const Matrix_82699580 &o)
    {
        m[0][0] = o.m[0][0];
        m[0][1] = o.m[0][1];
        m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0];
        m[1][1] = o.m[1][1];
        m[1][2] = o.m[1][2];
        return *this;
    }
};

struct Change_82699580 {
    int id;                    /* 0x0 */
    Cxform_82699580 cxform;    /* 0x4 */
    Matrix_82699580 matrix;    /* 0x24 */
    float ratio;               /* 0x3c */
    int depth;                 /* 0x40 */
    unsigned char pad44[0x6];
    unsigned char blendMode;   /* 0x4a */
    unsigned char flags;       /* 0x4b */
};

struct Obj_82699580 {
    virtual void Slot0();
    virtual void OnCxformChanged();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool IsUpdatable();
    virtual void Slot5();
    virtual void SetBlendMode(unsigned char mode);
    virtual void SetId(int id);

    unsigned char pad4[0x10];
    int depth;                 /* 0x14 */
    unsigned char pad18[0x4];
    float ratio;               /* 0x1c */
    unsigned char pad20[0x4];
    Cxform_82699580 cxform;    /* 0x24 */
    Matrix_82699580 matrix;    /* 0x44 */
    unsigned char pad5c[0xa];
    unsigned char flags;       /* 0x66 */
};

struct List_82699580;

static __forceinline void ClearFlags_82699580(unsigned char *flags, unsigned char mask)
{
    *flags &= ~mask;
}

extern "C" int fn_82698C28(Obj_82699580 **elem, int depth);
extern "C" unsigned int fn_82698C48(List_82699580 *list, unsigned int begin, unsigned int end, int *key,
                                    int (*less)(Obj_82699580 **elem, int depth));

struct List_82699580 {
    Obj_82699580 **items;
    unsigned int count;
    void Update(const Change_82699580 *change);
};

void List_82699580::Update(const Change_82699580 *change)
{
    int depth = change->depth;
    int key = depth;
    unsigned int n = count;
    unsigned int index = fn_82698C48(this, 0, n, &key, fn_82698C28);

    if (index < n) {
        Obj_82699580 *o = items[index];
        if (o->depth == depth) {
            ClearFlags_82699580(&o->flags, 0x40);
            if (o->IsUpdatable()) {
                if (change->flags & 0x8) {
                    o->cxform = change->cxform;
                    o->OnCxformChanged();
                }
                if (change->flags & 0x4) {
                    o->matrix = change->matrix;
                }
                if (change->flags & 0x80) {
                    o->SetBlendMode(change->blendMode);
                }
                if (change->id != 0) {
                    o->SetId(change->id);
                }
                o->ratio = change->ratio;
            }
        }
    }
}
