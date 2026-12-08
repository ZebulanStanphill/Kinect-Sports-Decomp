typedef struct Entry_82BE7850 {
    unsigned int address;
    int f4;
    void *server;
} Entry_82BE7850;

extern void *lbl_8322B1DC;
extern char lbl_8322B1EC[];
extern Entry_82BE7850 lbl_83175248[16];
extern const char lbl_82196582[];
extern void fn_82BEA1F8(void *lock, const char *where);
extern void fn_82BEA230(void *lock, const char *where);
extern unsigned int fn_82F6D460(const char *s, int max);
extern void *fn_82BE19A0(const char *s);
extern void fn_82BE5240(void *mgr, int code, const char *text);

void fn_82BE7850(unsigned int index, unsigned int address, const char *name)
{
    if (lbl_8322B1DC != 0 && index <= 15) {
        fn_82BEA1F8(lbl_8322B1EC, "CNetworkManager::SetServerAddress");
        lbl_83175248[index].address = address;
        if (name != 0 && fn_82F6D460(name, 0x100) != 0) {
            lbl_83175248[index].server = fn_82BE19A0(name);
            if (lbl_83175248[index].server == 0) {
                fn_82BE5240(lbl_8322B1DC, 0x65, lbl_82196582);
            }
        }
        fn_82BEA230(lbl_8322B1EC, "CNetworkManager::SetServerAddress");
    }
}
