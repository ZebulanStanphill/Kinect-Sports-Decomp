/* Shows the "get ready" caption for a team game (red, blue or both teams), the optional objective with
   its two scores, then starts the caption timer. */
typedef struct WString_8229B4C8 {
    union {
        unsigned short buf[8];
        unsigned short *ptr;
    } bx; /* 0x00 */

    unsigned int size; /* 0x10 */
    unsigned int res;  /* 0x14 */
    char alval;        /* 0x18 */
} WString_8229B4C8;

typedef struct Caption_8229B4C8 {
    char pad0[0xc];
    int busy; /* 0x0c */
    char pad10[0x4c - 0x10];
    int strings; /* 0x4c */
    char pad50[0x70 - 0x50];
    WString_8229B4C8 line1; /* 0x70 */
    WString_8229B4C8 line2; /* 0x8c */
} Caption_8229B4C8;

extern unsigned short lbl_820E975C[];

extern void fn_82297868(WString_8229B4C8 *s, const unsigned short *text, unsigned int length);
extern unsigned int fn_82F64CE0(const unsigned short *text);
extern int fn_82A1E1A0(const unsigned short *text);
extern void fn_82358FD8(int strings, unsigned short *buf, int size, const char *key);
extern int fn_82528EE0(unsigned short *buf, int size, const unsigned short *fmt, ...);
extern void fn_8229C9C0(Caption_8229B4C8 *self, int type, const unsigned short *a, const unsigned short *b,
                        const unsigned short *c, const unsigned short *d);
extern void fn_8229C8C8(Caption_8229B4C8 *self, int type, const unsigned short *a, const unsigned short *b,
                        const unsigned short *c);
extern void fn_8229CCA8(Caption_8229B4C8 *self, const unsigned short *title, const unsigned short *objective,
                        int arg1, int arg2, const unsigned short *score1, int arg3,
                        const unsigned short *score2);
extern void fn_8229B6C8(Caption_8229B4C8 *self, float duration, float delay, int arg);

static __forceinline void AssignText(WString_8229B4C8 *s, const unsigned short *text)
{
    fn_82297868(s, text, fn_82F64CE0(text));
}

void fn_8229B4C8(Caption_8229B4C8 *self, int strings, int team, float delay, const unsigned short *objective,
                 int arg1, int arg2, float score1, int arg3, float score2, int arg)
{
    unsigned short caption[0x100];
    unsigned short red[0x100];
    unsigned short blue[0x100];
    unsigned short title[0x20];
    unsigned short scoreText1[0x20];
    unsigned short scoreText2[0x20];

    if (self->busy != 0) {
        return;
    }
    self->strings = strings;
    fn_82358FD8(strings, caption, 0x100, "caption_getready");
    AssignText(&self->line1, caption);
    if (team == 4) {
        fn_82358FD8(self->strings, red, 0x100, "caption_redteam");
        fn_82358FD8(self->strings, blue, 0x100, "caption_blueteam");
        AssignText(&self->line2, caption);
        fn_8229C9C0(self, 4, red, caption, blue, caption);
    } else {
        fn_82358FD8(self->strings, red, 0x100, team == 2 ? "caption_redteam" : "caption_blueteam");
        fn_8229C8C8(self, team, red, caption, objective ? objective : lbl_820E975C);
    }
    if (objective != 0 && fn_82A1E1A0(objective) > 0) {
        fn_82358FD8(self->strings, title, 0x20, "resultslabel_objectiveTitle");
        fn_82528EE0(scoreText1, 0x20, L"%.0f", score1);
        fn_82528EE0(scoreText2, 0x20, L"%.0f", score2);
        fn_8229CCA8(self, title, objective, arg1, arg2, scoreText1, arg3, scoreText2);
    }
    fn_8229B6C8(self, 4.5f, delay, arg);
}
