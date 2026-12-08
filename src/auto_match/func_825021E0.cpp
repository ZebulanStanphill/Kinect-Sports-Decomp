// Message handler of a game object: on message 0x42 addressed to this object it allocates the
// bone matrices of its model (all set to the identity), creates the animation listener and, when
// the object is flagged for it, a blend object fed with two joint ranges.
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float v[4];
    unsigned int u[4];
} __vector4;

extern "C" __vector4 __VMXGetReg(int);

void *operator new(unsigned int size);
void *operator new[](unsigned int size);

struct Matrix_825021E0 {
    __vector4 row[4];

    __forceinline Matrix_825021E0 &operator=(const Matrix_825021E0 &other)
    {
        row[0] = other.row[0];
        row[1] = other.row[1];
        row[2] = other.row[2];
        row[3] = other.row[3];
        return *this;
    }
};

struct Skeleton_825021E0 {
    char pad00[0x8];
    unsigned short boneCount; /* 0x08 */

    __forceinline int GetBoneCount() const
    {
        return boneCount;
    }
};

struct JointMap_825021E0 {
    unsigned char unused0; /* 0x00 */
    unsigned char joint1;  /* 0x01 */
    unsigned char joint2;  /* 0x02 */
    unsigned char joint3;  /* 0x03 */
    unsigned char joint4;  /* 0x04 */
};

struct RigData_825021E0 {
    char pad00[0x8];
    JointMap_825021E0 *joints; /* 0x08 */
};

struct Rig_825021E0 {
    char pad00[0x10];
    RigData_825021E0 *data; /* 0x10 */
};

struct Model_825021E0 {
    virtual void Unused00();
    virtual void Unused04();
    virtual void Unused08();
    virtual void Unused0C();
    virtual void Unused10();
    virtual void Unused14();
    virtual void Unused18();
    virtual Rig_825021E0 *GetRig();
    virtual void Unused20();
    virtual void *GetStream();
    virtual void Unused28();
    virtual void Unused2C();
    virtual void Unused30();
    virtual void Unused34();
    virtual void Unused38();
    virtual void Unused3C();
    virtual void Unused40();
    virtual void Unused44();
    virtual void Unused48();
    virtual void *CreateTarget();

    char pad04[0x7c];
    Skeleton_825021E0 *skeletons[1]; /* 0x80 */
};

struct Description_825021E0 {
    char pad00[0x44];
    int skeletonIndex; /* 0x44 */
};

struct Blend_825021E0 {
    __vector4 value; /* 0x00 */
    int unused10;    /* 0x10 */
    int unused14;    /* 0x14 */
    int unused18;    /* 0x18 */
    int unused1c;    /* 0x1c */
    int unused20;    /* 0x20 */
    void *target;    /* 0x24 */
    int unused28[2];

    __forceinline Blend_825021E0(void *target_) : unused10(0), unused14(0), unused18(0), unused1c(0)
    {
        value = __VMXGetReg(77);
        target = target_;
    }
};

struct Cache_825021E0 {
    char pad00[0xc];
    void *target; /* 0x0c */
};

struct Object_825021E0 {
    char pad000[0x4c];
    Description_825021E0 *description; /* 0x04c */
    char pad050[0x180 - 0x50];
    Cache_825021E0 cache; /* 0x180 */
    char pad190[0x8c0 - 0x190];
    Model_825021E0 *model; /* 0x8c0 */
    char pad8c4[0xb64 - 0x8c4];
    struct Listener_825021E0 *listener; /* 0xb64 */
    void *sound;                        /* 0xb68 */
    Matrix_825021E0 *matrices;          /* 0xb6c */
    char padb70[6];
    unsigned char hasBlend; /* 0xb76 */
    char padb77[0xc68 - 0xb77];
    void *target; /* 0xc68 */
    char padc6c[8];
    Blend_825021E0 *blend; /* 0xc74 */
};

struct Message_825021E0 {
    int type; /* 0x00 */
    int pad4;
    Object_825021E0 *receiver; /* 0x08 */
};

extern "C" {
extern Matrix_825021E0 lbl_8329EAD0;
extern char lbl_821C2244[];
// 1.0f is read from this table as a variable: both calls load it again.
extern const float lbl_821CA45C[2];
void fn_825925D8(Object_825021E0 *self, Message_825021E0 *message);
void fn_827F4248(struct Listener_825021E0 *self, void *params, void *owner, int a, int b);
void fn_827F3770(void *params, void *stream);
void fn_82506D78(Object_825021E0 *self);
void fn_827F2DD0(void *target, void *sound, float fade, int mode, int flags);
void fn_82564658(Blend_825021E0 *self, int id, float start, float end, float weight0, float scale,
                 float weight1, float offset, float weight2, float value);
}

struct Listener_825021E0 {
    void *vtable; /* 0x00 */
    char pad04[0x1c];
    char params[0x94];         /* 0x20 */
    Object_825021E0 *owner;    /* 0xb4 */
    Object_825021E0 *object;   /* 0xb8 */
    Model_825021E0 *model;     /* 0xbc */
    Matrix_825021E0 *matrices; /* 0xc0 */

    __forceinline Listener_825021E0(Object_825021E0 *object_, Matrix_825021E0 *matrices_)
    {
        fn_827F4248(this, params, 0, 0, 0);
        vtable = lbl_821C2244;
        fn_827F3770(params, object_->model->GetStream());
        owner = object_;
        object = object_;
        model = object_->model;
        matrices = matrices_;
    }
};

static __forceinline void *GetTarget(Cache_825021E0 *cache, Model_825021E0 *model)
{
    if (cache->target == 0) {
        cache->target = model->CreateTarget();
    }
    return cache->target;
}

static __forceinline int JointId(unsigned char joint)
{
    int id = joint;

    if (joint == 0xff) {
        id = -1;
    }
    return id;
}

static __forceinline int Joint4(const Rig_825021E0 *rig)
{
    const JointMap_825021E0 *joints = rig->data->joints;

    return joints != 0 ? JointId(joints->joint4) : -1;
}

static __forceinline int Joint3(const Rig_825021E0 *rig)
{
    const JointMap_825021E0 *joints = rig->data->joints;

    return joints != 0 ? JointId(joints->joint3) : -1;
}

static __forceinline int Joint2(const Rig_825021E0 *rig)
{
    const JointMap_825021E0 *joints = rig->data->joints;

    return joints != 0 ? JointId(joints->joint2) : -1;
}

static __forceinline int Joint1(const Rig_825021E0 *rig)
{
    const JointMap_825021E0 *joints = rig->data->joints;

    return joints != 0 ? JointId(joints->joint1) : -1;
}

extern "C" void fn_825021E0(Object_825021E0 *self, Message_825021E0 *message)
{
    fn_825925D8(self, message);
    if (message->type == 0x42 && self == message->receiver) {
        Skeleton_825021E0 *skeleton = self->model->skeletons[self->description->skeletonIndex];
        int i;

        self->target = GetTarget(&self->cache, self->model);
        self->matrices = new Matrix_825021E0[skeleton->GetBoneCount()];
        for (i = 0; i < skeleton->GetBoneCount(); i++) {
            self->matrices[i] = lbl_8329EAD0;
        }
        self->listener = new Listener_825021E0(self, self->matrices);
        fn_82506D78(self);
        fn_827F2DD0(self->target, self->sound, 0.0f, 0x12, 0);
        if (self->hasBlend) {
            Rig_825021E0 *rig = self->model != 0 ? self->model->GetRig() : 0;
            int joint4 = Joint4(rig);
            int joint3 = Joint3(rig);
            int joint2 = Joint2(rig);
            int joint1 = Joint1(rig);

            if (joint4 != -1 && joint3 != -1 && joint2 != -1 && joint1 != -1) {
                Blend_825021E0 *blend = new Blend_825021E0(self->target);

                self->blend = blend;
                fn_82564658(blend, joint4, -0.43633232f, 0.2617993950843811f, 9.424778f, 0.6981317f,
                            9.424778f, 0.0f, 0.0f, lbl_821CA45C[1]);
                fn_82564658(self->blend, joint3, -0.43633232f, 0.34906584f, 9.424778f, 0.6981317f, 9.424778f,
                            0.0f, 0.0f, lbl_821CA45C[1]);
            }
        }
    }
}
