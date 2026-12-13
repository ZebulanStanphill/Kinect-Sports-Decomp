// GFx sprite: PointTestLocal(pt, hitTestMask). Tests whether the point, in the
// sprite's own coordinates, hits one of its children or its drawing layer.
//
// The original keeps the hit-test array's buffer pointer in a register from
// the call that fills it to the array's destructor, across virtual calls. Only
// link-time knowledge that the callee does not keep the array's address allows
// that, so fn_826CDE90 is declared __declspec(noalias) here.

// The point transform is folded with this function of another library.
struct Vec2 {
    float x;
    float y;

    Vec2() {}
    Vec2(const Vec2 &p) : x(p.x), y(p.y) {}
    Vec2 &operator=(const Vec2 &p)
    {
        x = p.x;
        y = p.y;
        return *this;
    }
};

struct Mat23 {
    float m[2][3];
    void TransformPoint(Vec2 &result, const Vec2 &p) const;
};

struct Matrix_826CF350;

extern "C" {
void fn_8268CC00(Matrix_826CF350 *self);
void fn_8268CD40(Matrix_826CF350 *self, const Matrix_826CF350 *m);
void fn_8268CEC0(Matrix_826CF350 *self, const Matrix_826CF350 *m);
void fn_8268D008(const Matrix_826CF350 *self, Vec2 *result, const Vec2 *p);
void fn_8267BE38(void *p);
}

struct Matrix_826CF350 {
    float m[2][3];

    Matrix_826CF350() { fn_8268CC00(this); }
    Matrix_826CF350 &operator=(const Matrix_826CF350 &o)
    {
        m[0][0] = o.m[0][0];
        m[0][1] = o.m[0][1];
        m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0];
        m[1][1] = o.m[1][1];
        m[1][2] = o.m[1][2];
        return *this;
    }
    void SetInverse(const Matrix_826CF350 &o) { fn_8268CD40(this, &o); }
    void Prepend(const Matrix_826CF350 &o) { fn_8268CEC0(this, &o); }
    Vec2 TransformByInverse(const Vec2 &p) const
    {
        Vec2 result;
        fn_8268D008(this, &result, &p);
        return result;
    }
    Vec2 Transform(const Vec2 &p) const
    {
        Vec2 result;
        ((const Mat23 *)this)->TransformPoint(result, p);
        return result;
    }
};

struct Rect_826CF350 {
    float left;
    float top;
    float right;
    float bottom;

    bool Contains(const Vec2 &p) const { return p.x <= right && p.x >= left && p.y <= bottom && p.y >= top; }
};

struct ByteArray_826CF350 {
    unsigned char *data;
    unsigned int size;
    unsigned int capacity;

    ByteArray_826CF350() : data(0), size(0), capacity(0) {}
    ~ByteArray_826CF350() { fn_8267BE38(data); }
};

struct Character_826CF350;

extern "C" void fn_8269A240(const Character_826CF350 *self, Matrix_826CF350 *m);

struct Character_826CF350 {
    virtual void v0();
    virtual void v1();
    virtual unsigned char GetVisible();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual Rect_826CF350 GetBounds(const Matrix_826CF350 &m) const;
    virtual void v11();
    virtual unsigned char PointTestLocal(const Vec2 &p, unsigned char hitTestMask);
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual unsigned char IsUsedAsMask();

    char pad04[0x1c];
    Character_826CF350 *parent;
    char pad24[0x20];
    Matrix_826CF350 matrix;
    char pad5C[8];
    unsigned short clipDepth;
    unsigned char flags;
    char pad67[0x25];
    unsigned int pad8C : 20;
    unsigned int hitTestDisable : 1;
    unsigned int pad8Clow : 11;

    Matrix_826CF350 GetWorldMatrix() const
    {
        Matrix_826CF350 m;
        fn_8269A240(this, &m);
        return m;
    }
};

struct Sprite_826CF350 : Character_826CF350 {
    char pad90[0x18];
    Character_826CF350 **displayList;
    unsigned int displayCount;
    char padB0[0x108];
    void *drawing;
    char pad1BC[8];
    Sprite_826CF350 *hitAreaHolder;
};

extern "C" {
Sprite_826CF350 *fn_826C58D8(Sprite_826CF350 *self);
__declspec(noalias) void fn_826CDE90(Sprite_826CF350 *self, ByteArray_826CF350 *hitTest, const Vec2 *p,
                                     unsigned char testShape);
unsigned char fn_82758F98(void *drawing, const Vec2 *p, unsigned char testShape, Sprite_826CF350 *sprite);
bool fn_826CF350(Sprite_826CF350 *self, const Vec2 *pt, unsigned char hitTestMask);
}

bool fn_826CF350(Sprite_826CF350 *self, const Vec2 *pt, unsigned char hitTestMask)
{
    if ((unsigned char)self->hitTestDisable) {
        return false;
    }

    if (!(self->flags & 1) && !self->GetBounds(Matrix_826CF350()).Contains(*pt)) {
        return false;
    }

    if ((hitTestMask & 2) && !self->GetVisible()) {
        return false;
    }

    int n = self->displayCount;

    Sprite_826CF350 *mask = fn_826C58D8(self);
    if (mask) {
        int maskActive = mask->IsUsedAsMask() && !(mask->flags & 0x10);
        if (maskActive) {
            Matrix_826CF350 matrix;
            matrix.SetInverse(mask->GetWorldMatrix());
            matrix.Prepend(self->GetWorldMatrix());
            Vec2 p = matrix.Transform(*pt);

            if (!mask->PointTestLocal(p, hitTestMask)) {
                return false;
            }
        }
    }

    ByteArray_826CF350 hitTest;
    fn_826CDE90(self, &hitTest, pt, hitTestMask & 1);

    Matrix_826CF350 m;
    Vec2 p = *pt;

    for (int i = n - 1; i >= 0; i--) {
        Character_826CF350 *ch = self->displayList[i];

        if ((hitTestMask & 2) && !ch->GetVisible()) {
            continue;
        }
        if (hitTest.size && (!hitTest.data[i] || ch->clipDepth > 0)) {
            continue;
        }

        m = ch->matrix;
        p = m.TransformByInverse(*pt);

        if (ch->PointTestLocal(p, hitTestMask)) {
            return true;
        }
    }

    if ((int)self->drawing != 0) {
        if (fn_82758F98(self->drawing, pt, hitTestMask & 1, self)) {
            return true;
        }
    }
    return false;
}
