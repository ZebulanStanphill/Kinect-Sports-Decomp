// GFx TextSnapshot run-info visitor: builds one ActionScript object per text run (indexInRun, font,
// color, height, selected, the glyph matrix and the four corners in pixels) and appends it to the
// result array.
//
// String literals that the split names by address: lbl_82001394 "font", lbl_821CDAE4 "color".
//
// Value's object constructor and its destructor are real out-of-line members of the original; they
// are declared here and bound by alias to fn_826961B0 and fn_82696330 (an out-of-line destructor
// is what lets the Value temporary share its stack slot). SetNumber stores a double (fn_82681898).
//
// The matrix is read through a reference local, as the original does: reading self->matrix.m[..]
// directly compiles to the same instructions but changes the instruction schedule of the first
// corner SetMember call two statements later.

struct StringNode_82738240 {
    int unk0;
    int unk4;
    int refCount;
};

extern "C" {
extern char lbl_82001394[];
extern char lbl_821CDAE4[];
void fn_826944C8(StringNode_82738240 *node);
StringNode_82738240 *fn_82694700(void *manager, const char *text);
}

class String_82738240 {
public:
    StringNode_82738240 *node;

    String_82738240(StringNode_82738240 *n) : node(n) { node->refCount++; }
    ~String_82738240()
    {
        StringNode_82738240 *n = node;
        if (--n->refCount == 0) {
            fn_826944C8(n);
        }
    }
};

extern "C" String_82738240 fn_82681728(void *manager, const char *text);

class PropFlags_82738240 {
public:
    unsigned char flags;

    PropFlags_82738240() : flags(0) {}
};

struct Object_82738240;
class Value_82738240;

extern "C" {
void fn_82696330(Value_82738240 *value);
void fn_826959C8(Value_82738240 *value);
void fn_8269A1F0(Value_82738240 *value, int number);
void fn_82681898(Value_82738240 *value, double number);
}

class Value_82738240 {
public:
    unsigned char type;
    char pad1[3];
    union {
        bool boolValue;
        StringNode_82738240 *node;
    };
    char pad8[8];

    Value_82738240() : type(0) {}
    Value_82738240(const String_82738240 &s) : type(5), node(s.node) { node->refCount++; }
    Value_82738240(Object_82738240 *object);
    ~Value_82738240();

    void DropRefs() { fn_826959C8(this); }
    void SetInt(int number) { fn_8269A1F0(this, number); }
    void SetNumber(double number) { fn_82681898(this, number); }
    void SetBool(bool b)
    {
        DropRefs();
        type = 2;
        boolValue = b;
    }
};

struct Core_82738240 {
    char pad0[0x1e4];
    String_82738240 heightName;
    char pad1E8[0x6c];
    char strings[0x34];
    void *heap;
};

struct Environment_82738240 {
    char pad0[0x78];
    Core_82738240 *core;

    String_82738240 CreateConstString(const char *text) { return fn_82681728(core->strings, text); }
    String_82738240 CreateString(const char *text)
    {
        return String_82738240(fn_82694700(core->strings, text));
    }
};

struct ObjectInterface_82738240 {
    virtual void Slot00();
    virtual void Slot04();
    virtual int GetObjectType();
    virtual bool SetMember(Environment_82738240 *env, const String_82738240 &name,
                           const Value_82738240 &value,
                           const PropFlags_82738240 &flags = PropFlags_82738240());
};

struct RefCounted_82738240 {
    virtual void Slot00();
    int unk4;
    unsigned int refCount;
    int unkC;
};

struct Object_82738240 : RefCounted_82738240, ObjectInterface_82738240 {
};

struct Font_82738240 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual const char *GetName();
};

struct Array_82738240;

extern "C" {
void *fn_8267B890(void *heap, unsigned int size, int flags);
Object_82738240 *fn_826C0B08(void *mem, Environment_82738240 *env);
void fn_826A2F80(Array_82738240 *array, const Value_82738240 *value);
void fn_826824B0(Object_82738240 *object);
}

struct Point_82738240 {
    float x;
    float y;

    Point_82738240(float px, float py) : x(px), y(py) {}
};

struct Rect_82738240 {
    float left;
    float top;
    float right;
    float bottom;

    Point_82738240 TopLeft() const { return Point_82738240(left, top); }
    Point_82738240 TopRight() const { return Point_82738240(right, top); }
    Point_82738240 BottomLeft() const { return Point_82738240(left, bottom); }
    Point_82738240 BottomRight() const { return Point_82738240(right, bottom); }
};

struct ObjectPtr_82738240 {
    Object_82738240 *object;

    ObjectPtr_82738240(Object_82738240 *p) : object(p) {}
    ~ObjectPtr_82738240() { fn_826824B0(object); }
    Object_82738240 *operator->() const { return object; }
    operator Object_82738240 *() const { return object; }
};

struct Matrix_82738240 {
    float m[2][3];
};

struct Visitor_82738240 {
    void *vtable;
    Matrix_82738240 matrix;
    Rect_82738240 bounds;
    char pad2C[4];
    Font_82738240 *font;
    int runIndex;
    float height;
    unsigned int color;
    bool selected;
    Environment_82738240 *env;
    Array_82738240 *array;
};

static __forceinline float TwipsToPixels(float x) { return x * 0.05f; }

extern "C" void fn_82738240(Visitor_82738240 *self)
{
    void *mem = fn_8267B890(self->env->core->heap, 0x30, 0);
    ObjectPtr_82738240 obj(mem != 0 ? fn_826C0B08(mem, self->env) : 0);
    Value_82738240 val;
    val.SetInt(self->runIndex);
    obj->SetMember(self->env, self->env->CreateConstString("indexInRun"), val);
    obj->SetMember(self->env, self->env->CreateConstString(lbl_82001394),
                   self->env->CreateString(self->font->GetName()));
    val.SetNumber((float)self->color);
    obj->SetMember(self->env, self->env->CreateConstString(lbl_821CDAE4), val);
    val.SetNumber(self->height);
    obj->SetMember(self->env, self->env->core->heightName, val);
    val.SetBool(self->selected);
    obj->SetMember(self->env, self->env->CreateConstString("selected"), val);

    const Matrix_82738240 &mat = self->matrix;
    val.SetNumber(TwipsToPixels(mat.m[0][0]));
    obj->SetMember(self->env, self->env->CreateString("matrix_a"), val);
    val.SetNumber(TwipsToPixels(mat.m[1][0]));
    obj->SetMember(self->env, self->env->CreateString("matrix_b"), val);
    val.SetNumber(TwipsToPixels(mat.m[0][1]));
    obj->SetMember(self->env, self->env->CreateString("matrix_c"), val);
    val.SetNumber(TwipsToPixels(mat.m[1][1]));
    obj->SetMember(self->env, self->env->CreateString("matrix_d"), val);
    val.SetNumber(TwipsToPixels(mat.m[0][2]));
    obj->SetMember(self->env, self->env->CreateString("matrix_tx"), val);
    val.SetNumber(TwipsToPixels(mat.m[1][2]));
    obj->SetMember(self->env, self->env->CreateString("matrix_ty"), val);

    const Rect_82738240 &r = self->bounds;
    Point_82738240 bl = r.BottomLeft();
    Point_82738240 br = r.BottomRight();
    Point_82738240 tr = r.TopRight();
    Point_82738240 tl = r.TopLeft();
    val.SetNumber(TwipsToPixels(bl.x));
    obj->SetMember(self->env, self->env->CreateString("corner0x"), val);
    val.SetNumber(TwipsToPixels(bl.y));
    obj->SetMember(self->env, self->env->CreateString("corner0y"), val);
    val.SetNumber(TwipsToPixels(br.x));
    obj->SetMember(self->env, self->env->CreateString("corner1x"), val);
    val.SetNumber(TwipsToPixels(br.y));
    obj->SetMember(self->env, self->env->CreateString("corner1y"), val);
    val.SetNumber(TwipsToPixels(tr.x));
    obj->SetMember(self->env, self->env->CreateString("corner2x"), val);
    val.SetNumber(TwipsToPixels(tr.y));
    obj->SetMember(self->env, self->env->CreateString("corner2y"), val);
    val.SetNumber(TwipsToPixels(tl.x));
    obj->SetMember(self->env, self->env->CreateString("corner3x"), val);
    val.SetNumber(TwipsToPixels(tl.y));
    obj->SetMember(self->env, self->env->CreateString("corner3y"), val);

    fn_826A2F80(self->array, &Value_82738240(obj));
}
