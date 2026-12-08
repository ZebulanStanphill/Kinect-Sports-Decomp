typedef struct Player_828D8C08 Player_828D8C08;

typedef struct Slot_828D8C08 Slot_828D8C08;

typedef struct SlotVtable_828D8C08 {
    void *slots[3];
    Player_828D8C08 *(*GetPlayer)(Slot_828D8C08 *self); /* 0xc */
} SlotVtable_828D8C08;

struct Slot_828D8C08 {
    SlotVtable_828D8C08 *vtable;
};

typedef struct TreeNode_828D8C08 {
    struct TreeNode_828D8C08 *left;   /* 0x00 */
    struct TreeNode_828D8C08 *parent; /* 0x04 */
    struct TreeNode_828D8C08 *right;  /* 0x08 */
    int key;                          /* 0x0c */
    void *value;                      /* 0x10 */
    unsigned char color;              /* 0x14 */
    unsigned char isNil;              /* 0x15 */
} TreeNode_828D8C08;

typedef struct Session_828D8C08 {
    unsigned char pad0[0x230];
    TreeNode_828D8C08 *peers; /* 0x230: tree head */
} Session_828D8C08;

extern unsigned char fn_828B1340(Session_828D8C08 *self);
extern Slot_828D8C08 *fn_8289F2E0(Session_828D8C08 *self, int id);
extern Slot_828D8C08 *fn_8289F350(Session_828D8C08 *self, int id);
extern int fn_82A4AAA8(Player_828D8C08 *player);
extern int fn_823AA970(Player_828D8C08 *player);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_828C8008(void *memory, int type, int id, int code);
extern void fn_82886518(void *message, int a, int b);
extern int fn_82897BD0(void *peer);
extern void fn_828BE158(Session_828D8C08 *self, void *message, int target, int flags);
extern void fn_82381BC0(TreeNode_828D8C08 **iterator);
extern void fn_828AECC0(Player_828D8C08 *player, int state);
extern int fn_82F65350(void);

unsigned char fn_828D8C08(Session_828D8C08 *self, int firstId, int remote, int secondId)
{
    Player_828D8C08 *first;
    Player_828D8C08 *second;
    Player_828D8C08 *target;
    Slot_828D8C08 *slot;
    TreeNode_828D8C08 *it;

    if (fn_828B1340(self)) {
        return 0;
    }
    slot = fn_8289F2E0(self, firstId);
    first = slot->vtable->GetPlayer(slot);
    if (remote == 0) {
        slot = fn_8289F350(self, secondId);
        if (slot != 0) {
            second = slot->vtable->GetPlayer(slot);
            if (second != 0 && (first == 0 || fn_82A4AAA8(first) != 2) && fn_82A4AAA8(second) != 2) {
                target = second;
                if (first != 0 && fn_82F65350() % 2 == 0) {
                    target = first;
                }
                for (it = self->peers->left; it != self->peers; fn_82381BC0(&it)) {
                    void *peer = it->value;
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
