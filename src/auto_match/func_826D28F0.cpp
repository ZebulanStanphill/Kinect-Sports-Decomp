struct Base_826D28F0 {
    int unk4;
    int unk8;
    int unkC;

    Base_826D28F0() : unk4(1), unk8(0), unkC(0x40000)
    {
    }
};

struct Obj_826D28F0 : Base_826D28F0 {
    int unk10;
    int unk14[8];
    unsigned char unk34;
    Obj_826D28F0(int value);
    virtual void Slot0();
};

Obj_826D28F0::Obj_826D28F0(int value) : unk10(value)
{
    unk14[0] = 0;
    unk14[1] = 0;
    unk14[2] = 0;
    unk14[3] = 0;
    unk14[4] = 0;
    unk14[5] = 0;
    unk14[6] = 0;
    unk14[7] = 0;
    unk34 = 0;
}
