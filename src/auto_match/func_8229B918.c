extern void fn_8229C8A0(void);
extern void fn_822A13C8(void);
extern int fn_822315A0(unsigned int);
extern int fn_823F2E20(void *, void *);
extern void *fn_8251F720(void *, int);
extern void fn_8251FA58(void *);
extern void fn_82520158(const char *, void *, int);
extern unsigned int fn_8266EC60(void);
extern void *fn_8266EE08(void *, unsigned int, void *, int, int, int);
extern void fn_8266F628(void *, int);
extern void fn_8266F640(void *, int);
extern void fn_8266F658(void *, int);
extern void fn_8266F660(void *, int);
extern void fn_82673A28(void *, void (*)(void), void *);
extern void fn_82673BC0(void *, void (*)(void), void *);
extern unsigned int fn_828647D8(void);
extern void fn_82864898(void *);
extern void fn_82864988(void *, const char *);

typedef struct Slot_8229B918 {
    float motion;
    void *player;
} Slot_8229B918;

typedef struct SharedPtr_8229B918 {
    void *ptr;
    unsigned int rep;
} SharedPtr_8229B918;

typedef struct Panel_8229B918 {
    void *movie;
    char pad04[0x24];
    unsigned int param;
    unsigned int sfxPlay;
    unsigned int sfxStop;
    char pad34[0x08];
    Slot_8229B918 slots[2];
    char pad4c[0x6c];
    int flags[2];
} Panel_8229B918;

void fn_8229B918(Panel_8229B918 *self)
{
    unsigned int key[2];
    SharedPtr_8229B918 sp;
    char tmpStr[40];
    void *buf;
    void *res;
    int i;

    for (i = 0; i < 2; i++) {
        self->slots[i].motion = 0.0f;
        self->slots[i].player = 0;
    }
    for (i = 0; i < 2; i++) {
        self->flags[i] = 1;
    }
    fn_82864988(tmpStr, "Play_sfx_ui_frontend_select_fadein");
    self->sfxPlay = fn_828647D8();
    fn_82864898(tmpStr);
    fn_82864988(tmpStr, "Stop_sfx_ui_frontend_select_fadein");
    self->sfxStop = fn_828647D8();
    fn_82864898(tmpStr);
    fn_82520158("ui_getreadyparams", key, 0);
    buf = fn_8251F720(key, 0);
    self->param = ((unsigned int *)buf)[1];
    res = fn_8266EE08(&sp, fn_8266EC60(), buf, 0, 1, 0);
    fn_823F2E20(self, res);
    if (sp.rep != 0) {
        fn_822315A0(sp.rep);
    }
    fn_8266F660(self->movie, 1);
    fn_8266F658(self->movie, 1);
    fn_8266F640(self->movie, 1);
    fn_8266F628(self->movie, 1);
    fn_82673BC0(self->movie, fn_8229C8A0, self);
    fn_82673A28(self->movie, fn_822A13C8, self);
    fn_8251FA58(buf);
}
