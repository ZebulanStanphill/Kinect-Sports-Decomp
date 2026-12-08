typedef struct Pos_8235A508 {
    float x;
    float y;
} Pos_8235A508;

typedef struct View_8235A508 {
    char pad[0x3c];
    Pos_8235A508 pos;
} View_8235A508;

typedef struct Hud_8235A508 {
    char pad[0x28];
    View_8235A508 *view;
} Hud_8235A508;

extern Hud_8235A508 *lbl_832765BC;
extern void fn_82460D38(Hud_8235A508 *hud, const char *name, unsigned short *target, int size);

static __forceinline void GetPos(Hud_8235A508 *hud, float *x, float *y)
{
    View_8235A508 *view = hud->view;
    *x = view->pos.x;
    *y = view->pos.y;
}

void fn_8235A508(unsigned short *partyPoints, unsigned short *hudFirst, float *x, unsigned short *hudSecond, float *y)
{
    Hud_8235A508 *hud = lbl_832765BC;
    View_8235A508 *view = hud->view;
    Pos_8235A508 pos;
    pos.x = view->pos.x;
    pos.y = view->pos.y;
    *x = pos.x;
    *y = pos.y;
    fn_82460D38(hud, "partyPoints", partyPoints, 0x20);
    fn_82460D38(hud, "hudfirst", hudFirst, 0x20);
    fn_82460D38(hud, "hudsecond", hudSecond, 0x20);
}
