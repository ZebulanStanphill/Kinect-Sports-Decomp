typedef struct AnimEntry_8254CEB8 {
    void *anim;       /* 0x00 */
    int frameCount;   /* 0x04 */
    int boneCount;    /* 0x08 */
    int matrixOffset; /* 0x0c */
    int groupIdx;     /* 0x10 */
    int slotIdx;      /* 0x14 */
} AnimEntry_8254CEB8;

typedef struct RigEntry_8254CEB8 {
    void *rig;    /* 0x00 */
    int groupIdx; /* 0x04 */
} RigEntry_8254CEB8;

typedef struct GroupInfo_8254CEB8 {
    int unk0;         /* 0x00 */
    int animStart;    /* 0x04 */
    int animCount;    /* 0x08 */
    int slotStart[8]; /* 0x0c */
    int slotCount[8]; /* 0x2c */
    int rigStart;     /* 0x4c */
    int rigCount;     /* 0x50 */
} GroupInfo_8254CEB8; /* 0x54 */

typedef struct AnimVec_8254CEB8 {
    AnimEntry_8254CEB8 *first; /* 0x00 */
    AnimEntry_8254CEB8 *last;  /* 0x04 */
    AnimEntry_8254CEB8 *end;   /* 0x08 */
} AnimVec_8254CEB8;

typedef struct RigVec_8254CEB8 {
    RigEntry_8254CEB8 *first; /* 0x00 */
    RigEntry_8254CEB8 *last;  /* 0x04 */
    RigEntry_8254CEB8 *end;   /* 0x08 */
} RigVec_8254CEB8;

typedef struct GroupVec_8254CEB8 {
    GroupInfo_8254CEB8 *first; /* 0x00 */
    GroupInfo_8254CEB8 *last;  /* 0x04 */
    GroupInfo_8254CEB8 *end;   /* 0x08 */
} GroupVec_8254CEB8;

typedef struct PtrVec_8254CEB8 {
    void **first; /* 0x00 */
    void **last;  /* 0x04 */
    void **end;   /* 0x08 */
} PtrVec_8254CEB8;

typedef struct RigVtbl_8254CEB8 {
    void *fns[19];
    void *(*createInstance)(void *self); /* 0x4c */
    void *fn50;
    void (*destroyInstance)(void *self, void *inst); /* 0x54 */
} RigVtbl_8254CEB8;

typedef struct RigObj_8254CEB8 {
    RigVtbl_8254CEB8 *vtbl;
} RigObj_8254CEB8;

typedef struct CtrlVtbl_8254CEB8 {
    void (*dtor)(void *self, int flags);
} CtrlVtbl_8254CEB8;

typedef struct CtrlClip_8254CEB8 {
    char pad0[0x114];
    void *track; /* 0x114 */
} CtrlClip_8254CEB8;

typedef struct Ctrl_8254CEB8 {
    CtrlVtbl_8254CEB8 *vtbl; /* 0x00 */
    char pad4[0x190 - 0x4];
    CtrlClip_8254CEB8 **clipPtr; /* 0x190 */
    char pad194[0x19c - 0x194];
    unsigned char *activeFlag; /* 0x19c */
} Ctrl_8254CEB8;

typedef struct BakeSlot_8254CEB8 {
    void *instance;        /* 0x00 */
    PtrVec_8254CEB8 ctrls; /* 0x04 */
    int pad10;             /* 0x10 */
    RigObj_8254CEB8 *rig;  /* 0x14 */
} BakeSlot_8254CEB8;       /* 0x18 */

typedef struct PlayParams_8254CEB8 {
    unsigned int tag; /* 0x00 */
    float weight;     /* 0x04 */
    float time;       /* 0x08 */
    int flags0;       /* 0x0c */
    float blendIn;    /* 0x10 */
    float delay;      /* 0x14 */
    int unk18;        /* 0x18 */
    int flags1;       /* 0x1c */
    float blendOut;   /* 0x20 */
    int z[5];         /* 0x24..0x34 */
} PlayParams_8254CEB8;

typedef struct Buffer_8254CEB8 {
    char pad0[0x18];
    unsigned int f18; /* 0x18 */
    unsigned int f1c; /* 0x1c */
} Buffer_8254CEB8;

typedef struct Baker_8254CEB8 {
    char pad0[0x18];
    RigVec_8254CEB8 rigs; /* 0x18 */
    int pad24;
    AnimVec_8254CEB8 anims; /* 0x28 */
    char pad34[0xb4 - 0x34];
    GroupVec_8254CEB8 groups; /* 0xb4 */
    char padC0[0xfc - 0xc0];
    Buffer_8254CEB8 *buffer; /* 0xfc */
} Baker_8254CEB8;

extern void fn_825510B0(AnimEntry_8254CEB8 *first, AnimEntry_8254CEB8 *last, int count, unsigned char pred);
extern void fn_82551260(RigEntry_8254CEB8 *first, RigEntry_8254CEB8 *last, int count, unsigned char pred);
extern __declspec(noreturn) void fn_82F622A8(const char *msg);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(void *ptr);
extern unsigned char fn_82551480(PtrVec_8254CEB8 *vec, unsigned int count);
extern void *fn_827F04B0(unsigned int size);
extern void *fn_82554260(void *mem, void *inst, int flag);
extern void fn_82536690(PtrVec_8254CEB8 *vec, void **val);
extern void fn_82554860(void *ctrl, int a, AnimEntry_8254CEB8 *entry, PlayParams_8254CEB8 *params);
extern float fn_827F6328(void *track);
extern int fn_827F3EB0(void *inst);
extern void fn_8262FEC8(Buffer_8254CEB8 *buf);
extern Buffer_8254CEB8 *fn_82630040(unsigned int size, int a, int b);
extern char *fn_8262F8D8(Buffer_8254CEB8 *buf, int a, int b, unsigned int c, int d, unsigned int e,
                         unsigned int f, int g, unsigned int h);
extern void fn_827F2DD0(void *inst, void *ctrl, float time, int flags, int a);
extern void fn_827EF828(void *inst, float dt);
extern void fn_827EFFE8(void *inst);
extern void *fn_827EF988(void *inst);
extern void *fn_827F3C20(void *inst);
extern void fn_82A1DBD8(void *dst, const void *src, unsigned int size);
extern void fn_827F74C0(void *pose, void *dst);
extern void fn_827F92F0(void *pose, int flag);
extern void fn_8255F788(void *clip, float time);
extern void fn_827F3580(void *inst, float a, float b, int flags);
extern void fn_8262FBD8(Buffer_8254CEB8 *buf, unsigned int a, int b);

static __forceinline void InitParams_8254CEB8(PlayParams_8254CEB8 *p)
{
    p->tag = 0x4d697850u;
    p->weight = 1.0f;
    p->time = 0.0f;
    p->flags0 = 32;
    p->blendIn = 0.2f;
    p->delay = 0.0f;
    p->unk18 = 0;
    p->flags1 = 64;
    p->blendOut = 0.2f;
    p->z[0] = 0;
    p->z[1] = 0;
    p->z[2] = 0;
    p->z[3] = 0;
    p->z[4] = 0;
}

static __forceinline void DestroySlots_8254CEB8(BakeSlot_8254CEB8 *first, BakeSlot_8254CEB8 *last)
{
    BakeSlot_8254CEB8 *s;

    for (s = first; s != last; s++) {
        if (s->ctrls.first != 0) {
            fn_8265CA20(s->ctrls.first);
        }
        s->ctrls.first = 0;
        s->ctrls.last = 0;
        s->ctrls.end = 0;
    }
}

void fn_8254CEB8(Baker_8254CEB8 *self)
{
    AnimVec_8254CEB8 *anims = &self->anims;
    RigVec_8254CEB8 *rigs = &self->rigs;
    unsigned char pred1;
    unsigned char pred2;
    BakeSlot_8254CEB8 proto;
    BakeSlot_8254CEB8 *slotsFirst;
    BakeSlot_8254CEB8 *slotsLast;
    unsigned int groupCount;
    unsigned int i, j;
    int totalMatrices;

    fn_825510B0(anims->first, anims->last, anims->last - anims->first, pred1);
    fn_82551260(rigs->first, rigs->last, rigs->last - rigs->first, pred2);

    if (anims->first != anims->last) {
        int curGroup = 0;
        int groupStart = 0;
        int groupRun = 0;
        int curSlot = 9;
        int slotStart = 0;
        int slotRun = 0;

        for (i = 0; i < (unsigned int)(anims->last - anims->first); i++) {
            AnimEntry_8254CEB8 *e = &anims->first[i];
            GroupInfo_8254CEB8 *g = &self->groups.first[curGroup];
            if (curGroup != e->groupIdx) {
                g->animStart = groupStart;
                g->animCount = groupRun;
                groupStart = (int)i;
                groupRun = 0;
                curGroup = e->groupIdx;
                curSlot = 9;
            }
            if (curSlot != e->slotIdx) {
                g->slotStart[curSlot] = slotStart;
                g->slotCount[curSlot] = slotRun;
                slotStart = (int)i;
                slotRun = 0;
                curSlot = e->slotIdx;
            }
            groupRun++;
            slotRun++;
        }
        {
            GroupInfo_8254CEB8 *g = &self->groups.first[anims->last[-1].groupIdx];
            g->animStart = groupStart;
            g->animCount = groupRun;
            if (curSlot < 8) {
                g->slotStart[curSlot] = slotStart;
                g->slotCount[curSlot] = slotRun;
            }
        }
    }

    if (rigs->first != rigs->last) {
        int curGroup = 0;
        int rigStart = 0;
        int rigRun = 0;

        for (i = 0; i < (unsigned int)(rigs->last - rigs->first); i++) {
            RigEntry_8254CEB8 *r = &rigs->first[i];
            if (curGroup != r->groupIdx) {
                GroupInfo_8254CEB8 *g = &self->groups.first[curGroup];
                g->rigCount = rigRun;
                g->rigStart = rigStart;
                rigRun = 0;
                rigStart = (int)i;
                curGroup = r->groupIdx;
            }
            rigRun++;
        }
        {
            GroupInfo_8254CEB8 *g = &self->groups.first[rigs->last[-1].groupIdx];
            g->rigStart = rigStart;
            g->rigCount = rigRun;
        }
    }

    slotsFirst = 0;
    slotsLast = 0;
    proto.instance = 0;
    proto.ctrls.first = 0;
    proto.ctrls.last = 0;
    proto.ctrls.end = 0;
    proto.rig = 0;
    groupCount = (unsigned int)(self->groups.last - self->groups.first);
    if (groupCount != 0) {
        if (groupCount > 0x0aaaaaaau) {
            fn_82F622A8("vector<T> too long");
        }
        slotsFirst = (BakeSlot_8254CEB8 *)fn_8265C9E0(groupCount * sizeof(BakeSlot_8254CEB8));
        slotsLast = slotsFirst;
        for (i = 0; i < groupCount; i++) {
            BakeSlot_8254CEB8 *slot = &slotsFirst[i];
            if (slot != 0) {
                slot->instance = proto.instance;
                slot->ctrls.first = 0;
                slot->ctrls.last = 0;
                slot->ctrls.end = 0;
                if (fn_82551480(&slot->ctrls, (unsigned int)(proto.ctrls.last - proto.ctrls.first))) {
                    void **dst = slot->ctrls.first;
                    void **src = proto.ctrls.first;
                    while (src != proto.ctrls.last) {
                        if (dst != 0) {
                            *dst = *src;
                        }
                        src++;
                        dst++;
                    }
                    slot->ctrls.last = dst;
                }
                slot->rig = proto.rig;
            }
        }
        slotsLast = slotsFirst + groupCount;
    }

    for (i = 0; i < (unsigned int)(rigs->last - rigs->first); i++) {
        RigEntry_8254CEB8 *r = &rigs->first[i];
        BakeSlot_8254CEB8 *slot = &slotsFirst[r->groupIdx];
        if (slot->rig == 0) {
            slot->rig = (RigObj_8254CEB8 *)r->rig;
        }
    }

    totalMatrices = 0;
    if (anims->first != anims->last) {
        for (i = 0; i < (unsigned int)(anims->last - anims->first); i++) {
            AnimEntry_8254CEB8 *e = &anims->first[i];
            BakeSlot_8254CEB8 *slot = &slotsFirst[e->groupIdx];
            if (slot->rig == 0) {
                e->frameCount = 0;
                e->boneCount = 0;
                e->matrixOffset = 0;
            } else {
                void *mem;
                void *ctrl;
                PlayParams_8254CEB8 params;
                float duration;
                int bones;

                if (slot->instance == 0) {
                    slot->instance = slot->rig->vtbl->createInstance(slot->rig);
                }
                mem = fn_827F04B0(0x1a0);
                ctrl = mem != 0 ? fn_82554260(mem, slot->instance, 1) : 0;
                fn_82536690(&slot->ctrls, &ctrl);
                InitParams_8254CEB8(&params);
                fn_82554860(ctrl, 0, e, &params);
                {
                    void *track = (*((Ctrl_8254CEB8 *)ctrl)->clipPtr)->track;
                    duration = track != 0 ? fn_827F6328(track) : 0.0f;
                }
                e->frameCount = (int)(duration * 30.0f);
                bones = fn_827F3EB0(slot->instance);
                e->matrixOffset = totalMatrices;
                e->boneCount = bones;
                totalMatrices += e->frameCount * bones;
            }
        }
        if (totalMatrices > 0) {
            Buffer_8254CEB8 *buf;
            char *dst;

            if (self->buffer != 0) {
                fn_8262FEC8(self->buffer);
                self->buffer = 0;
            }
            buf = fn_82630040((unsigned int)(totalMatrices << 6), 0, 0);
            self->buffer = buf;
            dst = fn_8262F8D8(buf, 10, 0, buf->f18 & ~3u, 0, buf->f18 & ~3u, buf->f1c & 0x03fffffcu, 0,
                              0x03000000u);
            if (anims->first != anims->last) {
                int curGroup = 0;
                for (i = 0; i < (unsigned int)(anims->last - anims->first); i++) {
                    AnimEntry_8254CEB8 *e = &anims->first[i];
                    BakeSlot_8254CEB8 *slot;
                    if (curGroup != e->groupIdx) {
                        curGroup = e->groupIdx;
                    }
                    slot = &slotsFirst[e->groupIdx];
                    if (slot->instance != 0) {
                        PlayParams_8254CEB8 params;
                        Ctrl_8254CEB8 *ctrl = (Ctrl_8254CEB8 *)slot->ctrls.first[0];
                        int f;

                        InitParams_8254CEB8(&params);
                        fn_82554860(ctrl, 0, e, &params);
                        fn_827F2DD0(slot->instance, ctrl, 0.0f, 18, 0);
                        fn_827EF828(slot->instance, 0.0f);
                        for (f = 0; f < e->frameCount; f++) {
                            unsigned int bytes;
                            void *src;
                            void *pose;

                            fn_827EFFE8(slot->instance);
                            bytes = (unsigned int)(fn_827F3EB0(slot->instance) << 6);
                            src = fn_827EF988(slot->instance);
                            pose = fn_827F3C20(slot->instance);
                            fn_82A1DBD8(dst, src, bytes);
                            fn_827F74C0(pose, dst);
                            fn_827F92F0(pose, 1);
                            fn_827EF828(slot->instance, 1.0f / 30.0f);
                            dst += e->boneCount << 6;
                        }
                        fn_8255F788(*ctrl->clipPtr, 0.0f);
                        *ctrl->activeFlag = 0;
                        fn_827F3580(slot->instance, 0.0f, 0.0f, 18);
                    }
                }
            }
            fn_8262FBD8(self->buffer, self->buffer->f18 & ~3u, 0);
        }
    }

    for (i = 0; i < (unsigned int)(slotsLast - slotsFirst); i++) {
        BakeSlot_8254CEB8 *slot = &slotsFirst[i];
        if (slot->instance != 0) {
            slot->rig->vtbl->destroyInstance(slot->rig, slot->instance);
            slot->instance = 0;
        }
        for (j = 0; j < (unsigned int)(slot->ctrls.last - slot->ctrls.first); j++) {
            Ctrl_8254CEB8 *ctrl = (Ctrl_8254CEB8 *)slot->ctrls.first[j];
            if (ctrl != 0) {
                ctrl->vtbl->dtor(ctrl, 1);
            }
        }
    }
    if (slotsFirst != slotsLast) {
        DestroySlots_8254CEB8(slotsFirst, slotsLast);
        slotsLast = slotsFirst;
    }
    if (slotsFirst != 0) {
        DestroySlots_8254CEB8(slotsFirst, slotsLast);
        fn_8265CA20(slotsFirst);
    }
    if (proto.ctrls.first != 0) {
        fn_8265CA20(proto.ctrls.first);
    }
}
