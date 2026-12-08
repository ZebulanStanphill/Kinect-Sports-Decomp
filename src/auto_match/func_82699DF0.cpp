struct ColorTransform_82699DF0 {
    float values[4][2];
};

struct Matrix_82699DF0 {
    float values[6];

    __forceinline Matrix_82699DF0 &operator=(const Matrix_82699DF0 &other)
    {
        values[0] = other.values[0];
        values[1] = other.values[1];
        values[2] = other.values[2];
        values[3] = other.values[3];
        values[4] = other.values[4];
        values[5] = other.values[5];
        return *this;
    }
};

class Item_82699DF0
{
  public:
    virtual void Virtual00();
    virtual void OnColorTransformChanged(); /* 0x04 */
    virtual void Virtual08();
    virtual unsigned char GetBlendMode(); /* 0x0c */
    virtual void Virtual10();
    virtual void Virtual14();
    virtual void SetBlendMode(unsigned char mode); /* 0x18 */
    virtual void SetName(int name);                /* 0x1c */
    virtual void Virtual20();
    virtual void Virtual24();
    virtual void Virtual28();
    virtual void Virtual2C();
    virtual void Virtual30();
    virtual void Virtual34();
    virtual void Virtual38();
    virtual void Virtual3C();
    virtual void Virtual40();
    virtual void Virtual44();
    virtual void Virtual48();
    virtual void Virtual4C();
    virtual void Virtual50();
    virtual void Virtual54();
    virtual void Virtual58();
    virtual void Virtual5C();
    virtual void Virtual60();
    virtual void OnDepthChanged(); /* 0x64 */
    virtual void Virtual68();
    virtual void Virtual6C();
    virtual void OnInserted(); /* 0x70 */
    virtual void OnRemoved();  /* 0x74 */

    int refCount; /* 0x04 */
    char unknown08[0xc];
    int depth; /* 0x14 */
    int unknown18;
    float ratio; /* 0x1c */
    int unknown20;
    ColorTransform_82699DF0 colorTransform; /* 0x24 */
    Matrix_82699DF0 matrix;                 /* 0x44 */
    char unknown5C[8];
    unsigned short clipDepth; /* 0x64 */
    unsigned char flags;      /* 0x66 */
};

struct Placement_82699DF0 {
    int name;                               /* 0x00 */
    ColorTransform_82699DF0 colorTransform; /* 0x04 */
    Matrix_82699DF0 matrix;                 /* 0x24 */
    float ratio;                            /* 0x3c */
    int depth;                              /* 0x40 */
    int unknown44;
    unsigned short clipDepth; /* 0x48 */
    unsigned char blendMode;  /* 0x4a */
    unsigned char has;        /* 0x4b */
};

struct Array_82699DF0 {
    Item_82699DF0 **items; /* 0x00 */
    unsigned int count;    /* 0x04 */
    int capacity;          /* 0x08 */
    int dirty;             /* 0x0c */
};

extern "C" {
void *memcpy(void *dest, const void *src, unsigned int size);
void fn_82698C28(void);
unsigned int fn_82698C48(Array_82699DF0 *array, unsigned int first, unsigned int last, int *key,
                         void *compare);
void fn_82698CC0(Item_82699DF0 **holder, Item_82699DF0 *item);
void fn_8267C498(Item_82699DF0 *item);
void fn_82699C58(Array_82699DF0 *self, Placement_82699DF0 *placement, Item_82699DF0 *item,
                 unsigned int flags);
}

static __forceinline unsigned int FindDepth_82699DF0(Array_82699DF0 *self, unsigned int count, int depth)
{
    int key = depth;

    return fn_82698C48(self, 0, count, &key, (void *)fn_82698C28);
}

extern "C" void fn_82699DF0(Array_82699DF0 *self, Placement_82699DF0 *placement, Item_82699DF0 *item)
{
    int depth = placement->depth;
    unsigned int count = self->count;
    unsigned int index = FindDepth_82699DF0(self, count, depth);
    Item_82699DF0 **slot;
    Item_82699DF0 *old;

    if (index >= count || self->items[index]->depth != depth) {
        fn_82699C58(self, placement, item, 1);
        return;
    }
    slot = &self->items[index];
    self->dirty = 0;
    old = *slot;
    if (old != 0) {
        old->refCount++;
    }
    item->depth = depth;
    item->OnDepthChanged();
    (*slot)->flags &= ~0x40;
    fn_82698CC0(slot, item);
    item->colorTransform = (placement->has & 8) ? placement->colorTransform : old->colorTransform;
    item->OnColorTransformChanged();
    item->matrix = (placement->has & 4) ? placement->matrix : old->matrix;
    item->SetBlendMode((placement->has & 0x80) ? placement->blendMode : old->GetBlendMode());
    item->ratio = placement->ratio;
    item->clipDepth = placement->clipDepth;
    if (placement->name != 0) {
        item->SetName(placement->name);
    }
    old->OnRemoved();
    fn_8267C498(old);
}
