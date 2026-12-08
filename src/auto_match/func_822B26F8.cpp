struct Source_822B26F8 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void readShort(unsigned char *buffer);
    virtual void slot15();
    virtual void readLong(unsigned char *buffer);
};

typedef struct Reader_822B26F8 {
    unsigned char state[16];
    unsigned char *ptr;
    int flag;
    void *alloc;
    int f1;
    int f2;
} Reader_822B26F8;

extern "C" unsigned int lbl_821AC910[];
extern "C" unsigned int lbl_821AC8D4[];

extern "C" void fn_828E9D28(Reader_822B26F8 *r, unsigned char *p, int n);
extern "C" unsigned int fn_8223C610(Reader_822B26F8 *r, unsigned int bits, int a, int b);
extern "C" void fn_8265CA20(void *p);

extern "C" unsigned int fn_822B26F8(Source_822B26F8 *param_1, unsigned int param_2, unsigned int param_3)
{
    unsigned char buf[16];
    Reader_822B26F8 r;
    unsigned int bytes;
    unsigned int rem;
    unsigned int width;
    unsigned int v;

    unsigned int offset = lbl_821AC910[param_2];
    bytes = offset >> 3;
    rem = offset & 7;
    if ((unsigned int)param_3 != 0) {
        param_1->readShort(buf);
    } else {
        param_1->readLong(buf);
    }
    r.alloc = 0;
    r.ptr = buf + bytes;
    r.f1 = 0;
    r.f2 = 0;
    r.flag = 5;
    fn_828E9D28(&r, r.ptr, 5);
    if (rem != 0) {
        fn_8223C610(&r, rem, 0, 0);
    }
    v = 0;
    width = lbl_821AC8D4[param_2];
    if (width != 0) {
        v = fn_8223C610(&r, width, 0, 0);
    }
    if (r.alloc != 0) {
        fn_8265CA20(r.alloc);
    }
    return v;
}
