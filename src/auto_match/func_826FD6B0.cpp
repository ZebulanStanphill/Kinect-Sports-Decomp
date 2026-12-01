struct Vec2 {
    float x;
    float y;
};

struct Mat23 {
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    void TransformPoint(Vec2 &out, const Vec2 &in) const;
};

struct Object_826FD6B0 {
    char padding[0xe8];
    Mat23 transform;
};

struct StringNode_826FD6B0 {
    const char *text;
    void *manager;
    int refCount;
};

struct Value_826FD6B0;
extern "C" void fn_82696330(Value_826FD6B0 *);

struct Value_826FD6B0 {
    __forceinline Value_826FD6B0() : type(0)
    {
    }

    __forceinline ~Value_826FD6B0()
    {
        fn_82696330(this);
    }

    unsigned char type;
    unsigned char data[0xf];
};

struct Context_826FD6B0 {
    char padding[0x254];
    char stringManager[1];
};

struct Movie_826FD6B0 {
    char padding[0x78];
    Context_826FD6B0 *context;
};

class Display_826FD6B0
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual Movie_826FD6B0 *GetMovie();
};

extern "C" Display_826FD6B0 *fn_826F6FA8(Object_826FD6B0 *, int);
extern "C" StringNode_826FD6B0 *fn_82694700(void *, const char *);
extern "C" unsigned char fn_826B44A0(Movie_826FD6B0 *, StringNode_826FD6B0 **, Value_826FD6B0 *, int, int,
                                     int, int);
extern "C" void fn_826944C8(StringNode_826FD6B0 *);
extern "C" void *fn_82695370(Value_826FD6B0 *, Movie_826FD6B0 *);
extern "C" void fn_8268CC00(Mat23 *);
extern "C" void fn_8269A240(void *, Mat23 *);
extern "C" void fn_8268CEC0(Mat23 *, const Mat23 *);

extern "C" bool fn_826FD6B0(Object_826FD6B0 *self, const char *name, const Vec2 *in, Vec2 *out,
                            const Mat23 *transform)
{
    Movie_826FD6B0 *movie = fn_826F6FA8(self, 0)->GetMovie();
    Value_826FD6B0 value;
    StringNode_826FD6B0 *stringNode;
    StringNode_826FD6B0 *releaseNode;
    unsigned char found;
    void *target;
    Vec2 point;
    Vec2 transformed;
    bool result;

    stringNode = fn_82694700(movie->context->stringManager, name);
    ++stringNode->refCount;
    found = fn_826B44A0(movie, &stringNode, &value, 0, 0, 0, 0);
    releaseNode = stringNode;
    if (--releaseNode->refCount == 0)
        fn_826944C8(releaseNode);
    if (!found) {
        return 0;
    }

    target = fn_82695370(&value, movie);
    if (target == 0) {
        return false;
    } else {
        Mat23 targetMatrix;
        Mat23 matrix;
        point.x = in->x * 20.0f;
        point.y = in->y * 20.0f;
        fn_8268CC00(&targetMatrix);
        fn_8269A240(target, &targetMatrix);
        matrix.m00 = self->transform.m00;
        matrix.m01 = self->transform.m01;
        matrix.m02 = self->transform.m02;
        matrix.m10 = self->transform.m10;
        matrix.m11 = self->transform.m11;
        matrix.m12 = self->transform.m12;
        fn_8268CEC0(&matrix, transform);
        fn_8268CEC0(&matrix, &targetMatrix);
        matrix.TransformPoint(transformed, point);
        out->x = transformed.x;
        out->y = transformed.y;
        result = true;
    }
    return result;
}
