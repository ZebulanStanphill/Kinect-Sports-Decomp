typedef struct Msg_82800288 {
    char pad0[0x18];
    void *data; /* 0x18 */
} Msg_82800288;

typedef struct Header_82800288 {
    char pad0[0x24];
    Msg_82800288 *msg0; /* 0x24 */
    Msg_82800288 *msg1; /* 0x28 */
    Msg_82800288 *msg2; /* 0x2c */
    int pad30;
    void *mask; /* 0x34 */
} Header_82800288;

typedef struct Bone_82800288 {
    char pad0[0x2c];
    float weight; /* 0x2c */
} Bone_82800288;

typedef struct Player_82800288 {
    Header_82800288 *hdr; /* 0x00 */
    char pad04[0x9c];
    int f_a0; /* 0xa0 */
    char pad_a4[0x18];
    int f_bc; /* 0xbc */
    int f_c0; /* 0xc0 */
    char pad_c4[0x20];
    unsigned short f_e4; /* 0xe4 */
    unsigned short f_e6; /* 0xe6 */
    unsigned short f_e8; /* 0xe8 */
    unsigned short f_ea; /* 0xea */
    int pad_ec;
    int f_f0; /* 0xf0 */
    int f_f4; /* 0xf4 */
    int f_f8; /* 0xf8 */
} Player_82800288;

extern void fn_827F6950(void *anim, Bone_82800288 **bones);
extern void fn_827F6960(void *anim, int *out);
extern void fn_827F6990(void *anim, int *out);
extern void fn_827F69C8(void *anim, int *out);
extern void fn_827F6AC8(void *anim);
extern void fn_827F71F8(void *anim, unsigned short *count, int *out);
extern void fn_827F9AB8(void *anim);
extern int fn_827F9FD0(Player_82800288 *self);
extern void fn_82800178(Player_82800288 *self, float value, Msg_82800288 *msg, void *a4, int a5, void *a6,
                        int a7, unsigned short a8, unsigned short a9, int a10);
extern void fn_82800E88(Player_82800288 *self, void **anim);
extern void fn_828010F0(Player_82800288 *self, float *t, void *buf, int flag);
extern int fn_828116B8(void *mask, int index);

void fn_82800288(Player_82800288 *self)
{
    unsigned short count;
    void *anim;
    Bone_82800288 *bones;
    float t;
    int a7;
    int a5_0;
    int a5_1;
    int a4_1;
    char buf[0x18];

    a7 = 0;
    fn_82800E88(self, &anim);
    fn_827F6950(anim, &bones);
    fn_827F69C8(anim, &a4_1);
    fn_827F6960(anim, &a5_0);
    fn_827F6990(anim, &a5_1);
    fn_827F9AB8(anim);
    fn_827F71F8(anim, &count, &a7);
    fn_828010F0(self, &t, buf, 0);
    if (self->hdr->msg0->data != 0) {
        fn_82800178(self, t, self->hdr->msg0, bones, a5_0, buf, a7, count, self->f_ea, self->f_f0);
        if (self->hdr->mask != 0) {
            float weights[2];
            int i;
            weights[0] = 0.0f;
            weights[1] = 1.0f;
            for (i = count - 1; i >= 0; i--) {
                Bone_82800288 *b = &bones[i];
                b->weight = weights[fn_828116B8(self->hdr->mask, i) != 0];
            }
        } else {
            int i;
            for (i = count - 1; i >= 0; i--) {
                bones[i].weight = 0.0f;
            }
        }
    }
    {
        Msg_82800288 *msg1 = self->hdr->msg1;
        if (msg1->data != 0) {
            int saved = self->f_bc;
            self->f_bc = self->f_c0;
            fn_82800178(self, t, msg1, (void *)a4_1, a5_1, buf, 0, 1,
                        (unsigned short)(self->f_e4 + self->f_e6), self->f_f4);
            self->f_bc = saved;
        }
    }
    if (self->hdr->msg2->data != 0) {
        fn_82800178(self, t, self->hdr->msg2, (void *)self->f_a0, 0, buf, 0, 1, self->f_e8, self->f_f8);
    }
    if (fn_827F9FD0(self) == 1) {
        fn_827F6AC8(anim);
    }
}
