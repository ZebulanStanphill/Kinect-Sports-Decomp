struct Entry_83007AE8 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual int Apply(unsigned int id);
};

struct State_83007AE8 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual int SetInitialParams(unsigned char *&cursor, unsigned int &size);
    virtual int SetInitialFxParams(unsigned char *&cursor, unsigned int &size, bool isUpdate);
    virtual int SetPositioningParams(unsigned char *&cursor, unsigned int &size);
    virtual int SetAdvSettingsParams(unsigned char *&cursor, unsigned int &size);

    char pad4[8];
    unsigned int id;
    char pad10[0x24];
    float f34;
    float f38;
    unsigned char f3c;
    unsigned char f3d_hi : 3;
    unsigned char f3d_b2 : 1;
    unsigned char f3d_b1 : 1;
    unsigned char f3d_lo : 3;
    unsigned char f3e_hi : 2;
    unsigned char f3e_val : 5;
    unsigned char f3e_lo : 1;
};

#pragma pack(push, 1)

struct StateGroup_83007AE8 {
    unsigned int id;
    unsigned char flag;
    unsigned int val;
};

#pragma pack(pop)

extern "C" {
extern char *lbl_832642E0;
extern Entry_83007AE8 *fn_82FAB9C0(void *table, unsigned int key);
extern int fn_83006FF8(State_83007AE8 *self, unsigned int id);
extern int fn_83007088(State_83007AE8 *self, unsigned int val, unsigned int id);
extern int fn_83006458(State_83007AE8 *self, unsigned char *&cursor, unsigned int &size);
extern int fn_83007488(State_83007AE8 *self, unsigned char *&cursor, unsigned int &size);
}

static __forceinline unsigned int ReadU32(unsigned char *&cursor)
{
    unsigned int v = *reinterpret_cast<const unsigned int *>(cursor);
    cursor += sizeof(unsigned int);
    return v;
}

static __forceinline unsigned short ReadU16(unsigned char *&cursor)
{
    unsigned short v = *reinterpret_cast<const unsigned short *>(cursor);
    cursor += sizeof(unsigned short);
    return v;
}

static __forceinline unsigned char ReadU8(unsigned char *&cursor)
{
    unsigned char v = *cursor;
    cursor += sizeof(unsigned char);
    return v;
}

static __forceinline signed char ReadS8(unsigned char *&cursor)
{
    signed char v = *reinterpret_cast<const signed char *>(cursor);
    cursor += sizeof(signed char);
    return v;
}

extern "C" int fn_83007AE8(State_83007AE8 *self, unsigned char *&cursor, unsigned int &size, bool isUpdate)
{
    int res = self->SetInitialFxParams(cursor, size, isUpdate);

    if (res == 1 && !isUpdate) {
        unsigned int parentId = ReadU32(cursor);
        if (parentId != 0) {
            Entry_83007AE8 *parent = fn_82FAB9C0(lbl_832642E0 + 4, parentId);
            if (parent != 0) {
                res = parent->Apply(self->id);
                parent->Release();
            } else {
                res = 2;
            }
            if (res != 1) {
                return res;
            }
        }

        unsigned int busId = ReadU32(cursor);
        if (busId != 0) {
            Entry_83007AE8 *bus = fn_82FAB9C0(lbl_832642E0 + 4, busId);
            if (bus != 0) {
                res = bus->Apply(self->id);
                bus->Release();
                if (res != 1) {
                    return res;
                }
            }
        }

        signed char b0 = ReadS8(cursor);
        unsigned char b1 = ReadU8(cursor);
        unsigned char b2 = ReadU8(cursor);
        signed char b3 = ReadS8(cursor);
        self->f34 = (float)b0;
        self->f38 = (float)b3;
        self->f3d_b1 = (b1 != 0);
        self->f3d_b2 = (b2 != 0);

        if (res == 1) {
            res = self->SetInitialParams(cursor, size);
        }
        if (res == 1) {
            res = self->SetPositioningParams(cursor, size);
        }
        if (res == 1) {
            res = self->SetAdvSettingsParams(cursor, size);
        }
        if (res == 1) {
            unsigned char b4 = ReadU8(cursor);
            self->f3e_val = b4;

            unsigned short count = ReadU16(cursor);
            for (unsigned int i = 0; i < count; ++i) {
                StateGroup_83007AE8 item = *reinterpret_cast<const StateGroup_83007AE8 *>(cursor);
                cursor += sizeof(StateGroup_83007AE8);
                if (item.flag != 0) {
                    res = fn_83007088(self, item.val, item.id);
                } else {
                    res = fn_83006FF8(self, item.id);
                }
                if (res != 1) {
                    break;
                }
            }
        }
        if (res == 1) {
            res = fn_83006458(self, cursor, size);
        }
        if (res == 1) {
            res = fn_83007488(self, cursor, size);
        }
    }

    return res;
}
