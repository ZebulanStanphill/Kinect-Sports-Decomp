struct Players_8229AE58;

extern "C" int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern "C" int fn_8266F6B8(void);
extern "C" void fn_826728E8(int view, const char *name, unsigned int texture);
extern "C" void fn_82672660(int view, Players_8229AE58 *players);
extern "C" void fn_82359C18(void *p);
extern "C" void fn_822315A0(void *p);
extern "C" void fn_8265CA20(void *p);

struct Resource_8229AE58 {
    void *p;

    __forceinline ~Resource_8229AE58()
    {
        if (p != 0)
            fn_822315A0(p);
    }
};

struct Member_8229AE58 {
    unsigned char data[0x10];

    __forceinline ~Member_8229AE58()
    {
        fn_82359C18(this);
    }
};

struct Players_8229AE58 {
    int view;
    Resource_8229AE58 resource;
    char pad8[0x120 - 0x8];
    Member_8229AE58 member;
};

struct Self_8229AE58 {
    Players_8229AE58 *players;
};

extern "C" void fn_8229AE58(Self_8229AE58 *self)
{
    char name[32];
    Players_8229AE58 *players = self->players;
    if (players != 0) {
        for (unsigned int i = 0; i < 4; i++) {
            fn_82526C70(name, 0x20, "avatar_player%d", i + 1);
            int view = players->view;
            fn_826728E8(view, name, fn_8266F6B8());
        }
        fn_82672660(players->view, players);
        players->~Players_8229AE58();
        fn_8265CA20(players);
    }
}
