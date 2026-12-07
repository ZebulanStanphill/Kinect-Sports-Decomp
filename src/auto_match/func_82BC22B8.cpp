class Obj_82BC22B8
{
  public:
    virtual void f0();
    virtual int GetCount();

    bool IsEqual(const Obj_82BC22B8 &other);

    unsigned char pad4[0x94];
    unsigned char a[6];
    unsigned char b[6];
    unsigned char kind;
};

bool Obj_82BC22B8::IsEqual(const Obj_82BC22B8 &other)
{
    if (kind != other.kind) {
        return false;
    }
    for (int i = 1; i <= GetCount(); i++) {
        if (a[i] != other.a[i]) {
            return false;
        }
        if (b[i] != other.b[i]) {
            return false;
        }
    }
    return true;
}
