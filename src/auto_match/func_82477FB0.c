typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Cursor_82477FB0 {
    char pad0[0x24];
    float x; /* 0x24 */
    float y; /* 0x28 */
    char pad2C[0x40 - 0x2c];
    unsigned char active; /* 0x40 */
    char pad41;
    unsigned char tracked; /* 0x42 */
} Cursor_82477FB0;

typedef struct Players_82477FB0 {
    Cursor_82477FB0 *cursors[2]; /* 0x00 */
    unsigned int current;        /* 0x08 */
} Players_82477FB0;

typedef struct Tracker_82477FB0 Tracker_82477FB0;

typedef struct TrackerVtbl_82477FB0 {
    void *slot0;
    int (*IsTracked)(Tracker_82477FB0 *self); /* 0x04 */
} TrackerVtbl_82477FB0;

struct Tracker_82477FB0 {
    TrackerVtbl_82477FB0 *vtable;
};

typedef struct Input_82477FB0 {
    char pad0[0xb60];
    Tracker_82477FB0 *tracker; /* 0xb60 */
} Input_82477FB0;

typedef struct Lock_82477FB0 {
    char pad0[0x44];
    int held; /* 0x44 */
} Lock_82477FB0;

typedef struct Owner_82477FB0 {
    char pad0[0x1f0];
    Lock_82477FB0 lock; /* 0x1f0 */
    char pad238[0x6d0 - 0x238];
    void *world; /* 0x6d0 */
} Owner_82477FB0;

typedef struct Hit_82477FB0 {
    char pad0[4];
    __vector4 *point; /* 0x04 */
} Hit_82477FB0;

typedef struct Query_82477FB0 {
    char *state; /* 0x00 */
    char pad4[0xc];
    Hit_82477FB0 *hit; /* 0x10 */
    char pad14[0x188 - 0x14];
    int stateOffset; /* 0x188 */
    int first;       /* 0x18c */
    int cursor;      /* 0x190 */
    char pad194[8];
    short count; /* 0x19c */
} Query_82477FB0;

typedef struct Thrower_82477FB0 {
    char pad0[0x124];
    int handsUp;            /* 0x124 */
    int throwCount;         /* 0x128 */
    unsigned char charging; /* 0x12c */
    char pad12D[3];
    float chargeTime; /* 0x130 */
    int chargeStep;   /* 0x134 */
    char pad138[0x15c - 0x138];
    Owner_82477FB0 *owner; /* 0x15c */
    Input_82477FB0 *input; /* 0x160 */
    char pad164[0x180 - 0x164];
    void *pattern;    /* 0x180 */
    int patternCount; /* 0x184 */
} Thrower_82477FB0;

typedef struct Tuning_82477FB0 {
    char pad0[0xa0];
    int useCursor; /* 0xa0 */
    char padA4[4];
    float aimRange;   /* 0xa8 */
    float aimLimit;   /* 0xac */
    float headOffset; /* 0xb0 */
    float aimHeight;  /* 0xb4 */
    char padB8[4];
    int burstCount; /* 0xbc */
    char padC0[0xe4 - 0xc0];
    int chargeMode; /* 0xe4 */
    char padE8[0xf4 - 0xe8];
    int showTrail; /* 0xf4 */
    char padF8[0x180 - 0xf8];
} Tuning_82477FB0;

typedef struct Pose_82477FB0 {
    __vector4 leftHand;      /* 0x00 */
    __vector4 rightHand;     /* 0x10 */
    __vector4 hip;           /* 0x20 */
    __vector4 head;          /* 0x30 */
    __vector4 leftShoulder;  /* 0x40 */
    __vector4 rightShoulder; /* 0x50 */
} Pose_82477FB0;

extern Tuning_82477FB0 lbl_831D3AB0;
extern char lbl_831C6928[];

extern void *fn_82275128(void);
extern void *fn_82F4EBC0(unsigned int player);
extern unsigned char fn_82F4EFF8(void *skeleton);
extern void fn_82F50108(void *skeleton, int joint, int space, __vector4 *out, int a, int b, int c);
extern void fn_82478560(Thrower_82477FB0 *self, float angle, int first, int target);
extern void fn_824779E0(Thrower_82477FB0 *self, unsigned char nearPlayer);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void fn_82531898(float *screen, float depth, __vector4 *out);
extern void fn_8253D108(Lock_82477FB0 *lock, Owner_82477FB0 *owner);
extern void fn_8253D030(Lock_82477FB0 *lock, Owner_82477FB0 *owner, float time);
extern Query_82477FB0 *fn_82579288(void *world);
extern int fn_825795A8(Query_82477FB0 *query, __vector4 *from, __vector4 *to, int mode);

static __forceinline unsigned char IsCursorValid(Cursor_82477FB0 *cursor)
{
    return cursor->active != 0 && cursor->tracked != 0;
}

static __forceinline void SetAim(float *aim, float x, float y)
{
    aim[0] = x;
    aim[1] = y;
}

static __forceinline void AcquireLock(Lock_82477FB0 *lock, Owner_82477FB0 *owner)
{
    if (lock->held != 0) {
        fn_8253D108(lock, owner);
    }
}

static __forceinline void *GetSkeleton(void)
{
    return fn_82F4EBC0((unsigned char)((Players_82477FB0 *)fn_82275128())->current);
}

static __forceinline void ResetQuery(Query_82477FB0 *query)
{
    query->cursor = query->first;
    {
        short *count = &query->count;

        *count = 0;
    }
    query->state[query->stateOffset + 0x754] = 0;
}

int fn_82477FB0(Thrower_82477FB0 *self, __vector4 *target)
{
    Tuning_82477FB0 *tuning;
    int found;
    unsigned char valid;
    float aim[2];
    Pose_82477FB0 pose;
    void *skeleton;
    int tracked;
    Query_82477FB0 *query;

    if (self->owner == 0) {
        return 0;
    }
    tuning = &lbl_831D3AB0;
    found = 0;
    valid = 0;
    aim[1] = 0.0f;
    aim[0] = 0.0f;
    if (tuning->useCursor != 0) {
        Players_82477FB0 *players = (Players_82477FB0 *)fn_82275128();
        Cursor_82477FB0 *cursor = players->cursors[players->current];

        if (cursor == 0) {
            return 0;
        }
        if (!IsCursorValid(cursor)) {
            return 0;
        }
        SetAim(aim, cursor->x, cursor->y);
        valid = 1;
    } else {
        if (self->input != 0) {
            Tracker_82477FB0 *tracker = self->input->tracker;

            skeleton = GetSkeleton();
            tracked = tracker->vtable->IsTracked(tracker);
        } else {
            skeleton = GetSkeleton();
            tracked = fn_82F4EFF8(skeleton);
        }
        if (skeleton != 0 && tracked != 0) {
            int handsUp;
            int leftUp;
            int rightUp;
            float shoulderLine;
            float headLine;
            unsigned char leftHigher;
            float hand;

            fn_82F50108(skeleton, 0xa, 2, &pose.leftHand, 0, 0, 0);
            fn_82F50108(skeleton, 0xf, 2, &pose.rightHand, 0, 0, 0);
            fn_82F50108(skeleton, 8, 2, &pose.leftShoulder, 0, 0, 0);
            fn_82F50108(skeleton, 0xd, 2, &pose.rightShoulder, 0, 0, 0);
            fn_82F50108(skeleton, 1, 2, &pose.head, 0, 0, 0);
            fn_82F50108(skeleton, 6, 2, &pose.hip, 0, 0, 0);
            shoulderLine = pose.hip.vector4_f32[1] * 0.75f;
            leftUp = pose.leftHand.vector4_f32[1] > shoulderLine;
            rightUp = pose.rightHand.vector4_f32[1] > shoulderLine;
            handsUp = 0;
            if (leftUp && rightUp) {
                handsUp = 1;
            }
            if (handsUp != self->handsUp) {
                self->handsUp = handsUp;
                if (handsUp != 0) {
                    if (tuning->chargeMode != 0) {
                        if (self->charging != 0) {
                            goto aimed;
                        }
                        self->chargeTime = 0.0f;
                        self->chargeStep = 0;
                        {
                            unsigned char *charging = &self->charging;

                            *charging = 1;
                        }
                        self->pattern = lbl_831C6928;
                        self->patternCount = 0xe;
                    } else {
                        float step = (float)(0x500 / tuning->burstCount);
                        float angle = 0.0f;
                        int i;

                        for (i = 0; i < tuning->burstCount; i++) {
                            fn_82478560(self, angle, i == 0, -1);
                            angle += step;
                            if (tuning->showTrail != 0) {
                                fn_824779E0(self, 0);
                            }
                        }
                    }
                    self->throwCount++;
                }
            }
        aimed:
            headLine = pose.head.vector4_f32[1] + tuning->headOffset;
            if (headLine > pose.hip.vector4_f32[1]) {
                return 0;
            }
            leftHigher = pose.leftHand.vector4_f32[1] > pose.rightHand.vector4_f32[1];
            hand = leftHigher ? pose.leftHand.vector4_f32[1] : pose.rightHand.vector4_f32[1];
            if (hand >= headLine && hand < pose.hip.vector4_f32[1]) {
                float reach =
                    (leftHigher ? pose.leftHand.vector4_f32[0] : pose.rightHand.vector4_f32[0]) -
                    (leftHigher ? pose.leftShoulder.vector4_f32[0] : pose.rightShoulder.vector4_f32[0]);

                if (reach >= -tuning->aimLimit && reach < tuning->aimLimit) {
                    aim[0] = fn_82539560(reach, tuning->aimRange, -tuning->aimRange, 0.0f, 1280.0f);
                    aim[1] = tuning->aimHeight;
                    valid = 1;
                }
            }
        }
    }
    if (valid) {
        fn_82531898(aim, 100.0f, &pose.rightShoulder);
        fn_82531898(aim, 0.0f, &pose.leftShoulder);
        AcquireLock(&self->owner->lock, self->owner);
        query = fn_82579288(self->owner->world);
        if (query != 0 && fn_825795A8(query, &pose.leftShoulder, &pose.rightShoulder, 4) == 1) {
            found = 1;
            *target = *query->hit->point;
        }
        ResetQuery(query);
        fn_8253D030(&self->owner->lock, self->owner, 0.0f);
    }
    return found;
}
