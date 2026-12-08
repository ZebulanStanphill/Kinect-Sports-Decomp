extern "C" double __fsel(double test, double positive, double negative);

struct Name_82552E78 {
    char data[0x10];
};

struct Device_82552E78 {
    virtual long GetState(void *first, void *second, void *third, void *fourth);
};

struct Target_82552E78 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void SetLevel(Name_82552E78 *name, float level);
};

struct Meter_82552E78 {
    char pad00[0xc];
    Target_82552E78 *target; /* 0x0C */
    char *name;              /* 0x10 */
};

extern "C" Device_82552E78 *lbl_8327F85C;

extern "C" int fn_82560690(int kind);
extern "C" Name_82552E78 *fn_82864988(Name_82552E78 *name, const char *text);
extern "C" void fn_82864898(Name_82552E78 *name);
extern "C" void fn_82536218(const char *name, float level);


extern "C" void fn_82552E78(Meter_82552E78 *self)
{
    char first[0x10];
    char second[0x10];
    char third[0x10];
    char fourth[0x10];
    float level;
    int i;
    unsigned char ok;

    if (self->name != 0 && *self->name != 0) {
        level = 0.0f;
        for (i = 0; i < fn_82560690(2); i++) {
            ok = lbl_8327F85C->GetState(fourth, third, second, first) >= 0;
            if (ok == 1) {
                level = (float)__fsel(level, level, 0.0);
            }
        }
        if (self->target != 0) {
            Name_82552E78 name;

            self->target->SetLevel(fn_82864988(&name, self->name), level);
            fn_82864898(&name);
        } else {
            fn_82536218(self->name, level);
        }
    }
}
