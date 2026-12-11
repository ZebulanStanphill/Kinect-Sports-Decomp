extern unsigned int fn_8265BF48(char *, char);

typedef struct KickEntry_83116450 {
    char *name;
    unsigned int hash;
    int key;
} KickEntry_83116450;

extern KickEntry_83116450 lbl_831D47C0[40];

static __forceinline void InitKick(KickEntry_83116450 *e, char *name, int key)
{
    e->name = name;
    e->hash = fn_8265BF48(name, 0);
    e->key = key;
}

void fn_83116450(void)
{
    /* The first name is already present in the static table. */
    lbl_831D47C0[0].hash = fn_8265BF48("goalkick", 0);
    lbl_831D47C0[0].key = 1;
    InitKick(&lbl_831D47C0[1], "goalkick2", 2);
    InitKick(&lbl_831D47C0[2], "goalkick3", 3);
    InitKick(&lbl_831D47C0[3], "centerpass", 4);
    InitKick(&lbl_831D47C0[4], "centerpass2", 5);
    InitKick(&lbl_831D47C0[5], "centerpass3", 6);
    InitKick(&lbl_831D47C0[6], "centershoot", 7);
    InitKick(&lbl_831D47C0[7], "leftpass0", 8);
    InitKick(&lbl_831D47C0[8], "leftpass", 9);
    InitKick(&lbl_831D47C0[9], "leftpass2", 10);
    InitKick(&lbl_831D47C0[10], "leftpass3", 11);
    InitKick(&lbl_831D47C0[11], "leftpass4", 12);
    InitKick(&lbl_831D47C0[12], "leftshoot", 13);
    InitKick(&lbl_831D47C0[13], "rightpass0", 14);
    InitKick(&lbl_831D47C0[14], "rightpass", 15);
    InitKick(&lbl_831D47C0[15], "rightpass2", 16);
    InitKick(&lbl_831D47C0[16], "rightpass3", 17);
    InitKick(&lbl_831D47C0[17], "rightpass4", 18);
    InitKick(&lbl_831D47C0[18], "rightshoot", 19);
    InitKick(&lbl_831D47C0[19], "leftthrowin1", 20);
    InitKick(&lbl_831D47C0[20], "leftthrowin2", 21);
    InitKick(&lbl_831D47C0[21], "leftthrowin3", 22);
    InitKick(&lbl_831D47C0[22], "leftthrowin4", 23);
    InitKick(&lbl_831D47C0[23], "rightthrowin1", 24);
    InitKick(&lbl_831D47C0[24], "rightthrowin2", 25);
    InitKick(&lbl_831D47C0[25], "rightthrowin3", 26);
    InitKick(&lbl_831D47C0[26], "rightthrowin4", 27);
    InitKick(&lbl_831D47C0[27], "leftcornerattack", 28);
    InitKick(&lbl_831D47C0[28], "leftcornerdefend", 29);
    InitKick(&lbl_831D47C0[29], "rightcornerattack", 30);
    InitKick(&lbl_831D47C0[30], "rightcornerdefend", 31);
    InitKick(&lbl_831D47C0[31], "leftgoaliefreekick", 32);
    InitKick(&lbl_831D47C0[32], "centergoaliefreekick", 33);
    InitKick(&lbl_831D47C0[33], "rightgoaliefreekick", 34);
    InitKick(&lbl_831D47C0[34], "leftlongpassfreekick", 35);
    InitKick(&lbl_831D47C0[35], "centerlongpassfreekick", 36);
    InitKick(&lbl_831D47C0[36], "rightlongpassfreekick", 37);
    InitKick(&lbl_831D47C0[37], "leftshootfreekick", 38);
    InitKick(&lbl_831D47C0[38], "centershootfreekick", 39);
    InitKick(&lbl_831D47C0[39], "rightshootfreekick", 40);
}
