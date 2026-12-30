typedef struct PointF_826F98D0 {
    float x;
    float y;
} PointF_826F98D0;

typedef struct KeyEvent_826F98D0 {
    int type;            /* 0x00 */
    unsigned int wchar;  /* 0x04 */
    unsigned short code; /* 0x08 */
    unsigned char ascii; /* 0x0a */
    unsigned char mods;  /* 0x0b */
    unsigned char down;  /* 0x0c */
} KeyEvent_826F98D0;

typedef struct Event_826F98D0 {
    int type;           /* 0x00 */
    unsigned char mods; /* 0x04 */
    unsigned char pad05[3];

    union {
        struct {
            float x;                 /* 0x08 */
            float y;                 /* 0x0c */
            float scrollDelta;       /* 0x10 */
            unsigned int button;     /* 0x14 */
            unsigned int mouseIndex; /* 0x18 */
        } mouse;

        struct {
            unsigned int keyCode; /* 0x08 */
            unsigned char ascii;  /* 0x0c */
            unsigned char pad0d[3];
            unsigned int wchar; /* 0x10 */
        } key;
    } u;
} Event_826F98D0;

typedef struct MouseState_826F98D0 {
    float x;
    float y;
} MouseState_826F98D0;

typedef struct InputQueue_826F98D0 {
    char pad000[0x7d8];
    MouseState_826F98D0 mousePos[4]; /* 0x7d8 */
    unsigned int mouseMovedMask;     /* 0x7f8 */
} InputQueue_826F98D0;

static __forceinline void SetMousePos_826F98D0(InputQueue_826F98D0 *q, unsigned int idx, float x, float y)
{
    if (idx < 4) {
        q->mouseMovedMask |= 1u << idx;
        q->mousePos[idx].x = x;
        q->mousePos[idx].y = y;
    }
}

typedef struct MovieRoot_826F98D0 MovieRoot_826F98D0;

typedef struct EventHandlerVtbl_826F98D0 {
    char pad00[0x60];
    unsigned int (*handleEvent)(void *handler, MovieRoot_826F98D0 *root, const Event_826F98D0 *ev);
} EventHandlerVtbl_826F98D0;

typedef struct EventHandler_826F98D0 {
    EventHandlerVtbl_826F98D0 *vtbl;
} EventHandler_826F98D0;

typedef struct StateBagVtbl_826F98D0 {
    char pad00[0x0c];
    EventHandler_826F98D0 *(*getState)(void *bag, int stateType);
} StateBagVtbl_826F98D0;

typedef struct StateBag_826F98D0 {
    StateBagVtbl_826F98D0 *vtbl;
} StateBag_826F98D0;

typedef struct MovieRootVtbl_826F98D0 {
    char pad00[0xc4];
    unsigned char (*isValid)(MovieRoot_826F98D0 *self);
} MovieRootVtbl_826F98D0;

struct MovieRoot_826F98D0 {
    MovieRootVtbl_826F98D0 *vtbl; /* 0x00 */
    char pad04[4];
    StateBag_826F98D0 stateBag; /* 0x08 */
    char pad0c[0xb0 - 0x0c];
    float scaleX; /* 0xb0 */
    float scaleY; /* 0xb4 */
    float transX; /* 0xb8 */
    float transY; /* 0xbc */
    char padc0[0x144 - 0xc0];
    InputQueue_826F98D0 queue; /* 0x144..0x940 */
    char pad940[0x9d4 - 0x940];
    unsigned int mouseCount; /* 0x9d4 */
    char pad9d8[0x9e0 - 0x9d8];
    int keyListener; /* 0x9e0 */
};

extern void fn_8270EC50(int listener, int vk, unsigned int state);
extern void fn_826F79A8(MovieRoot_826F98D0 *self, int flag);
extern void fn_826F69C8(InputQueue_826F98D0 *queue, unsigned int mouseIdx, const PointF_826F98D0 *pt,
                        unsigned int buttonMask, unsigned int flags);
extern void fn_826F6A38(InputQueue_826F98D0 *queue, unsigned int mouseIdx, const PointF_826F98D0 *pt,
                        int delta);
extern void fn_8270EC80(int listener, unsigned int keyCode, unsigned char ascii, unsigned char mods);
extern void fn_8270ECD8(int listener, unsigned int keyCode, unsigned char ascii, unsigned char mods);
extern KeyEvent_826F98D0 *fn_826F6968(InputQueue_826F98D0 *queue);
extern void fn_8267C4F0(EventHandler_826F98D0 *handler);

unsigned int fn_826F98D0(MovieRoot_826F98D0 *self, const Event_826F98D0 *ev)
{
    if (!self->vtbl->isValid(self) && ev->type != 8) {
        return 0;
    }

    if (self->keyListener != 0 && ev->mods != 0) {
        fn_8270EC50(self->keyListener, 0x90, (ev->mods >> 4) & 1u);
        fn_8270EC50(self->keyListener, 0x14, (ev->mods >> 3) & 1u);
        fn_8270EC50(self->keyListener, 0x91, (ev->mods >> 5) & 1u);
    }

    if (ev->type == 8) {
        fn_826F79A8(self, 1);
        return 1;
    }

    switch (ev->type) {
    case 1: {
        unsigned int idx = ev->u.mouse.mouseIndex;
        float x;
        float y;

        if (idx >= self->mouseCount) {
            return 0;
        }
        x = (self->scaleX * ev->u.mouse.x + self->transX) * 20.0f;
        y = (self->scaleY * ev->u.mouse.y + self->transY) * 20.0f;
        SetMousePos_826F98D0(&self->queue, idx, x, y);
        return 3;
    }
    case 3: {
        unsigned int idx = ev->u.mouse.mouseIndex;
        PointF_826F98D0 pt;

        if (idx >= self->mouseCount) {
            return 0;
        }
        pt.x = (self->scaleX * ev->u.mouse.x + self->transX) * 20.0f;
        pt.y = (self->scaleY * ev->u.mouse.y + self->transY) * 20.0f;
        fn_826F69C8(&self->queue, idx, &pt, 1u << ev->u.mouse.button, 0x80u);
        return 3;
    }
    case 2: {
        unsigned int idx = ev->u.mouse.mouseIndex;
        PointF_826F98D0 pt;

        if (idx >= self->mouseCount) {
            return 0;
        }
        pt.x = (self->scaleX * ev->u.mouse.x + self->transX) * 20.0f;
        pt.y = (self->scaleY * ev->u.mouse.y + self->transY) * 20.0f;
        fn_826F69C8(&self->queue, idx, &pt, 1u << ev->u.mouse.button, 0u);
        return 3;
    }
    case 4: {
        unsigned int idx = ev->u.mouse.mouseIndex;
        PointF_826F98D0 pt;

        if (idx >= self->mouseCount) {
            return 0;
        }
        pt.x = (self->scaleX * ev->u.mouse.x + self->transX) * 20.0f;
        pt.y = (self->scaleY * ev->u.mouse.y + self->transY) * 20.0f;
        fn_826F6A38(&self->queue, idx, &pt, (int)ev->u.mouse.scrollDelta);
        return 3;
    }
    case 5: {
        /* volatile prevents reordering the key-event field stores past the initial type/wchar writes. */
        volatile KeyEvent_826F98D0 *ke;
        KeyEvent_826F98D0 *ke2;
        unsigned short code;
        unsigned char mods;
        unsigned char ascii;
        unsigned int wchar;

        if (self->keyListener != 0) {
            fn_8270EC80(self->keyListener, ev->u.key.keyCode, ev->u.key.ascii, ev->mods);
        }
        code = (unsigned short)ev->u.key.keyCode;
        mods = ev->mods;
        ascii = ev->u.key.ascii;
        ke = fn_826F6968(&self->queue);
        ke->type = 1;
        ke->wchar = 0;
        ke->code = code;
        ke->ascii = ascii;
        ke->mods = mods;
        ke->down = 1;
        wchar = ev->u.key.wchar;
        if (wchar >= 32 && wchar != 127) {
            ke2 = fn_826F6968(&self->queue);
            ke2->type = 1;
            ke2->code = 0;
            ke2->ascii = 0;
            ke2->wchar = wchar;
            ke2->mods = 0x80;
            ke2->down = 1;
        }
        return 3;
    }
    case 6: {
        /* volatile preserves the original li r10, 1 / li r9, 0 and field store order. */
        volatile KeyEvent_826F98D0 *ke;
        unsigned short code;
        unsigned char mods;
        unsigned char ascii;

        if (self->keyListener != 0) {
            fn_8270ECD8(self->keyListener, ev->u.key.keyCode, ev->u.key.ascii, ev->mods);
        }
        code = (unsigned short)ev->u.key.keyCode;
        mods = ev->mods;
        ascii = ev->u.key.ascii;
        ke = fn_826F6968(&self->queue);
        ke->type = 1;
        ke->code = code;
        ke->ascii = ascii;
        ke->wchar = 0;
        ke->mods = mods;
        ke->down = 0;
        return 3;
    }
    case 13: {
        unsigned int wchar = ev->u.key.keyCode;
        KeyEvent_826F98D0 *ke = fn_826F6968(&self->queue);

        ke->type = 1;
        ke->code = 0;
        ke->ascii = 0;
        ke->wchar = wchar;
        ke->mods = 0x80;
        ke->down = 1;
        return 3;
    }
    case 14: {
        EventHandler_826F98D0 *handler = self->stateBag.vtbl->getState(&self->stateBag, 0x1b);
        unsigned int res;

        if (handler == 0) {
            return 0;
        }
        res = handler->vtbl->handleEvent(handler, self, ev);
        fn_8267C4F0(handler);
        return res;
    }
    case 9:
        fn_826F79A8(self, 0);
        return 0;
    default:
        return 0;
    }
    return 3;
}
