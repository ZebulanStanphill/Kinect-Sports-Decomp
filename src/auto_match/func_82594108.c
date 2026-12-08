typedef struct Vibration_82594108 {
    unsigned short left;  /* 0x0 */
    unsigned short right; /* 0x2 */
} Vibration_82594108;

typedef struct Port_82594108 {
    int dirty;                    /* 0x00 */
    int pad4;
    float targetLeft;             /* 0x08 */
    float targetRight;            /* 0x0c */
    float left;                   /* 0x10 */
    float right;                  /* 0x14 */
    Vibration_82594108 vibration; /* 0x18 */
    char pad1c[0x14];
} Port_82594108;

typedef struct Rumble_82594108 {
    char pad0[0x20];
    Port_82594108 ports[4]; /* 0x20 */
} Rumble_82594108;

typedef struct Flags_82594108 {
    char pad0[0xf4];
    struct {
        char pad0[8];
        unsigned char *bits; /* 0x8 */
    } *settings; /* 0xf4 */
} Flags_82594108;

extern Flags_82594108 *lbl_83265988;
extern unsigned int lbl_8326B4BC;
extern Rumble_82594108 lbl_8326C2C0;
extern int lbl_8326C390;
extern unsigned int lbl_8326C394;
extern const unsigned int lbl_8218EFD4[];
extern Flags_82594108 *fn_828EB518(unsigned int index);
extern void fn_82A1E860(unsigned int user, Vibration_82594108 *vibration);

void fn_82594108(unsigned int user)
{
    Port_82594108 *port;
    Flags_82594108 *player;

    if ((lbl_8218EFD4[user] & lbl_8326B4BC) == 0) {
        return;
    }
    if (lbl_8326C2C0.ports[user].dirty != 0) {
        if (lbl_8326C390 != 0) {
            lbl_8326C2C0.ports[user].left = 0.0f;
            lbl_8326C2C0.ports[user].right = 0.0f;
        } else {
            lbl_8326C2C0.ports[user].left = lbl_8326C2C0.ports[user].targetLeft;
            lbl_8326C2C0.ports[user].right = lbl_8326C2C0.ports[user].targetRight;
        }
    }
    lbl_8326C2C0.ports[user].targetRight = 0.0f;
    lbl_8326C2C0.ports[user].targetLeft = 0.0f;
    lbl_8326C2C0.ports[user].dirty = 1;
    lbl_8326C2C0.ports[user].vibration.left = (unsigned short)(lbl_8326C2C0.ports[user].left * 65535.0f);
    lbl_8326C2C0.ports[user].vibration.right = (unsigned short)(lbl_8326C2C0.ports[user].right * 65535.0f);
    if (lbl_8326C394 != 0) {
        player = user == 0xff ? lbl_83265988 : fn_828EB518(user);
        if (player != 0 && (player->settings->bits[lbl_8326C394 >> 3] & (1 << (lbl_8326C394 & 7))) != 0) {
            lbl_8326C2C0.ports[user].vibration.left = 0;
            lbl_8326C2C0.ports[user].vibration.right = 0;
        }
    }
    fn_82A1E860(user, &lbl_8326C2C0.ports[user].vibration);
}
