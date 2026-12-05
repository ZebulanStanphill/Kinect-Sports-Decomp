typedef struct Client_82BE3DD0 {
    int pad0;
    int error; /* 0x04 */
} Client_82BE3DD0;

typedef struct Zone_82BE3DD0 {
    int pad0;
    int result; /* 0x04 */
    char pad8[0x10 - 0x8];
    int state; /* 0x10 */
    char pad14[0x50 - 0x14];
    int exists; /* 0x50 */
} Zone_82BE3DD0;

extern char lbl_8322B13C[];
extern Client_82BE3DD0 *lbl_8322B130;
extern char lbl_82196582[];
extern int fn_82BEA200(void *lock, const char *name);
extern void fn_82BEA230(void *lock, const char *name);
extern int fn_82BE31D0(Client_82BE3DD0 *client, int a, int b);
extern Zone_82BE3DD0 *fn_82BE1C80(Client_82BE3DD0 *client, const char *name);
extern int fn_82BE5240(Client_82BE3DD0 *client, int code, const char *format, ...);
extern void fn_82BEA938(Zone_82BE3DD0 *zone);
extern void fn_82BE2308(void);

static __forceinline int IsEmptyString(const char *text)
{
    if (text == 0 || *text == 0) {
        return 1;
    }
    return 0;
}

int fn_82BE3DD0(const char *zoneName)
{
    Zone_82BE3DD0 *zone;

    if (fn_82BEA200(lbl_8322B13C, "XMassiveAdClient::ExitZone") == 0) {
        return 0x69;
    }
    if (lbl_8322B130 == 0) {
        fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::ExitZone");
        return 200;
    }
    if (IsEmptyString(zoneName)) {
        fn_82BE5240(lbl_8322B130, 300, lbl_82196582);
        fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::ExitZone");
        return 300;
    }
    fn_82BE31D0(lbl_8322B130, 1, 0);
    zone = fn_82BE1C80(lbl_8322B130, zoneName);
    if (zone != 0) {
        if (zone->exists == 0) {
            fn_82BE5240(lbl_8322B130, 300, "Zone Name Does not Exist on the Server: %s", zoneName);
        } else if (zone->state == 0) {
            fn_82BE5240(lbl_8322B130, 0x12f, lbl_82196582);
            fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::ExitZone");
            return 0xce;
        } else {
            zone->state = 0xe;
            fn_82BEA938(zone);
            fn_82BE2308();
            fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::ExitZone");
            return zone->result;
        }
    } else {
        fn_82BE5240(lbl_8322B130, 300, "Zone Does Not Exist");
    }
    fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::ExitZone");
    if (lbl_8322B130 != 0) {
        return lbl_8322B130->error;
    }
    return 200;
}
