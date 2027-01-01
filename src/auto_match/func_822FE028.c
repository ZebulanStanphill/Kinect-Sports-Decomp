extern int fn_82230110();
extern int fn_82230218();
extern int fn_82230300();
extern int fn_822315A0();
extern int fn_8223AAC0();
extern int fn_822C7578();
extern int fn_822C8B40();
extern int fn_822EA758();
extern int fn_822EA7D8();
extern int fn_822FB078();
extern int fn_822FB4C0();
extern int fn_822FEC40();
extern int fn_822FED38();
extern int fn_822FF2F0();
extern int fn_822FF3A8();
extern int fn_82303038();
extern int fn_82303E68();
extern int fn_82359BB0();
extern int fn_82365BD8();
extern int appendGoalieState();
extern int fn_8265C9E0();
extern unsigned int lbl_821A8D8C;
extern unsigned int lbl_821AD588;

void fn_822FE028(int machine, int context, unsigned int actor, unsigned int *states,
                 unsigned int *transitions)
{
    unsigned int uVar1;
    unsigned int uVar2;
    unsigned int uVar3;
    unsigned int uVar4;
    unsigned int *puVar5, *storage;
    unsigned int uVar6;
    unsigned int *puVar8;
    int iVar9;
    unsigned int *puVar10;
    unsigned int uVar7;
    unsigned char cVar11;
    unsigned int uVar12;
    unsigned int *puVar13;
    unsigned int *puVar14;
    unsigned int lVar15;
    unsigned int *stateOwner;
    /* Each bit tracks a temporary whose destructor still has to run. */
    unsigned int constructed;

    typedef struct {
        unsigned int *value;
        unsigned int *owner;
    } StateRef;

    struct {
        union {
            StateRef ref;
            float weight;
        } slot;

        union {
            float seconds;
            unsigned int *owner;
            StateRef ref;
        } readyHold;

        union {
            StateRef ref;
            float delay;
        } scratch;

        StateRef state;

        union {
            float seconds;
            unsigned int *owner;
            StateRef ref;
        } ballHold;

        StateRef ready, dive, save, kick, idle, move;
        unsigned int reserved[2];
        unsigned char readyName[32];
        unsigned char group[16];
        unsigned char runName[32];
        unsigned char kickName[32];
        unsigned char ballName[32];
        unsigned char saveEnd[32];
        unsigned char saveAngry[32];
        unsigned char diveEnd[32];
        unsigned char saveAngryState[32];
        unsigned char diveAngry[32];
        unsigned char readyIdle[32];
        unsigned char saveMotion[32];
        unsigned char ballIdle[32];
        unsigned char caught[32];
        unsigned char kickEvent[32];
        unsigned char diveMotion[32];
        unsigned char kickTrigger[32];
        unsigned char diveAngryState[32];
        unsigned char readyMotion[32];

    } local;

    constructed = 0;
    local.slot.ref.value = (unsigned int *)0x0;

    fn_82230110(local.readyName, "goaliestandready");
    fn_82230110(local.ballName, "goaliewithballidle");
    fn_82230110(local.runName, "goaliestandreadyrun");
    uVar1 = **(unsigned int **)(context + 0x50);
    storage = (unsigned int *)fn_8265C9E0(0x120);
    if (storage) {
        storage[1] = 1;
        storage[2] = 1;
        *storage = (unsigned int)&lbl_821A8D8C;
        if (storage + 4 != (unsigned int *)0x0) {
            fn_82230110(local.diveMotion, "goaliedivelocomotion");
            constructed |= 1;
            fn_82303038(storage + 4, actor, local.diveMotion, uVar1, context + 0x4c);
        }
        if (constructed & 1) {
            constructed &= ~1u;
            fn_82230300(local.diveMotion, 1, 0);
        }
    } else {
        storage = 0;
    }
    local.dive.owner = storage;
    local.dive.value = local.dive.owner + 4;
    fn_822C8B40(machine, &local.dive);
    fn_82230110(local.diveEnd, "SaveComplete");
    lVar15 = (unsigned int)(local.dive.value) + 0x40;
    uVar2 = *states;
    uVar6 = fn_822C7578(lVar15, local.diveEnd);
    fn_82230218(uVar6, uVar2 + 4, 0, -1);
    fn_82230300(local.diveEnd, 1, 0);
    fn_82230110(local.caught, "BallCaught");
    uVar6 = fn_822C7578(lVar15, local.caught);
    fn_82230218(uVar6, local.ballName, 0, -1);
    fn_82230300(local.caught, 1, 0);
    fn_82230110(local.diveAngryState, "goalie_angry");
    fn_82230110(local.diveAngry, "Angry");
    uVar6 = fn_822C7578(lVar15, local.diveAngry);
    fn_82230218(uVar6, local.diveAngryState, 0, -1);
    fn_82230300(local.diveAngry, 1, 0);
    fn_82230300(local.diveAngryState, 1, 0);
    uVar1 = **(unsigned int **)(context + 0x50);
    storage = (unsigned int *)fn_8265C9E0(0xd0);
    if (storage) {
        storage[1] = 1;
        storage[2] = 1;
        *storage = (unsigned int)&lbl_821AD588;
        if (storage + 3 != (unsigned int *)0x0) {
            fn_82230110(local.saveMotion, "goaliedivelocomotion");
            constructed |= 2;
            fn_82303E68(storage + 3, actor, local.saveMotion, uVar1, context + 0x4c);
        }
        if (constructed & 2) {
            constructed &= ~2u;
            fn_82230300(local.saveMotion, 1, 0);
        }
    } else {
        storage = 0;
    }
    local.save.owner = storage;
    local.save.value = local.save.owner + 3;
    fn_822C8B40(machine, &local.save);
    fn_82230110(local.saveEnd, "SaveComplete");
    uVar12 = (unsigned int)(local.save.value);
    uVar2 = *states;
    uVar6 = fn_822C7578(uVar12 + 0x40, local.saveEnd);
    fn_82230218(uVar6, uVar2 + 4, 0, -1);
    fn_82230300(local.saveEnd, 1, 0);
    fn_82230110(local.saveAngryState, "goalie_angry");
    fn_82230110(local.saveAngry, "Angry");
    uVar6 = fn_822C7578(uVar12 + 0x40, local.saveAngry);
    fn_82230218(uVar6, local.saveAngryState, 0, -1);
    fn_82230300(local.saveAngry, 1, 0);
    fn_82230300(local.saveAngryState, 1, 0);
    local.readyHold.seconds = 0.1f;
    local.ballHold.seconds = 0.01f;
    fn_822EA758(&local.move, *(unsigned int *)(machine + 0x48), &local.ballHold.seconds,
                &local.readyHold.seconds);
    local.readyHold.seconds = 0.01f;
    fn_822EA7D8(&local.idle, &local.readyHold.seconds);
    uVar1 = *(unsigned int *)(machine + 0x80);
    puVar8 = (unsigned int *)fn_8265C9E0(0xac);
    if (puVar8) {
        *puVar8 = (unsigned int)&lbl_821AD588;
        puVar8[1] = 1;
        puVar8[2] = 1;
        if (puVar8 + 3 != (unsigned int *)0x0) {
            fn_82230110(local.readyIdle, "goaliestandreadyidle");
            constructed |= 4;
            fn_822FB078(puVar8 + 3, local.readyName, actor, uVar1, local.readyIdle);
        }
        if (constructed & 4) {
            constructed &= ~4u;
            fn_82230300(local.readyIdle, 1, 0);
        }
    } else {
        puVar8 = 0;
    }
    local.ready.value = puVar8 + 3;
    local.readyHold.owner = puVar8;
    local.ready.owner = puVar8;
    fn_82365BD8(&local.state, &local.ready);
    fn_822C8B40(machine, &local.state);
    if (local.state.owner) {
        fn_822315A0(local.state.owner);
    }
    puVar13 = puVar8 + 0x13;
    uVar6 = fn_822C7578(puVar13, (unsigned int)local.idle.value + 4);
    fn_82230218(uVar6, local.runName, 0, -1);
    iVar9 = fn_82365BD8(&local.kick, &local.idle);
    appendGoalieState(puVar8 + 0xf, iVar9);
    if (*(int *)(iVar9 + 4)) {
        fn_822315A0(*(int *)(iVar9 + 4));
    }
    uVar2 = *(unsigned int *)(machine + 0xc0);
    puVar14 = (unsigned int *)(machine + 0xc0);
    uVar6 = fn_822C7578(puVar13, uVar2 + 4);
    fn_82230218(uVar6, uVar2 + 4, 0, -1);
    uVar2 = *states;
    uVar6 = fn_822C7578(puVar13, uVar2 + 4);
    fn_82230218(uVar6, uVar2 + 4, 0, -1);
    uVar1 = *(unsigned int *)(machine + 0x80);
    puVar10 = (unsigned int *)fn_8265C9E0(0xac);
    if (puVar10) {
        *puVar10 = (unsigned int)&lbl_821AD588;
        puVar10[1] = 1;
        puVar10[2] = 1;
        if (puVar10 + 3 != (unsigned int *)0x0) {
            fn_82230110(local.ballIdle, "goaliewithballidle");
            constructed |= 8;
            fn_822FB078(puVar10 + 3, local.ballName, actor, uVar1, local.ballIdle);
        }
        if (constructed & 8) {
            constructed &= ~8u;
            fn_82230300(local.ballIdle, 1, 0);
        }
    } else {
        puVar10 = 0;
    }
    local.slot.ref.value = puVar10 + 3;
    local.slot.ref.owner = puVar10;
    local.ballHold.owner = puVar10;
    fn_82365BD8(&local.state, &local.slot.ref);
    fn_822C8B40(machine, &local.state);
    if (local.state.owner) {
        fn_822315A0(local.state.owner);
    }
    fn_82230110(local.kickName, "goaliewithball_kick");
    fn_82365BD8(&local.scratch.ref, &local.slot.ref);
    fn_82365BD8(&local.state, &local.slot.ref);
    puVar5 = transitions;
    fn_822FED38(&local.kick, machine, *(unsigned int *)(machine + 0x80), actor, local.kickName, states,
                &local.state, transitions, &local.scratch.ref);
    if (local.state.owner) {
        fn_822315A0(local.state.owner);
    }
    if (local.scratch.ref.owner) {
        fn_822315A0(local.scratch.ref.owner);
    }
    uVar2 = *puVar14;
    uVar6 = fn_822C7578((unsigned int)local.kick.value + 0x40, *puVar5 + 4);
    fn_82230218(uVar6, uVar2 + 4, 0, -1);
    fn_82230110(local.kickEvent, "KickFromHands");
    uVar6 = fn_822C7578(puVar10 + 0x13, local.kickEvent);
    fn_82230218(uVar6, local.kickName, 0, -1);
    fn_82230300(local.kickEvent, 1, 0);
    fn_82230110(local.kickTrigger, "KickFromHands");
    uVar6 = fn_822C7578(*puVar14 + 0x40, local.kickTrigger);
    fn_82230218(uVar6, local.kickName, 0, -1);
    fn_82230300(local.kickTrigger, 1, 0);
    uVar1 = *(unsigned int *)(machine + 0x80);
    uVar3 = *(unsigned int *)(machine + 0x48);
    uVar4 = *(unsigned int *)(machine + 0x44);
    puVar10 = (unsigned int *)fn_8265C9E0(0xa8);
    if (puVar10) {
        puVar10[1] = 1;
        puVar10[2] = 1;
        *puVar10 = (unsigned int)&lbl_821AD588;
        if (puVar10 + 3 != (unsigned int *)0x0) {
            fn_82230110(local.readyMotion, "goaliestandreadylocomotion");
            constructed |= 16;
            fn_822FB4C0(puVar10 + 3, local.runName, actor, local.readyMotion, uVar4, uVar3, uVar1);
        }
        if (constructed & 16) {
            fn_82230300(local.readyMotion, 1, 0);
        }
    } else {
        puVar10 = 0;
    }
    local.state.value = puVar10 + 3;
    local.state.owner = puVar10;
    fn_82365BD8(&local.slot.ref, &local.state);
    fn_822C8B40(machine, &local.slot.ref);
    if (local.slot.ref.owner) {
        fn_822315A0(local.slot.ref.owner);
    }
    stateOwner = puVar10 + 0x13;
    uVar6 = fn_822C7578(stateOwner, (unsigned int)local.move.value + 4);
    fn_82230218(uVar6, local.readyName, 0, -1);
    iVar9 = fn_82365BD8(&local.slot.ref, &local.move);
    appendGoalieState(puVar10 + 0xf, iVar9);
    if (*(int *)(iVar9 + 4)) {
        fn_822315A0(*(int *)(iVar9 + 4));
    }
    uVar2 = *puVar14;
    uVar6 = fn_822C7578(stateOwner, uVar2 + 4);
    fn_82230218(uVar6, uVar2 + 4, 0, -1);
    uVar2 = *states;
    uVar6 = fn_822C7578(stateOwner, uVar2 + 4);
    fn_82230218(uVar6, uVar2 + 4, 0, -1);
    local.scratch.delay = 0.1f;
    uVar12 = fn_8265C9E0(0x34);
    if (uVar12) {
        uVar12 = fn_822FF2F0(uVar12, &local.scratch.delay, context + 0x44);
    } else {
        uVar12 = 0;
    }
    local.scratch.delay = 0.1f;
    local.slot.weight = 0.6f;
    uVar2 = **(unsigned int **)(context + 0x50);
    uVar1 = *(unsigned int *)(*(int *)(context + 0x48) + 4);
    uVar7 = fn_8265C9E0(0xe4);
    if (uVar7) {
        uVar7 =
            fn_822FF3A8(uVar7, "goaliestandreadyturn", actor, uVar2 + 0x80, uVar1, "goaliestandreadyturn",
                        &local.slot.weight, &local.scratch.delay, context + 0x44, puVar10 + 4, puVar8 + 4);
    } else {
        uVar7 = 0;
    }
    lVar15 = uVar7 + 0x4c;
    uVar6 = fn_822C7578(lVar15, puVar10 + 4);
    fn_82230218(uVar6, puVar10 + 4, 0, -1);
    uVar6 = fn_822C7578(lVar15, puVar8 + 4);
    fn_82230218(uVar6, puVar8 + 4, 0, -1);
    uVar2 = *puVar14;
    uVar6 = fn_822C7578(lVar15, uVar2 + 4);
    fn_82230218(uVar6, uVar2 + 4, 0, -1);
    uVar2 = *states;
    uVar6 = fn_822C7578(lVar15, uVar2 + 4);
    fn_82230218(uVar6, uVar2 + 4, 0, -1);
    constructed = 0;
    local.slot.ref.value = (unsigned int *)0x0;
    local.slot.ref.owner = (unsigned int *)0x0;
    if ((uVar7 != 0) && (cVar11 = fn_8223AAC0(uVar7), cVar11 != '\0')) {
        local.slot.ref.value = (unsigned int *)((int)uVar7 + 0xc);
        local.slot.ref.owner = (unsigned int *)(int)uVar7;
    }
    fn_822C8B40(machine, &local.slot.ref);
    if (local.slot.ref.owner) {
        fn_822315A0(local.slot.ref.owner);
    }
    uVar6 = fn_822C7578(puVar13, uVar12 + 0x10);
    fn_82230218(uVar6, uVar7 + 0x10, 0, -1);
    constructed = 0;
    local.slot.ref.value = (unsigned int *)0x0;
    local.slot.ref.owner = (unsigned int *)0x0;
    if ((uVar12 != 0) && (cVar11 = fn_8223AAC0(uVar12), cVar11 != '\0')) {
        local.slot.ref.value = (unsigned int *)((int)uVar12 + 0xc);
        local.slot.ref.owner = (unsigned int *)(int)uVar12;
    }
    appendGoalieState(puVar8 + 0xf, &local.slot.ref);
    if (local.slot.ref.owner) {
        fn_822315A0(local.slot.ref.owner);
    }
    uVar6 = fn_822C7578(*puVar14 + 0x40, local.readyName);
    fn_82230218(uVar6, local.readyName, 0, -1);
    uVar6 = fn_822C7578(*states + 0x40, local.readyName);
    fn_82230218(uVar6, local.readyName, 0, -1);
    uVar6 = fn_822C7578(*states + 0x40, local.runName);
    fn_82230218(uVar6, local.runName, 0, -1);
    fn_82365BD8(&local.scratch.ref, puVar14);
    fn_82365BD8(&local.slot.ref, puVar14);
    puVar14 = transitions;
    fn_822FEC40(local.group, "goalie_", machine, *(unsigned int *)(machine + 0x80), actor, states,
                &local.slot.ref, transitions, &local.scratch.ref);
    fn_82359BB0(local.group);
    if (local.slot.ref.owner) {
        fn_822315A0(local.slot.ref.owner);
    }
    if (local.scratch.ref.owner) {
        fn_822315A0(local.scratch.ref.owner);
    }
    fn_82365BD8(&local.scratch.ref, &local.ready);
    fn_82365BD8(&local.slot.ref, &local.ready);
    fn_82365BD8(&local.ready, &local.state);
    fn_822FEC40(local.group, "goaliestandready_", machine, *(unsigned int *)(machine + 0x80), actor,
                &local.ready, &local.slot.ref, puVar14, &local.scratch.ref);
    fn_82359BB0(local.group);
    if (local.ready.owner) {
        fn_822315A0(local.ready.owner);
    }
    if (local.slot.ref.owner) {
        fn_822315A0(local.slot.ref.owner);
    }
    if (local.scratch.ref.owner) {
        fn_822315A0(local.scratch.ref.owner);
    }
    if (uVar7 != 0) {
        fn_822315A0(uVar7);
    }
    if (uVar12 != 0) {
        fn_822315A0(uVar12);
    }
    if (puVar10 != (unsigned int *)0x0) {
        fn_822315A0(puVar10);
    }
    if (local.kick.owner) {
        fn_822315A0(local.kick.owner);
    }
    fn_82230300(local.kickName, 1, 0);
    if (local.ballHold.owner) {
        fn_822315A0(local.ballHold.owner);
    }
    if (local.readyHold.owner) {
        fn_822315A0(local.readyHold.owner);
    }
    if (local.idle.owner) {
        fn_822315A0(local.idle.owner);
    }
    if (local.move.owner) {
        fn_822315A0(local.move.owner);
    }
    if (local.save.owner) {
        fn_822315A0(local.save.owner);
    }
    if (local.dive.owner) {
        fn_822315A0(local.dive.owner);
    }
    fn_82230300(local.runName, 1, 0);
    fn_82230300(local.ballName, 1, 0);
    fn_82230300(local.readyName, 1, 0);
    if (states[1]) {
        fn_822315A0(states[1]);
    }
    if (puVar14[1]) {
        fn_822315A0(puVar14[1]);
    }
    return;
}
