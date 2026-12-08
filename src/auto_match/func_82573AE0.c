typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Listener_82573AE0 Listener_82573AE0;

typedef struct ListenerVtbl_82573AE0 {
    void *f0;
    void *f4;
    void (*Notify)(Listener_82573AE0 *self, int event, int arg); /* 0x08 */
} ListenerVtbl_82573AE0;

struct Listener_82573AE0 {
    ListenerVtbl_82573AE0 *vt;
};

typedef struct Node_82573AE0 {
    char pad0[0xa0];
    __vector4 position; /* 0xa0 */
    __vector4 rotation; /* 0xb0 */
    char padc0[0xf0];
    Listener_82573AE0 *listener; /* 0x1b0 */
} Node_82573AE0;

typedef struct Item_82573AE0 {
    char pad0[0x30];
    __vector4 position; /* 0x30 */
    char pad40[0x54];
    float yaw;   /* 0x94 */
    float pitch; /* 0x98 */
    float roll;  /* 0x9c */
} Item_82573AE0;

typedef struct Attachment_82573AE0 {
    Node_82573AE0 *node; /* 0x00 */
    int pad4;
} Attachment_82573AE0;

typedef struct Group_82573AE0 {
    int itemCount;                       /* 0x00 */
    int itemIds[8];                      /* 0x04 */
    int nodeCount;                       /* 0x24 */
    Attachment_82573AE0 attachments[1]; /* 0x28 */
} Group_82573AE0;

extern void fn_82559EF0(float *yaw, float *pitch, __vector4 rotation);
extern Item_82573AE0 *fn_825A2A88(void *scene, int id);

static __forceinline void SetPlacement(Item_82573AE0 *item, __vector4 position, float yaw, float pitch)
{
    item->position = position;
    item->yaw = yaw;
    item->pitch = pitch;
    item->roll = 0.0f;
}

void fn_82573AE0(void *scene, Group_82573AE0 *group, __vector4 *position, __vector4 *rotation)
{
    int i;
    float yaw;
    float pitch;
    Item_82573AE0 *item;

    for (i = 0; i < group->nodeCount; i++) {
        __vector4 r = *rotation;

        group->attachments[i].node->position = *position;
        group->attachments[i].node->rotation = r;
        if (group->attachments[i].node->listener != 0) {
            group->attachments[i].node->listener->vt->Notify(group->attachments[i].node->listener, 0x18, 0);
        }
    }
    if (group->itemCount != 0) {
        fn_82559EF0(&yaw, &pitch, *rotation);
        for (i = 0; i < group->itemCount; i++) {
            item = fn_825A2A88(scene, group->itemIds[i]);
            if (item != 0) {
                SetPlacement(item, *position, yaw, pitch);
            }
        }
    }
}
