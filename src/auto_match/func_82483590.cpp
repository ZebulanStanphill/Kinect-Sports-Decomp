#include <vector>

struct Player_82483590;

struct Packet_82483590 {
    int type;
    int id;
    int x8;
    char buf[1000];
    int x3f4;
    int x3f8;
    int x3fc;
    char name[0x1c]; /* 0x400 */
    int x41c;
};

struct Lobby_82483590 {
    char pad0[0x10];
    std::vector<Player_82483590 *> locals;  /* 0x10 */
    std::vector<Player_82483590 *> remotes; /* 0x20 */
};

struct Session_82483590 {
    char pad0[0x838];
    Packet_82483590 packets[4]; /* 0x838 */
    unsigned int mode;          /* 0x18b8 */
};

struct Game_82483590 {
    char pad0[0x48];
    Session_82483590 *session; /* 0x48 */
};

extern "C" {
void fn_82230300(void *string, int tidy, int size);
Lobby_82483590 *fn_8225C590(void);
void fn_82483888(Game_82483590 *game, Player_82483590 *player, unsigned int slot);
Packet_82483590 *fn_82486B08(Packet_82483590 *packet);
void XMemCpy(void *dst, const void *src, unsigned int size);
}

static __forceinline Player_82483590 *GetLocal(Lobby_82483590 *lobby, unsigned int index)
{
    return index < lobby->locals.size() ? lobby->locals[index] : 0;
}

static __forceinline Player_82483590 *GetRemote(Lobby_82483590 *lobby, unsigned int index)
{
    return index < lobby->remotes.size() ? lobby->remotes[index] : 0;
}

extern "C" void fn_82483590(Game_82483590 *game)
{
    Lobby_82483590 *lobby;
    unsigned int localCount;
    unsigned int remoteCount;
    int i;
    unsigned int j;
    Packet_82483590 packet;

    lobby = fn_8225C590();
    localCount = lobby->locals.size();
    remoteCount = lobby->remotes.size();
    for (i = 0; i < 4; i++) {
        Packet_82483590 *src = fn_82486B08(&packet);
        XMemCpy(&game->session->packets[i], src, sizeof(Packet_82483590));
        fn_82230300(packet.name, 1, 0);
    }
    switch (game->session->mode) {
    case 0:
    case 2:
        fn_82483888(game, GetLocal(lobby, 0), 0);
        fn_82483888(game, GetRemote(lobby, 0), 1);
        break;
    case 1:
        for (j = 0; j < localCount; j++) {
            fn_82483888(game, GetLocal(lobby, j), j);
        }
        for (j = 0; j < remoteCount; j++) {
            fn_82483888(game, GetRemote(lobby, j), j + 2);
        }
        break;
    }
}
