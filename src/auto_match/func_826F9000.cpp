struct Vec2_826F9000 {
    float x;
    float y;

    Vec2_826F9000()
    {
    }

    Vec2_826F9000(float ax, float ay) : x(ax), y(ay)
    {
    }

    Vec2_826F9000(const Vec2_826F9000 &o) : x(o.x), y(o.y)
    {
    }

    Vec2_826F9000 &operator=(const Vec2_826F9000 &o)
    {
        x = o.x;
        y = o.y;
        return *this;
    }

    Vec2_826F9000 operator-(const Vec2_826F9000 &o) const
    {
        return Vec2_826F9000(x - o.x, y - o.y);
    }
};

struct Mat23_826F9000 {
    float m[6];
};

struct Info_826F9000 {
    char pad0[0x958];
    Vec2_826F9000 origin; /* 0x958 */
};

struct Node_826F9000 {
    virtual void pad00();
    virtual void pad04();
    virtual void pad08();
    virtual void pad0c();
    virtual void pad10();
    virtual void pad14();
    virtual void pad18();
    virtual void pad1c();
    virtual void pad20();
    virtual void pad24();
    virtual void pad28();
    virtual void pad2c();
    virtual void pad30();
    virtual void pad34();
    virtual void pad38();
    virtual void pad3c();
    virtual Info_826F9000 *getInfo(); /* 0x40 */
    char pad4[0x1c];
    int parent; /* 0x20 */
    char padField24[0x4c - 0x24];
    Vec2_826F9000 position; /* 0x4c */
    char pad54[0x58 - 0x54];
    float y; /* 0x58 */
};

struct Self_826F9000 {
    Node_826F9000 *node;  /* 0x0 */
    unsigned char hidden; /* 0x4 */
    char pad5[0x18 - 0x5];
    Vec2_826F9000 offset; /* 0x18 */
};

extern "C" void fn_8268CC00(Mat23_826F9000 *m);
extern "C" void fn_8269A240(int node, Mat23_826F9000 *m);
extern "C" void fn_8268D008(const Mat23_826F9000 *m, Vec2_826F9000 *out, const Vec2_826F9000 *in);

extern "C" void fn_826F9000(Self_826F9000 *self, unsigned char hidden)
{
    Mat23_826F9000 xform;
    Mat23_826F9000 parentXform;
    Node_826F9000 *node;
    int parent;
    Vec2_826F9000 point;

    self->hidden = hidden;
    if (hidden == 0) {
        fn_8268CC00(&xform);
        node = self->node;
        parent = node->parent;
        if (parent != 0) {
            fn_8268CC00(&parentXform);
            fn_8269A240(parent, &parentXform);
            xform.m[0] = parentXform.m[0];
            xform.m[1] = parentXform.m[1];
            xform.m[2] = parentXform.m[2];
            xform.m[3] = parentXform.m[3];
            xform.m[4] = parentXform.m[4];
            xform.m[5] = parentXform.m[5];
        }
        const Vec2_826F9000 &source = node->getInfo()->origin;
        Vec2_826F9000 origin(source.x, source.y);
        fn_8268D008(&xform, &point, &origin);
        self->offset = Vec2_826F9000(node->position.x, node->y) - point;
    }
}
