typedef struct Panel_8229C6F0 Panel_8229C6F0;
typedef struct Client_8229C6F0 Client_8229C6F0;
typedef struct View_8229C6F0 View_8229C6F0;

typedef struct PanelVt_8229C6F0 {
    char pad[0x84];
    void (*update)(Panel_8229C6F0 *);
} PanelVt_8229C6F0;

struct Panel_8229C6F0 {
    PanelVt_8229C6F0 *vt;
};

typedef struct Layer_8229C6F0 {
    char pad[0x18];
    Panel_8229C6F0 *panel;
} Layer_8229C6F0;

typedef struct Layers_8229C6F0 {
    char pad[0x14];
    Layer_8229C6F0 *layer;
    int blocked;
} Layers_8229C6F0;

typedef struct Window_8229C6F0 {
    char pad[0xd54];
    Layers_8229C6F0 *layers;
} Window_8229C6F0;

typedef struct Status_8229C6F0 {
    char pad[0x10];
    int active;
} Status_8229C6F0;

typedef struct Control_8229C6F0 {
    Status_8229C6F0 *status;
    char pad[0x20];
    int enabled;
    char pad2[0xa8];
    int player;
} Control_8229C6F0;

typedef struct Manager_8229C6F0 {
    char pad[0x1c];
    Control_8229C6F0 *control;
    char pad2[0x50];
    Window_8229C6F0 *window;
} Manager_8229C6F0;

typedef struct Service_82250A18 {
    char pad[4];
    unsigned char enabled;
} Service_82250A18;

typedef struct Config_8229C6F0 {
    char pad[0x40];
    unsigned int mode;
} Config_8229C6F0;

typedef struct Obj Obj;
typedef struct State_8229C6F0 State_8229C6F0;

typedef struct StateVt_8229C6F0 {
    char pad[0x3c];
    unsigned char (*query)(State_8229C6F0 *);
} StateVt_8229C6F0;

struct State_8229C6F0 {
    StateVt_8229C6F0 *vt;
};

struct View_8229C6F0 {
    char pad[0x48];
    char animation[0x54];
    State_8229C6F0 state;
};

typedef struct ClientVt_8229C6F0 {
    char pad[8];
    View_8229C6F0 *(*getView)(Client_8229C6F0 *);
} ClientVt_8229C6F0;

struct Client_8229C6F0 {
    ClientVt_8229C6F0 *vt;
};

typedef struct Caption_8229C6F0 {
    char pad[0x84];
    Client_8229C6F0 *client;
} Caption_8229C6F0;

typedef struct Screen_8229C6F0 {
    char pad[0x10];
    int showSubtitle;
    char pad2[4];
    float time;
    char pad3[4];
    int waiting;
    char pad4[0x28];
    Caption_8229C6F0 *caption;
    char pad5[0x1c];
    int timer;
} Screen_8229C6F0;

extern void *fn_8249ABC0(void);
extern Service_82250A18 *fn_82250A18(void);
extern void *fn_8225F160(void);
extern void fn_828AAF70(Obj *, unsigned char);
extern void fn_82358FD8(Caption_8229C6F0 *, unsigned short *, unsigned int, const char *);
extern void fn_8229CB40(int *, int, int);
extern void fn_8229CAD0(int *, unsigned int);
extern void fn_8229C290(Screen_8229C6F0 *);
extern Service_82250A18 *lbl_832975B0;

void fn_8229C6F0(Screen_8229C6F0 *self, int player, int reset)
{
    Service_82250A18 *service;
    unsigned char enabled;
    Config_8229C6F0 *config;

    if (reset) {
        Manager_8229C6F0 *manager = fn_8249ABC0();
        Control_8229C6F0 *control = manager->control;
        control->player = player;
        control->enabled = 1;
        control->status->active = 0;
        if (manager->window != 0) {
            Layers_8229C6F0 *layers = manager->window->layers;
            Layer_8229C6F0 *layer = layers->layer;
            if (layer != 0 && layers->blocked == 0 && layer->panel != 0) {
                layer->panel->vt->update(layer->panel);
            }
        }
        self->timer = 0;
    }
    if (lbl_832975B0 != 0) {
        service = lbl_832975B0;
    } else {
        service = fn_82250A18();
    }
    enabled = service->enabled;
    config = fn_8225F160();
    if ((config->mode != 2) & enabled) {
        Client_8229C6F0 *client = self->caption->client;
        if (client != 0) {
            fn_828AAF70((Obj *)client->vt->getView(client)->animation, 1);
        }
        if (self->time > 0.0f) {
            int busy;
            client = self->caption->client;
            if (client != 0) {
                State_8229C6F0 *state = &client->vt->getView(client)->state;
                busy = state->vt->query(state) != 0;
            } else {
                busy = 1;
            }
            if (!busy) {
                if (self->waiting == 0) {
                    unsigned short text[256];
                    fn_82358FD8(self->caption, text, 256, "caption_waiting");
                    if (self->showSubtitle != 0) {
                        fn_8229CB40((int *)self, (int)text, (int)text);
                    } else {
                        fn_8229CAD0((int *)self, (unsigned int)text);
                    }
                    self->waiting = 1;
                }
                return;
            }
        }
    }
    fn_8229C290(self);
}
