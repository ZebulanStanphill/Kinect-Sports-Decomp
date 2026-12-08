typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct String_8234B5A8 {
    union {
        char buffer[16];
        char *pointer;
    } text; /* 0x00 */

    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
    int unknown18;         /* 0x18 */
} String_8234B5A8;

typedef struct Skeleton_8234B5A8 Skeleton_8234B5A8;

typedef struct SkeletonVtable_8234B5A8 {
    void *slots[5];
    int (*FindBone)(Skeleton_8234B5A8 *self, int bone); /* 0x14 */
} SkeletonVtable_8234B5A8;

struct Skeleton_8234B5A8 {
    SkeletonVtable_8234B5A8 *vtable; /* 0x00 */
};

typedef struct Avatar_8234B5A8 {
    char pad0[0x1b4];
    Skeleton_8234B5A8 *skeleton; /* 0x1b4 */
} Avatar_8234B5A8;

typedef struct Player_8234B5A8 {
    char pad0[0x8c0];
    Avatar_8234B5A8 *avatar; /* 0x8c0 */
} Player_8234B5A8;

typedef struct Hand_8234B5A8 {
    __vector4 rotation;      /* 0x00 */
    __vector4 scale;         /* 0x10 */
    __vector4 unknown20;     /* 0x20 */
    __vector4 position;      /* 0x30 */
    int bone;                /* 0x40 */
    float weight;            /* 0x44 */
    float offset[3];         /* 0x48 */
    float reach;             /* 0x54 */
    float minimum;           /* 0x58 */
    float velocity[3];       /* 0x5c */
    float maximum;           /* 0x68 */
    float speed;             /* 0x6c */
    float blend;             /* 0x70 */
    unsigned char active;    /* 0x74 */
    unsigned char visible;   /* 0x75 */
    Player_8234B5A8 *player; /* 0x78 */
    char pad7c[0x4];
} Hand_8234B5A8;

typedef struct Pose_8234B5A8 {
    void *sound;      /* 0x00 */
    void *soundCount; /* 0x04 */
    int value;        /* 0x08 */
    void *source;     /* 0x0c */
    int unknown10;    /* 0x10 */
    int unknown14;    /* 0x14 */
    int unknown18;    /* 0x18 */
    void *bonesFirst; /* 0x1c */
    void *bonesLast;  /* 0x20 */
    void *bonesEnd;   /* 0x24 */
    int unknown28;    /* 0x28 */
} Pose_8234B5A8;

typedef struct Sounds_8234B5A8 {
    void *bank; /* 0x00 */
} Sounds_8234B5A8;

typedef struct Hands_8234B5A8 {
    void *vtable;         /* 0x00 */
    void *listenerVtable; /* 0x04 */
    char pad8[0x8];
    Hand_8234B5A8 left;      /* 0x10 */
    Hand_8234B5A8 right;     /* 0x90 */
    Player_8234B5A8 *player; /* 0x110 */
    Sounds_8234B5A8 *sounds; /* 0x114 */
    Pose_8234B5A8 poses[2];  /* 0x118 */
} Hands_8234B5A8;

extern char lbl_821B1D00[];
extern char lbl_821B1D08[];
extern const __vector4 lbl_82196750;
extern const char lbl_8219627C[];
extern const char lbl_821AC494[];

extern void *memset(void *dest, int value, unsigned int size);
extern void fn_827EFC90(void *bank, unsigned short id, void *data, void *context);
extern int fn_82564518(void *bones, void *skeleton, unsigned int bone);
extern void fn_8234D330(void *bones, const char *value);
extern void fn_82230110(String_8234B5A8 *s, const char *text);
extern String_8234B5A8 *fn_8234D690(String_8234B5A8 *result, const char *text, String_8234B5A8 *s);
extern char *fn_82560010(void *bank, const char *name);
extern void fn_82230300(String_8234B5A8 *s, int built, unsigned int new_size);
extern void fn_8234C188(Hands_8234B5A8 *self, void *bank);
extern void fn_8234C258(Hands_8234B5A8 *self, int index, String_8234B5A8 *name);

static __forceinline int FindBone(Player_8234B5A8 *player, int bone)
{
    Skeleton_8234B5A8 *skeleton;

    if (player->avatar != 0) {
        skeleton = player->avatar->skeleton;
        if (skeleton != 0)
            return skeleton->vtable->FindBone(skeleton, bone);
    }
    return -1;
}

static __forceinline void InitHand(Hand_8234B5A8 *hand, int bone, Player_8234B5A8 *player, float reach)
{
    hand->scale = __VMXGetReg(71);
    hand->bone = bone;
    hand->active = 0;
    hand->player = player;
    hand->visible = 0;
    hand->weight = 1.0f;
    hand->offset[0] = 0.0f;
    hand->offset[1] = 0.0f;
    hand->offset[2] = 0.0f;
    hand->reach = reach;
    hand->minimum = -25.0f;
    hand->velocity[0] = 0.0f;
    hand->velocity[1] = 0.0f;
    hand->velocity[2] = 0.0f;
    hand->maximum = 40.0f;
    hand->speed = 10.0f;
    hand->blend = 1.0f;
    hand->rotation = lbl_82196750;
    hand->position = __VMXGetReg(77);
}

static __forceinline const char *CStr(const String_8234B5A8 *s)
{
    return s->capacity >= 16 ? s->text.pointer : s->text.buffer;
}

static __forceinline void ZeroTail(int *tail)
{
    tail[0] = 0;
    tail[1] = 0;
    tail[2] = 0;
    tail[3] = 0;
    tail[4] = 0;
    tail[5] = 0;
    tail[6] = 0;
    tail[7] = 0;
    tail[8] = 0;
}

Hands_8234B5A8 *fn_8234B5A8(Hands_8234B5A8 *self, Player_8234B5A8 *player, void *bank,
                            Sounds_8234B5A8 *sounds)
{
    String_8234B5A8 name;
    String_8234B5A8 leftName;
    int leftBone;
    int rightBone;
    Skeleton_8234B5A8 *skeleton;
    char *found;
    Sounds_8234B5A8 *soundBank;
    String_8234B5A8 *joined;
    int i;
    __vector4 one;
    __vector4 zero;
    Pose_8234B5A8 *pose;

    self->vtable = lbl_821B1D00;
    self->listenerVtable = lbl_821B1D08;
    memset(&self->left, 0, sizeof(self->left));
    memset(&self->right, 0, sizeof(self->right));
    self->sounds = sounds;
    self->player = player;
    pose = self->poses;
    for (i = 2; i != 0; i--) {
        pose->sound = 0;
        ZeroTail((int *)&pose->soundCount);
        pose++;
    }
    leftBone = FindBone(player, 0xd);
    rightBone = FindBone(player, 0xc);
    skeleton = player->avatar->skeleton;
    one = __VMXGetReg(71);
    zero = __VMXGetReg(77);
    self->left.scale = one;
    self->left.bone = leftBone;
    self->left.active = 0;
    self->left.player = player;
    self->left.visible = 0;
    self->left.weight = 1.0f;
    self->left.offset[0] = 0.0f;
    self->left.offset[1] = 0.0f;
    self->left.offset[2] = 0.0f;
    self->left.minimum = -25.0f;
    self->left.reach = 15.0f;
    self->left.velocity[0] = 0.0f;
    self->left.velocity[1] = 0.0f;
    self->left.velocity[2] = 0.0f;
    self->left.maximum = 40.0f;
    self->left.speed = 10.0f;
    self->left.blend = 1.0f;
    self->left.rotation = lbl_82196750;
    self->left.position = zero;
    self->right.scale = __VMXGetReg(71);
    self->right.bone = rightBone;
    self->right.active = 0;
    self->right.player = player;
    self->right.visible = 0;
    self->right.weight = 1.0f;
    self->right.offset[0] = 0.0f;
    self->right.offset[1] = 0.0f;
    self->right.offset[2] = 0.0f;
    self->right.minimum = -25.0f;
    self->right.reach = 20.0f;
    self->right.velocity[0] = 0.0f;
    self->right.velocity[1] = 0.0f;
    self->right.velocity[2] = 0.0f;
    self->right.maximum = 40.0f;
    self->right.speed = 10.0f;
    self->right.blend = 1.0f;
    self->right.rotation = lbl_82196750;
    self->right.position = __VMXGetReg(77);
    fn_827EFC90(bank, (unsigned short)leftBone, self, &self->left);
    fn_827EFC90(bank, 6, &self->listenerVtable, &self->left);
    fn_827EFC90(bank, (unsigned short)rightBone, self, &self->right);
    fn_827EFC90(bank, 0x22, &self->listenerVtable, &self->right);
    fn_82564518(&self->poses[0].bonesFirst, skeleton, leftBone);
    fn_8234D330(&self->poses[0].bonesFirst, lbl_8219627C);
    fn_82564518(&self->poses[1].bonesFirst, skeleton, rightBone);
    fn_8234D330(&self->poses[1].bonesFirst, lbl_8219627C);
    fn_82230110(&name, lbl_821AC494);
    joined = fn_8234D690(&leftName, "lefthand_", &name);
    soundBank = self->sounds;
    found = fn_82560010(soundBank->bank, CStr(joined));
    fn_82230300(&leftName, 1, 0);
    if (found != 0) {
        fn_8234C188(self, bank);
        fn_8234C258(self, 0, &name);
        fn_8234C258(self, 1, &name);
    }
    fn_82230300(&name, 1, 0);
    return self;
}
