// GFx sprite: GetTopMostMouseEntity(pt, testAll, ignoreMC). Finds the topmost
// child under the point that can take mouse events.
//
// The original keeps the hit-test array's buffer pointer in a register from
// the call that fills it to the array's destructor, across virtual calls. Only
// link-time knowledge that the callee does not keep the array's address allows
// that, so fn_826CDE90 is declared __declspec(noalias) here.

// The point transform is folded with this function of another library.
struct Vec2 {
    float x;
    float y;
};

struct Mat23 {
    float m[2][3];
    void TransformPoint(Vec2 &result, const Vec2 &p) const;
};

struct Matrix_826CDFC0;

extern "C" {
void fn_8268CC00(Matrix_826CDFC0 *self);
void fn_8268CD40(Matrix_826CDFC0 *self, const Matrix_826CDFC0 *m);
void fn_8268CEC0(Matrix_826CDFC0 *self, const Matrix_826CDFC0 *m);
void fn_8268D008(const Matrix_826CDFC0 *self, Vec2 *result, const Vec2 *p);
void fn_8267BE38(void *p);
}

struct Matrix_826CDFC0 {
    float m[2][3];

    Matrix_826CDFC0() { fn_8268CC00(this); }
    Matrix_826CDFC0(const Matrix_826CDFC0 &o)
    {
        m[0][0] = o.m[0][0];
        m[0][1] = o.m[0][1];
        m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0];
        m[1][1] = o.m[1][1];
        m[1][2] = o.m[1][2];
    }
    void SetInverse(const Matrix_826CDFC0 &o) { fn_8268CD40(this, &o); }
    void Prepend(const Matrix_826CDFC0 &o) { fn_8268CEC0(this, &o); }
    void TransformByInverse(Vec2 *result, const Vec2 &p) const { fn_8268D008(this, result, &p); }
    Vec2 Transform(const Vec2 &p) const
    {
        Vec2 result;
        ((const Mat23 *)this)->TransformPoint(result, p);
        return result;
    }
};

struct ByteArray_826CDFC0 {
    unsigned char *data;
    unsigned int size;
    unsigned int capacity;

    ByteArray_826CDFC0() : data(0), size(0), capacity(0) {}
    ~ByteArray_826CDFC0() { fn_8267BE38(data); }
};

struct Character_826CDFC0;

extern "C" void fn_8269A240(const Character_826CDFC0 *self, Matrix_826CDFC0 *m);

struct Character_826CDFC0 {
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
    virtual void v10();
    virtual void v11();
    virtual unsigned char PointTestLocal(const Vec2 &p, unsigned char hitTestMask);
    virtual Character_826CDFC0 *GetTopMostMouseEntity(const Vec2 &p, bool testAll,
                                                      const Character_826CDFC0 *ignoreMC);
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
    Character_826CDFC0 *parent;
    char pad24[0x20];
    Matrix_826CDFC0 matrix;
    char pad5C[8];
    unsigned short clipDepth;
    unsigned char flags;
    char pad67[0x25];
    unsigned int pad8C : 20;
    unsigned int hitTestDisable : 1;
    unsigned int pad8Clow : 11;

    Matrix_826CDFC0 GetWorldMatrix() const
    {
        Matrix_826CDFC0 m;
        fn_8269A240(this, &m);
        return m;
    }
};

struct Sprite_826CDFC0 : Character_826CDFC0 {
    char pad90[0x18];
    Character_826CDFC0 **displayList;
    unsigned int displayCount;
    char padB0[0x108];
    void *drawing;
    char pad1BC[8];
    Sprite_826CDFC0 *hitAreaHolder;
};

extern "C" {
Sprite_826CDFC0 *fn_826C58D8(Sprite_826CDFC0 *self);
Sprite_826CDFC0 *fn_826C8688(Sprite_826CDFC0 *self);
unsigned char fn_826C98F8(Sprite_826CDFC0 *self);
__declspec(noalias) void fn_826CDE90(Sprite_826CDFC0 *self, ByteArray_826CDFC0 *hitTest, const Vec2 *p,
                                     unsigned char transform);
unsigned char fn_82758F98(void *drawing, const Vec2 *p, unsigned char testShape, Sprite_826CDFC0 *sprite);
Character_826CDFC0 *fn_826CDFC0(Sprite_826CDFC0 *self, const Vec2 *pt, bool testAll,
                                const Character_826CDFC0 *ignoreMC);
}

Character_826CDFC0 *fn_826CDFC0(Sprite_826CDFC0 *self, const Vec2 *pt, bool testAll,
                                const Character_826CDFC0 *ignoreMC)
{
    if ((unsigned char)self->hitTestDisable || (!self->GetVisible() && (int)self->hitAreaHolder == 0) ||
        self->IsUsedAsMask() || ignoreMC == self) {
        return 0;
    }

    Matrix_826CDFC0 m = self->matrix;
    Vec2 p;
    m.TransformByInverse(&p, *pt);

    int n = self->displayCount;

    Sprite_826CDFC0 *mask = fn_826C58D8(self);
    if (mask) {
        int maskActive = mask->IsUsedAsMask() && !(mask->flags & 0x10);
        if (maskActive) {
            Matrix_826CDFC0 matrix;
            matrix.SetInverse(mask->GetWorldMatrix());
            matrix.Prepend(self->GetWorldMatrix());
            Vec2 pp = matrix.Transform(p);

            if (!mask->PointTestLocal(pp, 1)) {
                return 0;
            }
        }
    }

    ByteArray_826CDFC0 hitTest;
    fn_826CDE90(self, &hitTest, &p, 1);

    for (int i = n - 1; i >= 0; i--) {
        Character_826CDFC0 *ch = self->displayList[i];

        if (hitTest.size && (!hitTest.data[i] || ch->clipDepth > 0)) {
            continue;
        }
        if (ch->flags & 2) {
            continue;
        }

        Character_826CDFC0 *te = ch->GetTopMostMouseEntity(p, testAll, ignoreMC);

        if (te && testAll) {
            return te;
        }

        if (fn_826C98F8(self) || (self->hitAreaHolder && fn_826C98F8(self->hitAreaHolder))) {
            if (te) {
                if (self->hitAreaHolder && fn_826C98F8(self->hitAreaHolder)) {
                    return self->hitAreaHolder;
                } else {
                    Sprite_826CDFC0 *hitArea = fn_826C8688(self);
                    if (hitArea) {
                        Character_826CDFC0 *parent = hitArea;
                        do {
                            parent = parent->parent;
                        } while (parent && parent != self);
                        if (parent) {
                            return hitArea->GetTopMostMouseEntity(p, testAll, ignoreMC);
                        } else {
                            return 0;
                        }
                    } else {
                        return self;
                    }
                }
            }
        } else if (te && te != self) {
            Character_826CDFC0 *teParent = te->parent;
            if ((int)teParent != 0 && teParent->GetVisible()) {
                return te;
            } else {
                return 0;
            }
        }
    }

    if ((int)self->drawing != 0 && fn_826C98F8(self)) {
        if (fn_82758F98(self->drawing, &p, 1, self)) {
            return self;
        }
    }
    return 0;
}
