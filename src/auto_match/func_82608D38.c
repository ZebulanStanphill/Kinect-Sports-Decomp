typedef struct Settings_82608D38 {
    char pad0[0x1c];
    int enabled; /* 0x1c */
} Settings_82608D38;

struct Self_82608D38;

typedef struct Listener_82608D38 Listener_82608D38;

typedef struct ListenerVtbl_82608D38 {
    void *slot0;
    void (*update)(Listener_82608D38 *listener, int arg, struct Self_82608D38 *self, float dt);
} ListenerVtbl_82608D38;

struct Listener_82608D38 {
    ListenerVtbl_82608D38 *vt;
};

typedef struct Self_82608D38 {
    char pad0[0xb4];
    int count;                       /* 0xb4 */
    Listener_82608D38 *listeners[1]; /* 0xb8 */
} Self_82608D38;

extern Settings_82608D38 lbl_831BF6F0;

void fn_82608D38(Self_82608D38 *self, int arg, float dt)
{
    int i;

    if (lbl_831BF6F0.enabled != 0) {
        for (i = 0; i < self->count; i++) {
            Listener_82608D38 *listener = self->listeners[i];

            listener->vt->update(listener, arg, self, dt);
        }
    }
}
