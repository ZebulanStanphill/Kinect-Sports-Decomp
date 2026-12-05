struct Block_82933910 {
    unsigned __int64 v[4];
};

struct Object_82933910 {
    void *vtbl;
    int type;
    int x8;
    int xc;
    Block_82933910 blk;
    int x30;
    int x34;
    Object_82933910(const Block_82933910 &source, int a, int b);
};

extern "C" int lbl_8202F1B8[];

Object_82933910::Object_82933910(const Block_82933910 &source, int a, int b)
{
    type = 0x10;
    x8 = 0;
    vtbl = lbl_8202F1B8;
    xc = 0;
    blk = source;
    x30 = a;
    x34 = b;
}
