/* Music state constructor: clears the requests, names the workspace, sets the default volumes. */
typedef struct Name_822929D0 {
    int words[8];
} Name_822929D0;

typedef struct Music_822929D0 {
    int request[10];         /* 0x00 */
    Name_822929D0 workspace; /* 0x28 */
    int pad48;               /* 0x48 */
    unsigned char loaded;    /* 0x4c */
    int mode;                /* 0x50 */
    int enabled;             /* 0x54 */
    float current;           /* 0x58 */
    float target;            /* 0x5c */
    int pending;             /* 0x60 */
} Music_822929D0;

typedef struct Mixer_822929D0 Mixer_822929D0;

typedef struct MixerVt_822929D0 {
    void *slot0;
    void *slot4;
    void *slot8;
    void *slotC;
    void (*SetVolume)(Mixer_822929D0 *self, void *name, float volume); /* 0x10 */
} MixerVt_822929D0;

struct Mixer_822929D0 {
    MixerVt_822929D0 *vt;
};

extern void *fn_82864988(Name_822929D0 *name, const char *text);
extern void fn_82864898(Name_822929D0 *name);
extern void fn_82536070(const char *name, const char *value);
extern unsigned int fn_82536CC8(void);
extern void fn_82292828(unsigned int scene, Name_822929D0 *workspace);
extern unsigned int lbl_8327F874;
extern Mixer_822929D0 *lbl_8327F848;

Music_822929D0 *fn_822929D0(Music_822929D0 *music)
{
    Name_822929D0 name;

    music->request[0] = 0;
    music->request[1] = 0;
    music->request[2] = 0;
    music->request[3] = 0;
    music->request[4] = 0;
    music->request[5] = 0;
    music->request[6] = 0;
    music->request[7] = 0;
    music->request[8] = 0;
    music->request[9] = 0;
    fn_82864988(&music->workspace, "INTER_SCENE_WORKSPACE");
    music->loaded = 0;
    music->pending = 0;
    music->mode = 3;
    music->enabled = 1;
    music->target = 100.0f;
    music->current = 100.0f;
    fn_82536070("music_frontend_location", "loading_Stadium");
    fn_82536070("stadium_location", "exterior");
    if (lbl_8327F874 == 0) {
        lbl_8327F874 = fn_82536CC8();
    }
    fn_82292828(lbl_8327F874, &music->workspace);
    lbl_8327F848->vt->SetVolume(lbl_8327F848, fn_82864988(&name, "main_bus_volume_master"), music->current);
    fn_82864898(&name);
    return music;
}
