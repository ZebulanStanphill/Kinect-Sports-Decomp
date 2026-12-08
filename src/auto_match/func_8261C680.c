typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

typedef struct Matrix_8261C680 {
    __vector4 r[4];
} Matrix_8261C680;

typedef struct Record_8261C680 {
    int id;
    unsigned char size; /* 0x4 */
} Record_8261C680;

typedef struct Records_8261C680 {
    int count;
    Record_8261C680 first; /* 0x4 */
} Records_8261C680;

struct Node_8261C680;

typedef struct Attachment_8261C680 {
    char pad[0x24];
    void *anchor; /* 0x24 */
} Attachment_8261C680;

typedef struct Root_8261C680 {
    char pad[0x10];
    Attachment_8261C680 *attachment; /* 0x10 */
} Root_8261C680;

typedef struct NodeVtbl_8261C680 {
    char pad[0x1c];
    Root_8261C680 *(*getRoot)(struct Node_8261C680 *self); /* 0x1c */
    char pad20[0x2c - 0x20];
    void *(*getAnchor)(struct Node_8261C680 *self); /* 0x2c */
    char pad30[0x44 - 0x30];
    Records_8261C680 *(*getRecords)(struct Node_8261C680 *self); /* 0x44 */
} NodeVtbl_8261C680;

typedef struct Entry_8261C680 {
    struct Node_8261C680 *node; /* 0x0 */
    int pad4;
    Matrix_8261C680 *transform; /* 0x8 */
    char padc[0x1a0 - 0xc];
} Entry_8261C680;

typedef struct List_8261C680 {
    Entry_8261C680 *data;
    int count;
} List_8261C680;

typedef struct Node_8261C680 {
    NodeVtbl_8261C680 *vt;
    char pad[0x94];
    List_8261C680 children; /* 0x98 */
} Node_8261C680;

typedef struct Queue_8261C680 {
    char pad[0xc];
    unsigned short elemSize; /* 0xc */
} Queue_8261C680;

typedef struct Events_8261C680 {
    char pad[0xc];
    Queue_8261C680 queue; /* 0xc */
} Events_8261C680;

typedef struct Scene_8261C680 {
    char pad[0xcec];
    char anchors[0xd18 - 0xcec]; /* 0xcec */
    Events_8261C680 events;      /* 0xd18 */
} Scene_8261C680;

typedef struct Event_8261C680 {
    Record_8261C680 *record;
    void *entry;
} Event_8261C680;

typedef struct Object_8261C680 {
    char pad[0x40];
    char state[0x8c0 - 0x40]; /* 0x40 */
    Node_8261C680 *node;      /* 0x8c0 */
} Object_8261C680;

extern void fn_82599808(void *state);
extern void fn_825D0598(void *anchors, void *anchor, Object_8261C680 *owner, __vector4 offset);
extern void *fn_8251E4D0(Queue_8261C680 *queue);
extern void XMemCpy(void *dst, const void *src, unsigned int size);
extern void fn_825D2CA8(Events_8261C680 *events, List_8261C680 *list);

static __forceinline __vector4 TransformOrigin(Matrix_8261C680 m)
{
    __vector4 r, zero, mask;

    r = __vmaddfp(m.r[2], __vspltw(__VMXGetReg(76), 2), m.r[3]);
    r = __vmaddfp(__vspltw(__VMXGetReg(76), 1), m.r[1], r);
    r = __vmaddfp(__vspltw(__VMXGetReg(76), 0), m.r[0], r);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(r, zero, mask);
}

void fn_8261C680(Object_8261C680 *self, Scene_8261C680 *scene)
{
    Node_8261C680 *node;
    Root_8261C680 *root;
    void *anchor;
    List_8261C680 *list;
    int count;
    int i;
    Records_8261C680 *records;
    Events_8261C680 *events;

    fn_82599808(self->state);
    node = self->node;
    root = node != 0 ? node->vt->getRoot(node) : 0;
    anchor = root->attachment->anchor;
    if (anchor != 0) {
        fn_825D0598(scene->anchors, anchor, self, __VMXGetReg(77));
    }
    list = &self->node->children;
    if (list != 0 && (count = list->count) > 0) {
        for (i = 0; i < count; i++) {
            Entry_8261C680 *entry = &list->data[i];
            Node_8261C680 *child = entry->node;

            if (child != 0) {
                anchor = child->vt->getAnchor(child);
                if (anchor != 0) {
                    fn_825D0598(scene->anchors, anchor, self,
                                TransformOrigin(*entry->transform));
                }
            }
        }
    }
    events = &scene->events;
    records = self->node->vt->getRecords(self->node);
    if (records != 0) {
        int n = records->count;
        Record_8261C680 *rec = &records->first;
        int j;

        for (j = 0; j < n; j++) {
            Event_8261C680 ev;
            Queue_8261C680 *queue = &events->queue;
            void *dst;

            ev.record = rec;
            ev.entry = 0;
            dst = fn_8251E4D0(queue);
            XMemCpy(dst, &ev, queue->elemSize);
            rec = (Record_8261C680 *)((char *)rec + rec->size);
        }
    }
    fn_825D2CA8(events, &self->node->children);
}
