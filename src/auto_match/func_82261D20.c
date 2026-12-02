extern char *fn_8225F670(void);
extern int fn_8225FD88(int);
extern int fn_8225FDE0(int, int);
extern unsigned char fn_82E1CAD0(int);
extern void fn_82E1CB08(const char *, int, int);
extern void fn_82E1CB40(const char *, int);
extern void fn_82E1CB88(const char *, int);
extern void fn_82E1CCA8(void);
extern void fn_82E1CD08(void);
extern int lbl_83265A58[];
extern unsigned char lbl_832760AA;
extern unsigned char lbl_832760AB;
extern int lbl_832760B8;
extern int lbl_832760BC;

// Keep the two stack-passed flags volatile to preserve the original byte load scheduling.
void fn_82261D20(int match, int game, int difficulty, int party, int live, int players, int human0,
                 int human1, volatile unsigned char human2, volatile unsigned char human3)
{
    if (*fn_8225F670() != 0) {
        if (fn_8225FDE0(0x42, 1) == 0 && fn_82E1CAD0(0x42) != 0) {
            fn_82E1CD08();
            fn_82E1CB88("MatchId", match);
            fn_82E1CB08("GameType", game, 0);
            fn_82E1CB08("Difficulty", fn_8225FD88(difficulty), 0);
            fn_82E1CB40("IsPartyMode", party);
            fn_82E1CB40("IsLiveGame", live);
            fn_82E1CB88("NumPlayers", players);
            fn_82E1CB40("Player0IsHuman", human0);
            fn_82E1CB40("Player1IsHuman", human1);
            fn_82E1CB40("Player2IsHuman", human2);
            fn_82E1CB40("Player3IsHuman", human3);
            fn_82E1CCA8();
        }
    }
    lbl_832760B8 = lbl_83265A58[0x6a0 / 4];
    lbl_832760BC = lbl_83265A58[0x6a4 / 4];
    lbl_832760AA = 1;
    lbl_832760AB = 0;
}
