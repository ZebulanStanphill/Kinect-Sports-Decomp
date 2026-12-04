#include "xdk/vectorintrinsics.h"

typedef struct Params_8240D3E0 Params_8240D3E0;
typedef struct Board_8240D3E0 Board_8240D3E0;

typedef struct Game_8240D3E0 {
    char pad0[0xa8];
    char params[4]; /* 0xa8 */
} Game_8240D3E0;

typedef struct Round_8240D3E0 {
    char data[0x1340];
} Round_8240D3E0;

typedef struct RoundRef_8240D3E0 {
    const void *vt; /* 0x0 */
    long uses;      /* 0x4 */
    long weaks;     /* 0x8 */
    int pad;        /* 0xc */
    Round_8240D3E0 round; /* 0x10 */
} RoundRef_8240D3E0;

typedef struct RoundPtr_8240D3E0 {
    Round_8240D3E0 *ptr;
    RoundRef_8240D3E0 *rep;
} RoundPtr_8240D3E0;

typedef struct Listener_8240D3E0 {
    const void *vt;         /* 0x00 */
    int kind;               /* 0x04 */
    int value;              /* 0x08 */
    char tracker[0x18 - 0xc]; /* 0x0c */
} Listener_8240D3E0;

typedef struct View_8240D3E0 {
    const void *vt;                /* 0x00 */
    char pad4[0x10 - 0x4];
    __vector4 offset;              /* 0x10 */
    float scale;                   /* 0x20 */
    Listener_8240D3E0 *listener;   /* 0x24 */
    char pad28[0x38 - 0x28];
    int unk38;                     /* 0x38 */
    char pad3C[0x40 - 0x3c];
} View_8240D3E0;

typedef struct Layout_8240D3E0 {
    const void *vt;             /* 0x00 */
    Board_8240D3E0 *board;      /* 0x04 */
    Listener_8240D3E0 listener; /* 0x08 */
    View_8240D3E0 view;         /* 0x20 */
    char timer[4];              /* 0x60 */
} Layout_8240D3E0;

extern char lbl_821B817C[];
extern char lbl_821B81AC[];
extern char lbl_821B81BC[];
extern char lbl_821A8D8C[];
extern float lbl_82191B24;
extern void fn_822BE6D0(void *tracker, int value);
extern void fn_8229A560(void *timer, Board_8240D3E0 *board);
extern Params_8240D3E0 *fn_8251F720(void *key, int flags);
extern void fn_8251FA58(Params_8240D3E0 *params);
extern void *fn_8265C9E0(unsigned int size);
extern Round_8240D3E0 *fn_82404F30(Round_8240D3E0 *round, Board_8240D3E0 *board, Layout_8240D3E0 *mode,
                                   Listener_8240D3E0 *listener, int d, Params_8240D3E0 *params, int value,
                                   void *context);
extern void fn_82359620(Board_8240D3E0 *board, RoundPtr_8240D3E0 *round);
extern void fn_822315A0(RoundRef_8240D3E0 *rep);

static __forceinline void InitListener(Listener_8240D3E0 *listener, int kind, int value)
{
    listener->value = value;
    listener->vt = lbl_821B81BC;
    listener->kind = kind;
    fn_822BE6D0(listener->tracker, value);
}

static __forceinline void InitView(View_8240D3E0 *view, Listener_8240D3E0 *listener)
{
    view->listener = listener;
    view->scale = lbl_82191B24;
    view->offset = __VMXGetReg(77);
    { int *pUnk38 = &view->unk38; *pUnk38 = 0; }
    view->vt = lbl_821B81AC;
}

Layout_8240D3E0 *fn_8240D3E0(Layout_8240D3E0 *self, Board_8240D3E0 *board, int kind, int value, int d,
                             Game_8240D3E0 *game, int arg, void *context)
{
    Params_8240D3E0 *params;
    RoundRef_8240D3E0 *rep;
    RoundPtr_8240D3E0 round;

    self->board = board;
    self->vt = lbl_821B817C;
    InitListener(&self->listener, kind, value);
    InitView(&self->view, &self->listener);
    fn_8229A560(self->timer, board);
    params = fn_8251F720(game->params, 0);
    board = self->board;
    rep = (RoundRef_8240D3E0 *)fn_8265C9E0(sizeof(RoundRef_8240D3E0));
    if (rep != 0) {
        rep->uses = 1;
        rep->vt = lbl_821A8D8C;
        rep->weaks = 1;
        if (&rep->round != 0)
            fn_82404F30(&rep->round, board, self, &self->listener, d, params, arg, context);
    } else {
        rep = 0;
    }
    round.rep = rep;
    round.ptr = &rep->round;
    fn_82359620(self->board, &round);
    if (rep != 0)
        fn_822315A0(rep);
    if (params != 0)
        fn_8251FA58(params);
    return self;
}
