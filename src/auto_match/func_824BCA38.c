// Constructs the live feed: clears its lists, counters and timers, sets up the panel table, names
// its workspace "LIVEFEED_WORKSPACE", copies the 0x28-byte "livefeed_config" resource, resets the
// request block and registers the workspace with the shared workspace manager.

typedef struct List_824BCA38 {
    int owner;                      // 0x00
    void *begin;                    // 0x04
    void *end;                      // 0x08
    void *capacity;                 // 0x0c
} List_824BCA38;

typedef struct Panels_824BCA38 {
    int count;                      // 0x000
    char pad004[0x344];
    int ids[10];                    // 0x348
    float times[10];                // 0x370
    int visible;                    // 0x398
} Panels_824BCA38;                  // 0x39c

typedef struct Request_824BCA38 {
    int size;                       // 0x00
    int fields[5];                  // 0x04
    char pad18[0x1c];
} Request_824BCA38;                 // 0x34

typedef struct Workspace_824BCA38 {
    char data[0x24];
} Workspace_824BCA38;

typedef struct LiveFeed_824BCA38 {
    List_824BCA38 items;            // 0x000
    List_824BCA38 pending;          // 0x010
    List_824BCA38 shown;            // 0x020
    List_824BCA38 queued;           // 0x030
    int pad040;
    int current;                    // 0x044
    int previous;                   // 0x048
    int selected;                   // 0x04c
    int pad050;
    int counts[5];                  // 0x054
    int pad068;
    int timers[3];                  // 0x06c
    int timer078;                   // 0x078
    int columns;                    // 0x07c
    int rows;                       // 0x080
    float scroll[3];                // 0x084
    Request_824BCA38 request;       // 0x090
    int views[3];                   // 0x0c4
    char pad0d0[8];
    int fadeState;                  // 0x0d8
    float fade;                     // 0x0dc
    int fadeTarget;                 // 0x0e0
    int mode;                       // 0x0e4
    int slots[6];                   // 0x0e8
    char pad100[0x10];
    Panels_824BCA38 panels;         // 0x110
    char pad4ac[8];
    float scaleX;                   // 0x4b4
    float scaleY;                   // 0x4b8
    Workspace_824BCA38 workspace;   // 0x4bc
    char config[0x28];              // 0x4e0
    int downloads[3];               // 0x508
    char pad514[0x30];
    int uploads[3];                 // 0x544
} LiveFeed_824BCA38;

extern void *XMemCpy(void *dst, const void *src, unsigned int size);
extern void *XMemSet(void *dst, int value, unsigned int size);
extern void fn_82864988(Workspace_824BCA38 *self, const char *name);
extern void fn_824BC840(LiveFeed_824BCA38 *self);
extern void fn_82520158(const char *name, void **handle, int flags);
extern void *fn_8251F720(void **handle, int flags);
extern void fn_8251FA58(void *data);
extern void *fn_82536CC8(void);
extern void fn_82292828(void *manager, Workspace_824BCA38 *workspace);
extern void *lbl_8327F874;

LiveFeed_824BCA38 *fn_824BCA38(LiveFeed_824BCA38 *self)
{
    Panels_824BCA38 *panels;
    void *handle;
    void *config;
    int i;

    self->items.begin = 0;
    self->items.end = 0;
    self->items.capacity = 0;
    self->pending.begin = 0;
    self->pending.end = 0;
    self->pending.capacity = 0;
    self->shown.begin = 0;
    self->shown.end = 0;
    self->shown.capacity = 0;
    self->queued.begin = 0;
    self->queued.end = 0;
    self->queued.capacity = 0;
    self->scroll[0] = 0.0f;
    self->columns = 4;
    self->scroll[1] = 0.0f;
    self->rows = 4;
    self->timers[0] = 0;
    self->scroll[2] = 0.0f;
    self->timers[1] = 0;
    self->timers[2] = 0;
    self->current = 0;
    self->previous = 0;
    self->selected = -1;
    self->counts[0] = 0;
    self->counts[1] = 0;
    self->counts[2] = 0;
    self->counts[3] = 0;
    self->counts[4] = 0;
    self->timer078 = 0;
    self->views[0] = 0;
    self->views[1] = 0;
    self->views[2] = 0;
    self->fade = 0.0f;
    self->fadeState = 0;
    self->fadeTarget = 0;
    self->mode = 11;
    self->slots[0] = 0;
    self->slots[1] = 0;
    self->slots[2] = 0;
    self->slots[3] = 0;
    self->slots[4] = 0;
    self->slots[5] = 0;
    panels = &self->panels;
    panels->count = 0;
    panels->visible = 1;
    for (i = 0; i < 10; i++) {
        panels->ids[i] = 0;
        panels->times[i] = 0.0f;
    }
    self->scaleX = 1.0f;
    self->scaleY = 1.0f;
    fn_82864988(&self->workspace, "LIVEFEED_WORKSPACE");
    self->downloads[0] = 0;
    self->downloads[1] = 0;
    self->downloads[2] = 0;
    self->uploads[0] = 0;
    self->uploads[1] = 0;
    self->uploads[2] = 0;
    fn_824BC840(self);
    fn_82520158("livefeed_config", &handle, 0);
    config = fn_8251F720(&handle, 0);
    XMemCpy(self->config, config, sizeof(self->config));
    fn_8251FA58(config);
    XMemSet(&self->request, 0, sizeof(self->request));
    self->request.size = 0x10;
    self->request.fields[0] = 0;
    self->request.fields[1] = 0;
    self->request.fields[2] = 0;
    self->request.fields[3] = 0;
    self->request.fields[4] = 0;
    if (lbl_8327F874 == 0) {
        lbl_8327F874 = fn_82536CC8();
    }
    fn_82292828(lbl_8327F874, &self->workspace);
    return self;
}
