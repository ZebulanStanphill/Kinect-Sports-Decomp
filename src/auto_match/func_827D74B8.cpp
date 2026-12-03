extern "C" void fn_822315A0(void *control);

class Node_827D74B8
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual int Send(void *target, int c, int d); /* 0x44 */
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void *Find(int a); /* 0x5c */
};

struct Shared_827D74B8 {
    Node_827D74B8 *pointer;
    void *control;

    explicit Shared_827D74B8(Node_827D74B8 *p) : pointer(0), control(0)
    {
        Reset(p);
    }

    void Reset(Node_827D74B8 *p);

    ~Shared_827D74B8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

extern "C" void fn_827D6C60(void *self, int a, int b, Shared_827D74B8 *out, int c, int flags);

extern "C" int fn_827D74B8(void *self, int a, int b, int c, int d)
{
    Shared_827D74B8 node(0);
    fn_827D6C60(self, a, b, &node, c, 1);
    if (node.pointer != 0) {
        void *target = node.pointer->Find(a);
        if (node.pointer != 0)
            return node.pointer->Send(target, c, d);
    }
    return 0;
}
