extern "C" {
void fn_8251FA58(void *p);
void fn_8251FB08(void *p);
void fn_825503E0(void *it);
void fn_8265CA20(void *p);
void fn_8267C488(void *p);
void fn_82674F60(void *sub);

void fn_82872E60(void *p);
}

struct Elem_82675308 {
    virtual ~Elem_82675308();
};

struct Node_82675308 {
    Node_82675308 *next;
    char pad[0x24];
    Elem_82675308 *obj;
};

struct It_82675308 {
    Node_82675308 *p;
};

extern "C" void fn_82674FB8(void *ret, void *sub, It_82675308 first, It_82675308 last);

struct List_82675308 {
    int v0;
    Node_82675308 *head;
    int v2;
    int v3;
};

class GFxState {
public:
    virtual __forceinline ~GFxState() { fn_8267C488(this); }
};

class ScaleformFileOpener : public GFxState {
public:
    int a;
    int b;
    void *c;
    List_82675308 sub;
    void *d0;
    void *d1;
    int d[3];
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual __forceinline ~ScaleformFileOpener()
    {
        Node_82675308 *it;
        if (d0 != 0) {
            fn_8251FA58(d0);
            d0 = 0;
        }
        if (d1 != 0) {
            fn_8251FA58(d1);
            d1 = 0;
        }
        it = sub.head->next;
        while (it != sub.head) {
            delete it->obj;
            fn_825503E0(&it);
        }
        fn_82674F60(&sub);
        fn_8251FB08(c);
        c = 0;
        fn_82872E60(&d[0]);
        { It_82675308 f; It_82675308 l; l.p = sub.head; f.p = l.p->next; fn_82674FB8(&it, &sub, f, l); }
        fn_8265CA20(sub.head);
    }
};

extern "C" void fn_82675308(ScaleformFileOpener *p)
{
    p->ScaleformFileOpener::~ScaleformFileOpener();
}
