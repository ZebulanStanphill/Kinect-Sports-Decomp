#include <map>

struct Player_828D8C08;

struct Slot_828D8C08 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual Player_828D8C08 *GetPlayer();
};

struct Session_828D8C08 {
    unsigned char pad0[0x22c];
    std::map<int, void *> peers; /* 0x22c */
};

extern "C" {
unsigned char fn_828B1340(Session_828D8C08 *self);
Slot_828D8C08 *fn_8289F2E0(Session_828D8C08 *self, int id);
Slot_828D8C08 *fn_8289F350(Session_828D8C08 *self, int id);
int fn_82A4AAA8(Player_828D8C08 *player);
int fn_823AA970(Player_828D8C08 *player);
void *fn_8265C9E0(unsigned int size);
void *fn_828C8008(void *memory, int type, int id, int code);
void fn_82886518(void *message, int a, int b);
int fn_82897BD0(void *peer);
void fn_828BE158(Session_828D8C08 *self, void *message, int target, int flags);
void fn_828AECC0(Player_828D8C08 *player, int state);
int fn_82F65350(void);

unsigned char fn_828D8C08(Session_828D8C08 *self, int firstId, int remote, int secondId)
{
    if (fn_828B1340(self)) {
        return 0;
    }
    Slot_828D8C08 *slot = fn_8289F2E0(self, firstId);
    Player_828D8C08 *first = slot->GetPlayer();
    if (remote == 0) {
        slot = fn_8289F350(self, secondId);
        if (slot != 0) {
            Player_828D8C08 *second = slot->GetPlayer();
            if (second != 0 && (first == 0 || fn_82A4AAA8(first) != 2) && fn_82A4AAA8(second) != 2) {
                Player_828D8C08 *target = second;
                if (first != 0 && fn_82F65350() % 2 == 0) {
                    target = first;
                }
                for (std::map<int, void *>::iterator it = self->peers.begin(); it != self->peers.end();
                     ++it) {
                    void *peer = it->second;
                    void *memory = fn_8265C9E0(0x90);
                    void *message;
                    if (memory != 0) {
                        message = fn_828C8008(memory, 3, fn_823AA970(target), 0x16);
                    } else {
                        message = 0;
                    }
                    fn_82886518(message, -1, -1);
                    fn_828BE158(self, message, fn_82897BD0(peer), 0);
                }
                fn_828AECC0(target, 2);
            }
        }
    }
    return 1;
}
}
