// audioMainInit (audio_main.cpp): creates the audio main object, fetches the soundscape interfaces,
// creates the shared singletons, the two listeners and the speaker output, then initialises the cues.
struct Pool_82534950;
class Object_82534950;
class Output_82534950;
struct Variant_82534950;
struct Entry_82534950;
extern "C" char lbl_821C3F94[];
extern "C" char lbl_821C3F68[];
extern "C" char lbl_821C403C[];
extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" void *fn_82533620(void *self);
extern "C" Object_82534950 *fn_82864E90(void);
extern "C" void fn_82BA02A8(void);
extern "C" void fn_8239DD40(Pool_82534950 *self, int count);
extern "C" Object_82534950 *fn_82536CC8(void);
extern "C" void fn_82536820(Entry_82534950 *self);
extern "C" Variant_82534950 *fn_82864988(Variant_82534950 *self, const char *name);
extern "C" void fn_82864898(Variant_82534950 *self);
extern "C" void fn_82534D30(void *a, void *b);
extern "C" void *fn_828B2BF8(void);
extern "C" void fn_828B21F0(void *self, void *value);
extern "C" void *fn_8240D928(void *self);
extern "C" void fn_82A1E508(void *thread, int cpu);

struct Variant_82534950 {
    int words[9];
};

class Output_82534950;

class Object_82534950
{
  public:
    virtual Object_82534950 *Create(Variant_82534950 *name);           /* 0x00 */
    virtual void Log(const char *file, int line, const char *message); /* 0x04 */
    virtual void Attach(void *callback);                               /* 0x08 */
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual Object_82534950 *Get18(); /* 0x18 */
    virtual Output_82534950 *Get1C(); /* 0x1C */
    virtual Object_82534950 *Get20(); /* 0x20 */
    virtual Object_82534950 *Get24(); /* 0x24 */
    virtual Object_82534950 *Get28(); /* 0x28 */
    virtual void vf2C();
    virtual void *Get30(); /* 0x30 */
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void SetHandler(void (*handler)(void)); /* 0x6C */
};

struct Logger_82534950 {
    void *vt;
    unsigned char enabled;
    unsigned char flag5;

    static void *operator new(unsigned int size)
    {
        return fn_8265C9E0(size);
    }

    Logger_82534950() : vt(lbl_821C3F94), enabled(1), flag5(0)
    {
    }
};

struct Pool_82534950 {
    int first;
    int last;
    int end;
    int pad;

    static void *operator new(unsigned int size)
    {
        return fn_8265C9E0(size);
    }

    Pool_82534950() : first(0), last(0), end(0)
    {
        fn_8239DD40(this, 100);
    }
};

struct Entry_82534950 {
    int words[4];

    Entry_82534950()
    {
        fn_82536820(this);
    }
};

struct Table_82534950 {
    void *vt;
    Entry_82534950 entries[7];

    static void *operator new(unsigned int size)
    {
        return fn_8265C9E0(size);
    }

    Table_82534950() : vt(lbl_821C3F68)
    {
    }
};

struct ListenerCallback_82534950 {
    void *vt;
    Object_82534950 *listener;
    int index;
    unsigned char flag;

    static void *operator new(unsigned int size)
    {
        return fn_8265C9E0(size);
    }

    ListenerCallback_82534950(Object_82534950 *l, int i) : vt(lbl_821C403C), listener(l), index(i), flag(0)
    {
    }
};

extern "C" void *lbl_8326AF50;
extern "C" Object_82534950 *lbl_8327F848;
extern "C" Object_82534950 *lbl_8327F84C;

class Output_82534950
{
  public:
    virtual Object_82534950 *Create(Variant_82534950 *name, Object_82534950 *listener); /* 0x00 */
};

extern "C" Output_82534950 *lbl_8327F850;
extern "C" Object_82534950 *lbl_8327F854;
extern "C" Object_82534950 *lbl_8327F858;
extern "C" Object_82534950 *lbl_8327F85C;
extern "C" Object_82534950 *lbl_8327F860;
extern "C" Object_82534950 *lbl_8327F864;
extern "C" Object_82534950 *lbl_8327F868;
extern "C" Pool_82534950 *lbl_8327F86C;
extern "C" Object_82534950 *lbl_8327F870;
extern "C" Object_82534950 *lbl_8327F874;
extern "C" Table_82534950 *lbl_8327F878;
extern "C" unsigned char lbl_8327F87C;
extern "C" Logger_82534950 *lbl_83297834;
extern "C" Pool_82534950 *lbl_83297838;
extern "C" Table_82534950 *lbl_8329783C;

extern "C" void fn_82534950(void *a, void *b)
{
    Variant_82534950 name;
    void *p;

    p = fn_8265C9E0(0xcc);
    lbl_8326AF50 = p != 0 ? fn_82533620(p) : 0;
    (lbl_8327F848 = fn_82864E90())->SetHandler(fn_82BA02A8);
    if (lbl_83297834 == 0) {
        lbl_83297834 = new Logger_82534950;
    }
    lbl_8327F868 = (Object_82534950 *)lbl_83297834;
    lbl_8327F84C = lbl_8327F848->Get18();
    lbl_8327F850 = lbl_8327F848->Get1C();
    lbl_8327F854 = lbl_8327F848->Get20();
    lbl_8327F858 = lbl_8327F848->Get24();
    lbl_8327F870 = lbl_8327F848->Get28();
    if (lbl_83297838 == 0) {
        lbl_83297838 = new Pool_82534950;
    }
    lbl_8327F86C = lbl_83297838;
    lbl_8327F874 = fn_82536CC8();
    if (lbl_8329783C == 0) {
        lbl_8329783C = new Table_82534950;
    }
    lbl_8327F878 = lbl_8329783C;

    lbl_8327F85C = lbl_8327F858->Create(fn_82864988(&name, "LISTENER_1"));
    fn_82864898(&name);
    lbl_8327F85C->Attach(new ListenerCallback_82534950(lbl_8327F85C, 0));

    lbl_8327F860 = lbl_8327F858->Create(fn_82864988(&name, "LISTENER_2"));
    fn_82864898(&name);
    lbl_8327F860->Attach(new ListenerCallback_82534950(lbl_8327F860, 1));

    lbl_8327F864 = lbl_8327F850->Create(fn_82864988(&name, "SPEAKERS"), lbl_8327F85C);
    fn_82864898(&name);

    fn_82534D30(a, b);
    p = lbl_8327F848->Get30();
    fn_828B21F0(fn_828B2BF8(), p);
    fn_82A1E508(fn_8240D928(fn_828B2BF8()), 2);
    lbl_8327F87C = 1;
    lbl_8327F868->Log("D:\\Work\\R1SDK\\Olympus_testing\\red\\Ghoulies\\game\\audio\\audio_main.cpp", 0x178,
                      "<h4>Soundscape::Initialised</h4>");
}
