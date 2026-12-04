typedef struct Obj_82BE1A20 Obj_82BE1A20;

typedef struct Vtbl_82BE1A20 {
    void (*Destroy)(Obj_82BE1A20 *self, int flags);
} Vtbl_82BE1A20;

struct Obj_82BE1A20 {
    Vtbl_82BE1A20 *vt;
};

extern void fn_82BE57C0(void);
extern void fn_82BE70C0(void);
extern void fn_82BE7678(void);
extern void fn_82BE89E0(void);
extern int fn_82BE8FB8(void);
extern void fn_82BE90E0(void);
extern void fn_82BEA1F8(void *lock, const char *name);
extern void fn_82BEA230(void *lock, const char *name);
extern Obj_82BE1A20 *lbl_8322B130;
extern Obj_82BE1A20 *lbl_8322B134;
extern char lbl_8322B13C[];

int fn_82BE1A20(void)
{
    int result;

    fn_82BEA1F8(lbl_8322B13C, "XMassiveAdClient::ShutdownComplete");
    if (lbl_8322B130 == 0) {
        fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::ShutdownComplete");
        return 0;
    }
    fn_82BE7678();
    fn_82BE70C0();
    fn_82BE89E0();
    fn_82BE90E0();
    result = fn_82BE8FB8();
    if (lbl_8322B134 != 0) {
        lbl_8322B134->vt->Destroy(lbl_8322B134, 1);
        lbl_8322B134 = 0;
    }
    if (lbl_8322B130 != 0) {
        lbl_8322B130->vt->Destroy(lbl_8322B130, 1);
    }
    lbl_8322B130 = 0;
    fn_82BE57C0();
    fn_82BEA230(lbl_8322B13C, "XMassiveAdClient::ShutdownComplete");
    return result;
}
