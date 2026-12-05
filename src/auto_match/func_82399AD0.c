typedef struct Match_82399AD0 {
    char unk000[0x2a4];
    int pending; /* 0x2A4 */
    char unk2A8[0xbd8 - 0x2a8];
    int status;         /* 0xBD8 */
    float scores[4];    /* 0xBDC */
    float durations[4]; /* 0xBEC */
} Match_82399AD0;

extern int lbl_831C996C;
extern void fn_82260560(int matchCounter, int score0, float duration0, int score1, float duration1,
                        int score2, float duration2, int score3, float duration3);

void fn_82399AD0(Match_82399AD0 *match)
{
    int i;
    float reset;

    if (match->pending != 0) {
        fn_82260560(lbl_831C996C, (int)match->scores[0], match->durations[0], (int)match->scores[1],
                    match->durations[1], (int)match->scores[2], match->durations[2], (int)match->scores[3],
                    match->durations[3]);
        match->status = 0;
        reset = -1.0f;
        for (i = 0; i < 4; i++) {
            match->scores[i] = reset;
            match->durations[i] = reset;
        }
        match->pending = 0;
    }
}
