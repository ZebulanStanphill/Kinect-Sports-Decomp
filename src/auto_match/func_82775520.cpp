struct Tail_82775520 {
    int unk0;
    int unk4;
    int unk8;
    bool unkC;

    Tail_82775520()
    {
        unk8 = 0;
        unk4 = 0;
        unk0 = 0;
        unkC = false;
    }
    Tail_82775520 &operator=(const Tail_82775520 &o)
    {
        unk0 = o.unk0;
        unk4 = o.unk4;
        unk8 = o.unk8;
        unkC = o.unkC;
        return *this;
    }
};

struct Range_82775520 {
    unsigned int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    Tail_82775520 tail;

    Range_82775520() : unk0(0xffffffff), unk4(0), unk8(-1), unkC(0), unk10(0), unk14(0) {}
    Range_82775520 &operator=(const Range_82775520 &o)
    {
        unk0 = o.unk0;
        unk4 = o.unk4;
        unk8 = o.unk8;
        unkC = o.unkC;
        unk10 = o.unk10;
        unk14 = o.unk14;
        tail = o.tail;
        return *this;
    }
};

struct Info_82775520 {
    int unk0;
    int unk4;
    int unk8;
    Range_82775520 range;

    Info_82775520()
    {
        unk8 = 0;
        unk4 = 0;
    }
};

Info_82775520 MakeInfo_827AF4F8(int a, int b);
extern "C" void fn_827A98B0(void *self);

class Reader_82775520 {
public:
    Reader_82775520(const char *data, unsigned int count, int stride, int a, int b);

    const char *begin;
    const char *end;
    int stride;
    Info_82775520 info;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
};

Reader_82775520::Reader_82775520(const char *data, unsigned int count, int stride_, int a, int b)
    : unk40(0), unk44(0), unk48(0), unk4C(0), unk50(0), unk54(0), unk58(0)
{
    info = MakeInfo_827AF4F8(a, b);
    begin = data;
    stride = stride_;
    end = data + count * 8;
    fn_827A98B0(this);
}
