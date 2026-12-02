struct Selection_829A1470 {
    unsigned int flags;
    int unknown;
    unsigned int *indices;
    int unused;
    unsigned int *alternate;
};

struct Device_829A1470 {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual int Finish();
    virtual int Configure(unsigned int value, unsigned int mask, unsigned int flags);
    virtual int Set(unsigned int value, unsigned int mode, unsigned int extra);
    virtual int Query(unsigned int value, unsigned int *out, int first, unsigned int *second);
    virtual int ConfigureSelection(unsigned int *indices, unsigned int slot, unsigned int *out,
                                   unsigned int extra);
    virtual int Get(unsigned int value, unsigned int *out, unsigned int *extra);
    virtual int Select(unsigned int *index, unsigned int slot, unsigned int mask, unsigned int *out);
    char pad[0x14 - 4];
    unsigned int *table; /* 0x14 */
    char pad18[0xca - 0x18];
    unsigned short type; /* 0xca */
    char padcc[0x104 - 0xcc];
    Selection_829A1470 *selection; /* 0x104 */
};

extern "C" int fn_8295D0A8(Device_829A1470 *self, int mode);
extern "C" int fn_829548C8(Device_829A1470 *self);

extern "C" int fn_829A1470(Device_829A1470 *self)
{
    unsigned int slot = self->selection->flags & 0xfffff;
    unsigned int value;
    unsigned int queryExtra;
    unsigned int mask;
    unsigned int extra;
    unsigned int selected;
    unsigned int *indices;
    unsigned int initial = self->table[*self->selection->alternate];
    typedef int (*ConfigureMethod)(Device_829A1470 *, unsigned int, unsigned int, unsigned int);
    // Both device modes use the same call signature and finalization sequence.
    ConfigureMethod call;
    unsigned int mode;
    unsigned int setting;
    int result;
    if (self->type == 0x104) {
        result = fn_8295D0A8(self, 0x40);
        if (result < 0)
            goto done;
        result = self->Query(initial, &value, 0, &queryExtra);
        if (result < 0)
            goto done;
        result = self->ConfigureSelection(self->selection->alternate, slot, &mask, queryExtra);
        if (result < 0)
            goto done;
        result = self->Configure(value, 0x70000, 0);
        if (result < 0)
            goto done;
        indices = self->selection->indices;
        result = self->Get(self->table[*indices], &value, &extra);
        if (result < 0)
            goto done;
        result = self->Select(indices, slot, mask, &selected);
        if (result < 0)
            goto done;
        mode = 0xe40000;
        setting = extra;
        call = (*reinterpret_cast<ConfigureMethod **>(self))[0x13c / 4];
        result = call(self, value, mode, setting);
        if (result < 0)
            goto done;
        result = self->Finish();
        if (result < 0)
            goto done;
        result = fn_829548C8(self);
        if (result < 0)
            goto done;
        return 0;
    } else {
        result = fn_8295D0A8(self, 0x40);
        if (result < 0)
            goto done;
        result = self->Query(initial, &value, 0, &queryExtra);
        if (result < 0)
            goto done;
        result = self->ConfigureSelection(self->selection->alternate, slot, &mask, queryExtra);
        if (result < 0)
            goto done;
        setting = 0;
        mode = 0xf0000;
        call = (*reinterpret_cast<ConfigureMethod **>(self))[0x138 / 4];
    }
    result = call(self, value, mode, setting);
    if (result < 0)
        goto done;
    result = self->Finish();
    if (result < 0)
        goto done;
    result = fn_829548C8(self);
    if (result < 0)
        goto done;
    return 0;
done:
    return result;
}
