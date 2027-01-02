extern int appendCornerState();
extern int fn_82230110();
extern int fn_82230218();
extern int fn_82230300();
extern int fn_82230360();
extern int fn_822315A0();
extern int fn_8223AAC0();
extern int fn_822B6788();
extern int fn_822C7078();
extern int fn_822C70F0();
extern int fn_822C72A0();
extern int fn_822C7578();
extern int fn_822C7FD8();
extern int fn_822C8A18();
extern int fn_822C8B40();
extern int fn_822D5340();
extern int fn_822D53F8();
extern int fn_822FB078();
extern int fn_822FE028();
extern int fn_822FEC40();
extern int fn_822FED38();
extern int fn_822FEE60();
extern int fn_822FF048();
extern int fn_822FF208();
extern int fn_822FF2F0();
extern int fn_822FF3A8();
extern int fn_82304538();
extern int fn_8234F250();
extern int fn_82359BB0();
extern int fn_82365BD8();
extern int fn_823F2E20();
extern int fn_824060E8();
extern int fn_82522588();
extern int fn_8255FD70();
extern int fn_82560010();
extern int fn_8265C9E0();
extern int fn_827D9C88();
extern unsigned int lbl_821A8D8C;
extern unsigned int lbl_821AD588;
extern unsigned int lbl_821AEBEC;
extern unsigned int lbl_821AEEC0;

typedef struct {
    unsigned int *value;
    unsigned int *owner;
} StateRef_822FC818;

typedef union {
    StateRef_822FC818 ref;
    float f;
} StateSlot_822FC818;

typedef struct {
    unsigned int **begin;
    unsigned int **end;
    unsigned int *cap;
    unsigned int extra;
} StateVec_822FC818;

typedef struct {
    unsigned int *begin;
    unsigned int *end;
    unsigned int *cap;
    unsigned int extra;
} NameVec_822FC818;

typedef union {
    const char *cornerClips[8];
    StateVec_822FC818 tempStates;
    NameVec_822FC818 tackleRun;
} BlockF0_822FC818;

typedef struct {
    void *buf;
    unsigned int pad[4];
    unsigned int cap;
    unsigned int pad2[2];
} Str_822FC818;

unsigned int *fn_822FC818(unsigned int *machine, int context)
{
    int animSet;
    unsigned int uVar2;
    unsigned int uVar3;
    const char *clipName;
    void *strPtr;
    unsigned int *puVar11;
    unsigned int *puVar12;
    unsigned char ok;
    int iVar13;
    unsigned int uVar7;
    unsigned int uVar8;
    unsigned int *turnValue;
    unsigned int *ballState;
    unsigned int *puVar15;
    unsigned int *animTable;
    unsigned int *defaultState;
    unsigned int **it;
    unsigned int **end;
    unsigned int **it2;
    unsigned int **end2;
    const char **nameIt;
    int count;
    unsigned int idx;
    unsigned int total;
    /* Bitmask tracking constructed temporary strings. */
    unsigned int constructed;

    struct {
        StateSlot_822FC818 slot70;
        StateRef_822FC818 slot78;
        StateSlot_822FC818 slot80;
        StateRef_822FC818 runState;
        StateRef_822FC818 transitions;
        unsigned int pad98[2];
        unsigned char actor[16];
        StateRef_822FC818 slotB0;
        StateRef_822FC818 lastState;
        StateRef_822FC818 msmdState;
        StateRef_822FC818 slotC8;
        StateVec_822FC818 shotStates;
        StateVec_822FC818 turnStates;
        BlockF0_822FC818 blockF0;
        StateVec_822FC818 passStates;
        StateVec_822FC818 footplayStates;
        StateVec_822FC818 tapballStates;
        StateVec_822FC818 awaitStates;
        Str_822FC818 msmdStr;
        StateVec_822FC818 pointStates;
        StateRef_822FC818 idleLookup;
        unsigned int pad188[2];
        StateVec_822FC818 standlookStates;
        NameVec_822FC818 controlNoTurn;
        StateVec_822FC818 wallStates;
        NameVec_822FC818 tackleNames;
        StateRef_822FC818 tmpState;
        unsigned int pad1d8[2];
        StateVec_822FC818 interceptStates;
        StateRef_822FC818 idleWrapped;
        unsigned int pad1f8[2];
        NameVec_822FC818 tackleReact;
        NameVec_822FC818 controlWithTurn;
        StateVec_822FC818 hitreactStates;
        Str_822FC818 wallPrefix;
        Str_822FC818 runStr;
        unsigned char wallLookStr[32];
        unsigned char throwinLongStr[32];
        unsigned char str2b0[32];
        unsigned char str2d0[32];
        unsigned char throwinIdleSetStr[32];
        unsigned char str310[32];
        unsigned char throwinStr[32];
        unsigned char str350[32];
        unsigned char shotStaticStr[32];
        unsigned char str390[32];
        unsigned char tackleClipStr[32];
        unsigned char str3d0[32];
        unsigned char str3f0[32];
        unsigned char str410[32];
        unsigned char str430[32];
        unsigned char str450[32];
        unsigned char cornerClipStr[32];
        unsigned char str490[32];
        unsigned char shotMinigameStr[32];
        unsigned char str4d0[32];
        unsigned char str4f0[32];
        unsigned char str510[32];
        unsigned char msmdNoRotStr[32];
        unsigned char str550[32];
        unsigned char throwinIdleStr[32];
        unsigned char str590[32];
        unsigned char str5b0[32];
        unsigned char str5d0[32];
    } local;

    local.slot70.ref.value = 0;
    constructed = 0;
    fn_822C7FD8(machine, context);
    *machine = (unsigned int)&lbl_821AEBEC;
    defaultState = machine + 0x30;
    machine[0x30] = 0;
    machine[0x31] = 0;
    animSet = machine[0x20];
    uVar2 = **(unsigned int **)(context + 0x50);
    fn_822C7078(local.actor, fn_824060E8(&local.msmdState, machine + 0xd), uVar2 + 0x80, uVar2 + 0xc0);
    fn_822D53F8(&local.transitions, animSet);

    fn_82230110(&local.runStr, "run");
    strPtr = local.runStr.buf;
    if (local.runStr.cap < 16)
        strPtr = &local.runStr;
    fn_822C8A18(&local.runState, machine, strPtr);

    fn_823F2E20(defaultState,
                fn_82522588(&local.idleWrapped, fn_822C8A18(&local.idleLookup, machine, "idle")));
    if (local.idleWrapped.owner != 0)
        fn_822315A0(local.idleWrapped.owner);
    if (local.idleLookup.owner != 0)
        fn_822315A0(local.idleLookup.owner);

    fn_82230110(&local.msmdStr, "msmd");
    strPtr = local.msmdStr.buf;
    if (local.msmdStr.cap < 16)
        strPtr = &local.msmdStr;
    fn_822C8A18(&local.msmdState, machine, strPtr);

    iVar13 = **(int **)(context + 0x50);
    puVar11 = (unsigned int *)fn_8265C9E0(0x64);
    if (puVar11 != 0) {
        puVar11[1] = 1;
        puVar12 = puVar11 + 3;
        puVar11[2] = 1;
        *puVar11 = (unsigned int)&lbl_821AD588;
        if (puVar12 != 0) {
            fn_82230110(local.msmdNoRotStr, "msmd_norotation");
            constructed |= 1;
            fn_822C70F0(puVar12, local.msmdNoRotStr, local.actor);
            puVar11[0x18] = iVar13 + 0x254;
            *puVar12 = (unsigned int)&lbl_821AEEC0;
        }
        if (constructed & 1) {
            constructed &= ~1u;
            fn_82230300(local.msmdNoRotStr, 1, 0);
        }
    } else {
        puVar11 = 0;
    }
    local.slot70.ref.value = 0;
    local.slot70.ref.owner = 0;
    if (puVar11 != 0 && (ok = (unsigned char)fn_8223AAC0(puVar11), ok != 0)) {
        local.slot70.ref.value = puVar11 + 3;
        local.slot70.ref.owner = puVar11;
    }
    fn_822C8B40(machine, &local.slot70.ref);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);
    fn_82230218(fn_822C7578(puVar11 + 0x13, &local.msmdStr), &local.msmdStr, 0, -1);

    uVar3 = machine[0x20];
    puVar12 = (unsigned int *)fn_8265C9E0(0xac);
    if (puVar12 != 0) {
        puVar12[1] = 1;
        puVar12[2] = 1;
        *puVar12 = (unsigned int)&lbl_821AD588;
        if (puVar12 + 3 != 0) {
            fn_82230110(local.throwinIdleSetStr, "idleset_throwin");
            constructed |= 2;
            fn_82230110(local.throwinIdleStr, "throwinidle");
            constructed |= 4;
            fn_822FB078(puVar12 + 3, local.throwinIdleStr, local.actor, uVar3, local.throwinIdleSetStr);
        }
        if (constructed & 4) {
            constructed &= ~4u;
            fn_82230300(local.throwinIdleStr, 1, 0);
        }
        if (constructed & 2)
            fn_82230300(local.throwinIdleSetStr, 1, 0);
    } else {
        puVar12 = 0;
    }
    local.slot78.value = puVar12 + 3;
    local.slot78.owner = puVar12;
    fn_82365BD8(&local.slot70.ref, &local.slot78);
    fn_822C8B40(machine, &local.slot70.ref);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    local.slot80.f = 0.1f;
    uVar7 = fn_8265C9E0(0x34);
    if (uVar7 != 0)
        uVar7 = fn_822FF2F0(uVar7, &local.slot80.f, context + 0x44);
    else
        uVar7 = 0;

    local.slot80.f = 0.1f;
    local.slot70.f = 0.8f;
    uVar2 = **(unsigned int **)(context + 0x50);
    uVar3 = *(unsigned int *)(*(int *)(context + 0x48) + 4);
    uVar8 = fn_8265C9E0(0xe4);
    if (uVar8 != 0) {
        uVar8 = fn_822FF3A8(uVar8, "turn", local.actor, uVar2 + 0x80, uVar3, "standturn", &local.slot70.f,
                            &local.slot80.f, context + 0x44, (unsigned int)local.runState.value + 4,
                            (unsigned int)*defaultState + 4);
    } else {
        uVar8 = 0;
    }
    turnValue = (unsigned int *)(uVar8 + 0xc);
    uVar2 = *defaultState;
    fn_82230218(fn_822C7578((unsigned int)turnValue + 0x40, uVar2 + 4), uVar2 + 4, 0, -1);
    fn_82230218(fn_822C7578((unsigned int)turnValue + 0x40, (unsigned int)local.runState.value + 4),
                (unsigned int)local.runState.value + 4, 0, -1);

    local.slot70.ref.value = 0;
    local.slot70.ref.owner = 0;
    if (uVar8 != 0 && (ok = (unsigned char)fn_8223AAC0(uVar8), ok != 0)) {
        local.slot70.ref.value = turnValue;
        local.slot70.ref.owner = (unsigned int *)uVar8;
    }
    fn_822C8B40(machine, &local.slot70.ref);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    fn_82230218(fn_822C7578(*defaultState + 0x40, uVar7 + 0x10), (unsigned int)turnValue + 4, 0, -1);
    local.slot70.ref.value = 0;
    local.slot70.ref.owner = 0;
    if (uVar7 != 0 && (ok = (unsigned char)fn_8223AAC0(uVar7), ok != 0)) {
        local.slot70.ref.value = (unsigned int *)(uVar7 + 0xc);
        local.slot70.ref.owner = (unsigned int *)uVar7;
    }
    appendCornerState(*defaultState + 0x30, &local.slot70.ref);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    local.blockF0.cornerClips[0] = "cornerkick";
    local.blockF0.cornerClips[1] = "headerfromcorner";
    local.blockF0.cornerClips[2] = "lefthandup";
    local.blockF0.cornerClips[3] = "leftkickhighfromcorner";
    local.blockF0.cornerClips[4] = "leftkicklowfromcorner";
    local.blockF0.cornerClips[5] = "righthandup";
    local.blockF0.cornerClips[6] = "rightkickhighfromcorner";
    animTable = (unsigned int *)(animSet + 0x24);
    local.blockF0.cornerClips[7] = "rightkicklowfromcorner";
    nameIt = local.blockF0.cornerClips;
    count = 8;
    do {
        clipName = *nameIt;
        if (fn_82560010(*animTable, clipName) != 0) {
            fn_82365BD8(&local.slot80.ref, defaultState);
            fn_82365BD8(&local.slot70.ref, defaultState);
            fn_82230110(local.cornerClipStr, clipName);
            fn_822FED38(&local.lastState, machine, animSet, local.actor, local.cornerClipStr, &local.runState,
                        &local.slot70.ref, &local.transitions, &local.slot80.ref);
            if (local.lastState.owner != 0)
                fn_822315A0(local.lastState.owner);
            fn_82230300(local.cornerClipStr, 1, 0);
            if (local.slot70.ref.owner != 0)
                fn_822315A0(local.slot70.ref.owner);
            if (local.slot80.ref.owner != 0)
                fn_822315A0(local.slot80.ref.owner);
        }
        count--;
        nameIt++;
    } while (count != 0);

    fn_82365BD8(&local.slot80.ref, defaultState);
    fn_82365BD8(&local.slot70.ref, &local.slot78);
    fn_82230110(local.throwinStr, "throwin");
    fn_822FED38(&local.lastState, machine, animSet, local.actor, local.throwinStr, &local.runState,
                &local.slot70.ref, &local.transitions, &local.slot80.ref);
    if (local.lastState.owner != 0)
        fn_822315A0(local.lastState.owner);
    fn_82230300(local.throwinStr, 1, 0);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);
    if (local.slot80.ref.owner != 0)
        fn_822315A0(local.slot80.ref.owner);

    fn_82365BD8(&local.slot80.ref, defaultState);
    fn_82365BD8(&local.slot70.ref, &local.slot78);
    fn_82230110(local.throwinLongStr, "throwin_long");
    fn_822FED38(&local.lastState, machine, animSet, local.actor, local.throwinLongStr, &local.runState,
                &local.slot70.ref, &local.transitions, &local.slot80.ref);
    if (local.lastState.owner != 0)
        fn_822315A0(local.lastState.owner);
    fn_82230300(local.throwinLongStr, 1, 0);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);
    if (local.slot80.ref.owner != 0)
        fn_822315A0(local.slot80.ref.owner);

    fn_82365BD8(&local.slot70.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    fn_822FEC40(&local.blockF0.tempStates, "celebrate_", machine, animSet, local.actor, &local.runState,
                &local.slot78, &local.transitions, &local.slot70.ref);
    fn_82359BB0(&local.blockF0.tempStates);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    fn_82365BD8(&local.slot70.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    fn_822FEC40(&local.tapballStates, "tapball_", machine, animSet, local.actor, &local.runState,
                &local.slot78, &local.transitions, &local.slot70.ref);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    fn_82365BD8(&local.slot78, defaultState);
    fn_822FEC40(&local.turnStates, "turn_", machine, animSet, local.actor, &local.runState, &local.slot78,
                &local.transitions, &local.runState);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);

    fn_82365BD8(&local.slot70.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    fn_822FEC40(&local.awaitStates, "awaitpass_attract_", machine, animSet, local.actor, &local.runState,
                &local.slot78, &local.transitions, &local.slot70.ref);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    fn_82230110(&local.wallPrefix, "wall_");
    fn_82230110(local.wallLookStr, "walllookaround");
    if (fn_822B6788(**(unsigned int **)(context + 0x50)) == 1) {
        fn_82230360(&local.wallPrefix, "wallfemale_", 11);
        fn_82230360(local.wallLookStr, "wallfemalelookaround", 20);
    }
    fn_82365BD8(&local.slot70.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    strPtr = local.wallPrefix.buf;
    if (local.wallPrefix.cap < 16)
        strPtr = &local.wallPrefix;
    fn_822FEC40(&local.wallStates, strPtr, machine, animSet, local.actor, &local.runState, &local.slot78,
                &local.transitions, &local.slot70.ref);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    fn_82365BD8(&local.slot70.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    fn_822FED38(&local.lastState, machine, animSet, local.actor, local.wallLookStr, &local.runState,
                &local.slot78, &local.transitions, &local.slot70.ref);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    for (it = local.wallStates.begin, end = local.wallStates.end; it != end; it += 2)
        fn_822C72A0(local.lastState.value, *it + 1, *it + 1);

    fn_82365BD8(&local.slot70.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    fn_822FEC40(&local.standlookStates, "standlook_", machine, animSet, local.actor, &local.runState,
                &local.slot78, &local.transitions, &local.slot70.ref);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    fn_82365BD8(&local.slot70.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    fn_822FEC40(&local.shotStates, "shot_", machine, animSet, local.actor, &local.runState, &local.slot78,
                &local.transitions, &local.slot70.ref);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    for (it = local.standlookStates.begin, end = local.standlookStates.end; it != end; it += 2) {
        fn_822C72A0(turnValue, *it + 1, *it + 1);
        for (it2 = local.shotStates.begin, end2 = local.shotStates.end; it2 != end2; it2 += 2)
            fn_822C72A0(*it, *it2 + 1, *it2 + 1);
        for (it2 = local.tapballStates.begin, end2 = local.tapballStates.end; it2 != end2; it2 += 2)
            fn_822C72A0(*it, *it2 + 1, *it2 + 1);
    }
    for (it = local.tapballStates.begin, end = local.tapballStates.end; it != end; it += 2) {
        fn_822C72A0(turnValue, *it + 1, *it + 1);
        for (it2 = local.shotStates.begin, end2 = local.shotStates.end; it2 != end2; it2 += 2)
            fn_822C72A0(*it2, *it + 1, *it + 1);
    }

    fn_82365BD8(&local.slot70.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    fn_822FEC40(&local.blockF0.tempStates, "penalty_", machine, animSet, local.actor, &local.runState,
                &local.slot78, &local.transitions, &local.slot70.ref);
    fn_82359BB0(&local.blockF0.tempStates);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);

    fn_82230110(local.shotMinigameStr, "shot_minigame");
    fn_82230110(local.shotStaticStr, "shotstaticforward");
    fn_822FF048(machine, animSet, local.actor, local.shotStaticStr, local.shotMinigameStr,
                fn_82365BD8(&local.slot70.ref, &local.runState), fn_82365BD8(&local.slot78, defaultState),
                fn_82365BD8(&local.slotB0, &local.transitions));
    fn_82230300(local.shotStaticStr, 1, 0);
    fn_82230300(local.shotMinigameStr, 1, 0);

    uVar2 = **(unsigned int **)(context + 0x50);
    ballState = (unsigned int *)fn_8265C9E0(0x200);
    if (ballState != 0) {
        ballState[1] = 1;
        ballState[2] = 1;
        *ballState = (unsigned int)&lbl_821A8D8C;
        if (ballState + 4 != 0)
            fn_82304538(ballState + 4, local.actor, uVar2, uVar2 + 0x244);
    } else {
        ballState = 0;
    }
    local.slot70.ref.owner = ballState;
    local.slot70.ref.value = local.slot70.ref.owner + 4;
    fn_822C8B40(machine, &local.slot70.ref);

    fn_82365BD8(&local.slot80.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    fn_822FEC40(&local.passStates, "pass_", machine, animSet, local.actor, &local.runState, &local.slot78,
                &local.transitions, &local.slot80.ref);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot80.ref.owner != 0)
        fn_822315A0(local.slot80.ref.owner);

    ballState = local.slot70.ref.value;
    for (it = local.passStates.begin, end = local.passStates.end; it != end; it += 2)
        fn_822C72A0(ballState, *it + 1, *it + 1);

    fn_82365BD8(&local.slot80.ref, defaultState);
    fn_82365BD8(&local.slot78, defaultState);
    fn_822FEC40(&local.pointStates, "point_", machine, animSet, local.actor, &local.runState, &local.slot78,
                &local.transitions, &local.slot80.ref);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    if (local.slot80.ref.owner != 0)
        fn_822315A0(local.slot80.ref.owner);

    for (it = local.pointStates.begin, end = local.pointStates.end; it != end; it += 2) {
        unsigned int *namePtr = *it + 1;
        fn_822C72A0(ballState, namePtr, namePtr);
        for (it2 = local.passStates.begin, end2 = local.passStates.end; it2 != end2; it2 += 2)
            fn_822C72A0(*it2, namePtr, namePtr);
    }

    fn_822FEC40(&local.footplayStates, "footplay_", machine, animSet, local.actor, &local.runState,
                &local.slot70.ref, &local.transitions, &local.slot70.ref);
    for (it = local.footplayStates.begin, end = local.footplayStates.end; it != end; it += 2)
        fn_822C72A0(ballState, *it + 1, *it + 1);

    puVar15 = (unsigned int *)fn_822FF208(&local.tmpState, local.actor, **(unsigned int **)(context + 0x50));
    local.slot78.value = (unsigned int *)*puVar15;
    local.slot78.owner = (unsigned int *)puVar15[1];
    *puVar15 = 0;
    puVar15[1] = 0;
    if (local.tmpState.owner != 0)
        fn_822315A0(local.tmpState.owner);
    fn_822C8B40(machine, &local.slot78);

    fn_82365BD8(&local.slotB0, defaultState);
    fn_82365BD8(&local.slot80.ref, defaultState);
    fn_822FEC40(&local.interceptStates, "intercept_pass_", machine, animSet, local.actor, &local.runState,
                &local.slot80.ref, &local.transitions, &local.slotB0);
    if (local.slot80.ref.owner != 0)
        fn_822315A0(local.slot80.ref.owner);
    if (local.slotB0.owner != 0)
        fn_822315A0(local.slotB0.owner);

    for (it = local.interceptStates.begin, end = local.interceptStates.end; it != end; it += 2)
        fn_822C72A0(local.slot78.value, *it + 1, *it + 1);

    fn_82365BD8(&local.slot80.ref, defaultState);
    fn_82365BD8(&local.slotB0, defaultState);
    fn_822FEC40(&local.hitreactStates, "hitreact_", machine, animSet, local.actor, &local.runState,
                &local.slotB0, &local.transitions, &local.slot80.ref);
    if (local.slotB0.owner != 0)
        fn_822315A0(local.slotB0.owner);
    if (local.slot80.ref.owner != 0)
        fn_822315A0(local.slot80.ref.owner);

    for (it = local.hitreactStates.begin, end = local.hitreactStates.end; it != end; it += 2) {
        unsigned int *namePtr = *it + 1;
        fn_822C72A0(local.msmdState.value, namePtr, namePtr);
        fn_822C72A0(turnValue, namePtr, namePtr);
        for (it2 = local.turnStates.begin, end2 = local.turnStates.end; it2 != end2; it2 += 2)
            fn_822C72A0(*it2, namePtr, namePtr);
        fn_822C72A0(ballState, namePtr, namePtr);
        for (it2 = local.shotStates.begin, end2 = local.shotStates.end; it2 != end2; it2 += 2)
            fn_822C72A0(*it2, namePtr, namePtr);
        for (it2 = local.passStates.begin, end2 = local.passStates.end; it2 != end2; it2 += 2)
            fn_822C72A0(*it2, namePtr, namePtr);
        for (it2 = local.footplayStates.begin, end2 = local.footplayStates.end; it2 != end2; it2 += 2)
            fn_822C72A0(*it2, namePtr, namePtr);
    }

    fn_8255FD70(&local.tackleNames, *animTable, "tackle_");
    fn_8234F250(&local.blockF0.tackleRun, animTable, &local.runStr);
    idx = 0;
    total = (unsigned int)(local.tackleNames.end - local.tackleNames.begin);
    if (total != 0) {
        for (puVar15 = local.tackleNames.begin; idx < total; idx++, puVar15++) {
            fn_82230110(local.tackleClipStr, *puVar15);
            fn_822FEE60(machine, animSet, local.actor, local.tackleClipStr,
                        fn_82365BD8(&local.slotC8, &local.runState),
                        fn_82365BD8(&local.slot80.ref, defaultState),
                        fn_82365BD8(&local.slotB0, &local.transitions), &local.blockF0.tackleRun, 0);
            fn_82230300(local.tackleClipStr, 1, 0);
        }
    }

    fn_8255FD70(&local.tackleReact, *animTable, "tacklereact_");
    fn_8255FD70(&local.controlNoTurn, *animTable, "control_noturn_");
    puVar15 = local.controlNoTurn.begin;
    for (count = local.controlNoTurn.end - local.controlNoTurn.begin; count != 0; count--, puVar15++) {
        fn_82230110(local.str5b0, *puVar15);
        fn_822FEE60(machine, animSet, local.actor, local.str5b0,
                    fn_82365BD8(&local.slot80.ref, &local.runState), fn_82365BD8(&local.slotB0, defaultState),
                    fn_82365BD8(&local.slotC8, &local.transitions), &local.tackleReact, 1);
        fn_82230300(local.str5b0, 1, 0);

        fn_82230110(local.str4f0, *puVar15);
        fn_82230110(local.str3f0, *puVar15);
        fn_822C72A0(turnValue, local.str3f0, local.str4f0);
        fn_82230300(local.str3f0, 1, 0);
        fn_82230300(local.str4f0, 1, 0);

        fn_82230110(local.str2b0, *puVar15);
        fn_82230110(local.str430, *puVar15);
        fn_822C72A0(ballState, local.str430, local.str2b0);
        fn_82230300(local.str430, 1, 0);
        fn_82230300(local.str2b0, 1, 0);

        for (it = local.awaitStates.begin, end = local.awaitStates.end; it != end; it += 2) {
            fn_82230110(local.str310, *puVar15);
            fn_82230110(local.str2d0, *puVar15);
            fn_822C72A0(*it, local.str2d0, local.str310);
            fn_82230300(local.str2d0, 1, 0);
            fn_82230300(local.str310, 1, 0);
        }
        for (it = local.turnStates.begin, end = local.turnStates.end; it != end; it += 2) {
            fn_82230110(local.str390, *puVar15);
            fn_82230110(local.str350, *puVar15);
            fn_822C72A0(*it, local.str350, local.str390);
            fn_82230300(local.str350, 1, 0);
            fn_82230300(local.str390, 1, 0);
        }
    }

    fn_8255FD70(&local.controlWithTurn, *animTable, "control_withturn_");
    puVar15 = local.controlWithTurn.begin;
    for (count = local.controlWithTurn.end - local.controlWithTurn.begin; count != 0; count--, puVar15++) {
        fn_82230110(local.str3d0, *puVar15);
        fn_822FEE60(machine, animSet, local.actor, local.str3d0,
                    fn_82365BD8(&local.slot80.ref, &local.runState), fn_82365BD8(&local.slotB0, defaultState),
                    fn_82365BD8(&local.slotC8, &local.transitions), &local.tackleReact, 0);
        fn_82230300(local.str3d0, 1, 0);

        fn_82230110(local.str450, *puVar15);
        fn_82230110(local.str410, *puVar15);
        fn_822C72A0(turnValue, local.str410, local.str450);
        fn_82230300(local.str410, 1, 0);
        fn_82230300(local.str450, 1, 0);

        fn_82230110(local.str4d0, *puVar15);
        fn_82230110(local.str490, *puVar15);
        fn_822C72A0(ballState, local.str490, local.str4d0);
        fn_82230300(local.str490, 1, 0);
        fn_82230300(local.str4d0, 1, 0);

        for (it = local.awaitStates.begin, end = local.awaitStates.end; it != end; it += 2) {
            fn_82230110(local.str550, *puVar15);
            fn_82230110(local.str510, *puVar15);
            fn_822C72A0(*it, local.str510, local.str550);
            fn_82230300(local.str510, 1, 0);
            fn_82230300(local.str550, 1, 0);
        }
        for (it = local.turnStates.begin, end = local.turnStates.end; it != end; it += 2) {
            fn_82230110(local.str5d0, *puVar15);
            fn_82230110(local.str590, *puVar15);
            fn_822C72A0(*it, local.str590, local.str5d0);
            fn_82230300(local.str590, 1, 0);
            fn_82230300(local.str5d0, 1, 0);
        }
    }

    fn_822D5340(&local.controlWithTurn);
    fn_822D5340(&local.controlNoTurn);
    fn_822D5340(&local.tackleReact);
    fn_822D5340(&local.blockF0.tackleRun);
    fn_822D5340(&local.tackleNames);

    if (*(int *)(**(int **)(context + 0x50) + 0x1ec) != 0) {
        fn_822FE028(machine, context, local.actor, fn_82365BD8(&local.slotB0, &local.runState),
                    fn_82365BD8(&local.slotC8, &local.transitions));
    }

    fn_82359BB0(&local.hitreactStates);
    fn_82359BB0(&local.interceptStates);
    if (local.slot78.owner != 0)
        fn_822315A0(local.slot78.owner);
    fn_82359BB0(&local.footplayStates);
    fn_82359BB0(&local.pointStates);
    fn_82359BB0(&local.passStates);
    if (local.slot70.ref.owner != 0)
        fn_822315A0(local.slot70.ref.owner);
    fn_82359BB0(&local.shotStates);
    fn_82359BB0(&local.standlookStates);
    if (local.lastState.owner != 0)
        fn_822315A0(local.lastState.owner);
    fn_82359BB0(&local.wallStates);
    fn_82230300(local.wallLookStr, 1, 0);
    fn_82230300(&local.wallPrefix, 1, 0);
    fn_82359BB0(&local.awaitStates);
    fn_82359BB0(&local.turnStates);
    fn_82359BB0(&local.tapballStates);
    if (uVar8 != 0)
        fn_822315A0(uVar8);
    if (uVar7 != 0)
        fn_822315A0(uVar7);
    if (puVar12 != 0)
        fn_822315A0(puVar12);
    if (puVar11 != 0)
        fn_822315A0(puVar11);
    if (local.msmdState.owner != 0)
        fn_822315A0(local.msmdState.owner);
    fn_82230300(&local.msmdStr, 1, 0);
    if (local.runState.owner != 0)
        fn_822315A0(local.runState.owner);
    fn_82230300(&local.runStr, 1, 0);
    if (local.transitions.owner != 0)
        fn_822315A0(local.transitions.owner);
    fn_827D9C88(local.actor);
    return machine;
}
