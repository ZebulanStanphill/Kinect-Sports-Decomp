struct Entry_83007488 {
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
    virtual int Apply(int id);
};

struct Data_83007488 {
    unsigned short count;
    int offset;
    int field8;
};

struct State_83007488 {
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
    virtual void SetFeedbackVolume(float value, float minVal, float maxVal);
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void SetFeedbackLPF(float value, float minVal, float maxVal);

    char pad4[8];
    int id;
    char pad10[0x34];
    Data_83007488 *data;
};

extern "C" {
extern int lbl_831BC768;
extern char *lbl_832642E0;

extern struct Config_83007488 {
    char pad0[0x4a0];
    unsigned char enabled;
} *lbl_832642F0;

extern void *fn_82FA5060(int heap, unsigned int size);
extern Entry_83007488 *fn_82FAB9C0(void *table, unsigned int key);
}

static __forceinline unsigned int ReadU32(unsigned char *&cursor)
{
    unsigned int value = *reinterpret_cast<const unsigned int *>(cursor);
    cursor += sizeof(unsigned int);
    return value;
}

#pragma pack(push, 1)

struct UnalignedFloat_83007488 {
    float value;
};

#pragma pack(pop)

static __forceinline float ReadF32(unsigned char *&cursor)
{
    const unsigned char *ptr = cursor;
    cursor += sizeof(float);
    return reinterpret_cast<const UnalignedFloat_83007488 *>(ptr)->value;
}

extern "C" int fn_83007488(State_83007488 *self, unsigned char *&cursor)
{
    if (lbl_832642F0->enabled) {
        if (self->data == 0) {
            Data_83007488 *data =
                static_cast<Data_83007488 *>(fn_82FA5060(lbl_831BC768, sizeof(Data_83007488)));
            self->data = data;
            if (data != 0) {
                data->count = 0;
                data->offset = 0;
            }
            if (self->data == 0) {
                return 0x34;
            }
        }

        unsigned int key = ReadU32(cursor);
        if (key != 0) {
            Entry_83007488 *entry = fn_82FAB9C0(lbl_832642E0 + 4, key);
            int result = 2;

            if (entry != 0) {
                result = entry->Apply(self->id);
                entry->Release();
            }
            if (result != 1) {
                return result;
            }

            float f1 = ReadF32(cursor);
            float f2 = ReadF32(cursor);
            float f3 = ReadF32(cursor);
            self->SetFeedbackVolume(f1, f2, f3);

            f1 = ReadF32(cursor);
            f2 = ReadF32(cursor);
            f3 = ReadF32(cursor);
            self->SetFeedbackLPF(f1, f2, f3);
        }
    }
    return 1;
}
