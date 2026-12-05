struct Base_82719878 {
    int unk4;
    int unk8;
    int unkC;

    Base_82719878() : unk4(1), unk8(0), unkC(0x40000)
    {
    }
};

struct Obj_82719878 : Base_82719878 {
    int unk10;
    int unk14;
    int unk18[7];
    Obj_82719878();
    virtual void Slot0();
};

Obj_82719878::Obj_82719878() : unk10(0)
{
    unk18[0] = 0;
    unk18[1] = 0;
    unk18[2] = 0;
    unk18[3] = 0;
    unk18[4] = 0;
    unk18[5] = 0;
    unk18[6] = 0;
}
