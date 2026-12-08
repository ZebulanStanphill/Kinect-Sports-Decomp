struct Reporter_826D2648 {
    void *primaryVtable;
    char pad4[12];
    void *propertiesVtable;
    char pad14[36];
    void *registrationVtable;
};

extern "C" char lbl_8200BC28[];
extern "C" char lbl_8200BF44[];
extern "C" char lbl_8200BF48[];
extern "C" char lbl_8200C0D0[];
extern "C" void fn_82696330(void *value);
extern "C" void fn_826A1CC8(void *target, unsigned int *context, const char *name, void *value,
                            unsigned char *flags);
extern "C" void fn_826BF638(void *registration, Reporter_826D2648 *target, unsigned int *context,
                            const char *name, unsigned char *flags);
extern "C" void fn_826C1FF8(void *target, unsigned int *context, unsigned int name, void *value,
                            unsigned char *flags);
extern "C" void fn_826CFFF0(Reporter_826D2648 *target, unsigned int *context, unsigned int name, void *value);
extern "C" void fn_826D2390(Reporter_826D2648 *target, unsigned int *context, int arg2, int arg3);

extern "C" Reporter_826D2648 *fn_826D2648(Reporter_826D2648 *self, unsigned int *context, int arg2, int arg3)

{
    unsigned int property;

    struct Locals_826D2648 {
        unsigned char flags[7];
        unsigned char pad[9];
        unsigned char values[6][16];
    } properties;

    fn_826D2390(self, context, arg2, arg3);
    self->primaryVtable = lbl_8200BF48;
    self->propertiesVtable = lbl_8200C0D0;
    self->registrationVtable = lbl_8200BF44;
    properties.flags[0] = 1;
    fn_826BF638(&self->registrationVtable, self, context, lbl_8200BC28, &properties.flags[0]);
    properties.values[0][4] = 1;
    properties.values[0][0] = 2;
    properties.flags[1] = 3;
    property = *context;
    fn_826CFFF0(self, context, property + 0x1e8, properties.values[0]);
    fn_826C1FF8(&self->propertiesVtable, context, property + 0x1e8, properties.values[0],
                &properties.flags[1]);
    fn_82696330(properties.values[0]);
    properties.flags[2] = 3;
    properties.values[1][0] = 10;
    fn_826A1CC8(&self->propertiesVtable, context, "enabled", properties.values[1], &properties.flags[2]);
    fn_82696330(properties.values[1]);
    properties.flags[3] = 3;
    properties.values[2][0] = 10;
    fn_826A1CC8(&self->propertiesVtable, context, "scale9Grid", properties.values[2], &properties.flags[3]);
    fn_82696330(properties.values[2]);
    properties.flags[4] = 3;
    properties.values[3][0] = 10;
    fn_826A1CC8(&self->propertiesVtable, context, "tabIndex", properties.values[3], &properties.flags[4]);
    fn_82696330(properties.values[3]);
    properties.flags[5] = 3;
    properties.values[4][0] = 10;
    fn_826A1CC8(&self->propertiesVtable, context, "trackAsMenu", properties.values[4], &properties.flags[5]);
    fn_82696330(properties.values[4]);
    properties.flags[6] = 3;
    properties.values[5][0] = 10;
    fn_826A1CC8(&self->propertiesVtable, context, "transform", properties.values[5], &properties.flags[6]);
    fn_82696330(properties.values[5]);
    return self;
}
