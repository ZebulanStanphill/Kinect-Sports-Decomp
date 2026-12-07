// Looks the world's scene up in its table's query (an Info record with a destructor, fn_82696330)
// and, unless the found kind is 0xb, hands the matching entry to fn_8271DCB8.
struct Info_8271DE58 {
    Info_8271DE58() : kind(0)
    {
    }

    ~Info_8271DE58();
    unsigned char kind;
    char unk01[0xf];
};

struct Scene_8271DE58;

struct Query_8271DE58 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual bool Find(Scene_8271DE58 *const &scene, void *area, Info_8271DE58 &info);
};

struct Table_8271DE58 {
    char unk00[0x10];
    Query_8271DE58 query; // 0x10
};

struct Scene_8271DE58 {
    char unk00[0x50];
    char area[0x2a0 - 0x50]; // 0x50
    Table_8271DE58 *table;   // 0x2a0
};

struct World_8271DE58 {
    char unk00[0x78];
    Scene_8271DE58 *scene; // 0x78
};

struct Self_8271DE58 {
    char unk00[0x18];
    World_8271DE58 *world; // 0x18
};

// The entry is used through an interface at +0x10: the pointer is converted to it (null kept
// null), tested, and converted back.
struct Entry_8271DE58;

extern "C" {
Entry_8271DE58 *fn_82696958(Info_8271DE58 *info, World_8271DE58 *world);
void fn_8271DCB8(Entry_8271DE58 *entry, World_8271DE58 *world);
}

extern "C" void fn_8271DE58(Self_8271DE58 *self)
{
    Info_8271DE58 info;
    Scene_8271DE58 *scene = self->world->scene;
    if (scene->table->query.Find(self->world->scene, scene->area, info) && info.kind != 0xb) {
        char *entry = (char *)fn_82696958(&info, self->world);
        char *iface;
        if (entry != 0)
            iface = entry + 0x10;
        else
            iface = 0;
        if (iface != 0)
            fn_8271DCB8((Entry_8271DE58 *)(iface - 0x10), self->world);
    }
}
