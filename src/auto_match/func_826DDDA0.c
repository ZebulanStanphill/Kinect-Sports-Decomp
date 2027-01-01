typedef unsigned char bool;
#define true 1
extern int fn_8267BE38();
extern int fn_8267C4C8();
extern int fn_8267C4F0();
extern int fn_8267C8D8();
extern int fn_8267CB10();
extern int fn_8267CF60();
extern int fn_8267D9C0();
extern int fn_82687270();
extern int fn_82687F98();
extern int fn_8268B610();
extern int fn_8268BEA8();
extern int fn_8268C750();
extern int fn_826D6310();
extern int fn_826D6370();
extern int fn_826D65B8();
extern int fn_826D6630();
extern int fn_826D7220();
extern int fn_826D72C8();
extern int fn_826D94A8();
extern int fn_826DD3D0();
extern int fn_826DD6F8();
extern int fn_826E5AE8();
extern int fn_826F30F0();
extern int fn_826F3210();
extern int fn_826F5758();
extern int fn_8273D588();
extern int fn_82770FE8();
extern unsigned int lbl_8200C4D4;
extern unsigned int lbl_8200C584;
extern int fn_8268AE50(const char *, const char *);
extern const char lbl_8200BF80[];
/* XDK lightweight barrier orders the shared loader state. */
void __emit(unsigned int);
#define __lwsync() __emit(0x7C2004AC)
/* The reference count is volatile for the atomic decrement. */
long _InterlockedExchangeAdd(volatile long *, long);

unsigned int fn_826DDDA0(int loader)
{
    bool bVar1;
    int cVar2;
    int iVar3;
    unsigned int *importNode;
    unsigned int *puVar5;
    unsigned int uVar6;
    unsigned int uVar7;
    unsigned int uVar8;
    unsigned int uVar9;
    bool bVar10;
    int iVar12;
    unsigned int uVar11;
    unsigned char cVar16;
    int iVar13;
    int *piVar14;
    unsigned int uVar15;
    unsigned int *puVar17;
    const char *pattern;
    const char *text;
    unsigned int uVar19;
    int iVar21;
    unsigned int imports;
    int iVar22;
    unsigned int uVar23;
    unsigned int uVar24;
    unsigned int lVar25;
    unsigned int uVar26;

    struct {
        int element[2];

        struct {
            int *object;
            int index;
        } item;

        struct {
            unsigned int value, next;
        } link;

        int resource[2];

        struct {
            unsigned int *vtable;
            int object;
        } listener;

        struct Request {
            unsigned int kind, name, path, reserved;
        } movie;

        struct {
            unsigned int first;
            int second;
            unsigned int capacity, reserved;
        } refs;
        struct Request file;
        unsigned int reserved[2];

        struct {
            unsigned int name, current, total, frames, count;
        } progress;

    } local;

    iVar21 = *(int *)(loader + 0x20);
    if (iVar21 == 0) {
        return 3;
    }
    uVar24 = *(unsigned int *)(iVar21 + 0x7c) & 0xf;
    if ((int)uVar24 != 1) {
        if ((int)uVar24 != 0) {
            return uVar24;
        }
        uVar24 = *(unsigned int *)(iVar21 + 0x7c);
        lVar25 = *(unsigned int *)(iVar21 + 0x80) + 8;
        fn_8267C8D8(lVar25);
        *(unsigned int *)(iVar21 + 0x7c) = uVar24 & 0xfffffff0 | 1;
        fn_8267CB10(*(unsigned int *)(iVar21 + 0x80) + 0x1c);
        fn_8267D9C0(lVar25);
    }
    if (*(unsigned int *)(loader + 0x14))
        imports = *(int *)(*(int *)(loader + 0x14) + 0x20);
    else
        imports = *(int *)(*(int *)(*(int *)(loader + 0x24) + 0x20) + 0x88);
    __lwsync();
    if (imports == 0) {
        iVar3 = *(int *)(*(int *)(loader + 0x24) + 0x20);
        lVar25 = *(unsigned int *)(iVar3 + 0x84) + 8;
        fn_8267C8D8(lVar25);
        while (true) {
            if (*(unsigned int *)(loader + 0x14))
                imports = *(int *)(*(int *)(loader + 0x14) + 0x20);
            else
                imports = *(int *)(*(int *)(*(int *)(loader + 0x24) + 0x20) + 0x88);
            __lwsync();
            if (((imports != 0) || (*(int *)(iVar3 + 0x74) != 1)) ||
                (*(char *)(*(int *)(loader + 0x20) + 0x8c) != '\0'))
                break;
            fn_8267CF60(*(unsigned int *)(iVar3 + 0x84) + 0x1c, *(unsigned int *)(iVar3 + 0x84) + 8, -1);
        }
        if (*(int *)(iVar3 + 0x74) == 3) {
            *(unsigned char *)(*(int *)(loader + 0x20) + 0x8c) = 1;
        }
        fn_8267D9C0(lVar25);
        if (imports == 0)
            goto LAB_826de7f8;
    }
    if (*(char *)(*(int *)(loader + 0x20) + 0x8c) == '\0') {
        *(int *)(loader + 0x14) = imports;
        uVar24 = *(unsigned int *)(*(int *)(loader + 0x20) + 0x14);
        iVar3 = *(int *)(loader + 0x10);
        if ((uVar24 & 0x100000) == 0) {
            uVar23 = 0;
            importNode = *(unsigned int **)(imports + 0x14);
            if (*(unsigned int *)(imports + 0xc) > 0u) {
                do {
                    puVar17 = importNode + 3;
                    uVar11 = *(unsigned int *)(importNode[3] & 0xfffffffc) & 0x7fffffff;
                    if ((uVar11 < 0xe) ||
                        (iVar12 =
                             fn_8268AE50((const char *)(importNode[3] & ~3u) + uVar11 - 6, "gfxfontlib.swf"),
                         iVar12 != 0)) {
                    LAB_826ddffc:
                        uVar11 = fn_826F5758(iVar3);
                        iVar12 = *(int *)(loader + 0x2c);
                        uVar26 = uVar24 | 1;
                        local.link.value = *(unsigned int *)(*(int *)(loader + 0x20) + 0x10);
                        local.link.next = 0;
                        if ((unsigned int)iVar12 == 0) {
                            *(unsigned int **)(loader + 0x2c) = &local.link.value;
                        } else {
                            while (piVar14 = (int *)(iVar12 + 4), *piVar14 != 0) {
                                iVar12 = *piVar14;
                            }
                            *piVar14 = (int)&local.link.value;
                        }
                        if (*(char *)(loader + 0x28) == '\0') {
                        LAB_826de138:
                            local.file.kind = 1;
                            fn_8268C750(&local.file.name, puVar17);
                            fn_8268C750(&local.file.path, iVar3 + 0x40);
                            iVar12 = fn_826E5AE8(uVar11, &local.file.kind, uVar26,
                                                 *(unsigned int *)(loader + 0x2c), 0);
                            fn_826D7220(&local.file.kind);
                        } else {
                            uVar9 = *(unsigned int *)(*puVar17 & 0xfffffffc) & 0x7fffffff;
                            if ((uVar9 <= 4) ||
                                (iVar12 = fn_8268AE50((const char *)(*puVar17 & ~3u) + uVar9 + 4, ".swf"),
                                 iVar12 != 0))
                                goto LAB_826de138;
                            local.movie.kind = 1;
                            fn_8268C750(&local.movie.name, puVar17);
                            fn_8268C750(&local.movie.path, iVar3 + 0x40);
                            fn_8268BEA8(&local.movie.name);
                            fn_8268B610(&local.movie.name, (unsigned int *)(*puVar17 & 0xfffffffc) + 2,
                                        (*(unsigned int *)(*puVar17 & 0xfffffffc) & 0x7fffffff) - 4);
                            fn_8268B610(&local.movie.name, ".gfx", -1);
                            iVar12 = fn_826E5AE8(uVar11, &local.movie.kind, uVar26,
                                                 *(unsigned int *)(loader + 0x2c), 0);
                            fn_826D7220(&local.movie.kind);
                            if ((unsigned int)iVar12 == 0)
                                goto LAB_826de138;
                        }
                        if (*(unsigned int **)(loader + 0x2c) == &local.link.value) {
                            *(unsigned int *)(loader + 0x2c) = 0;
                        } else {
                            piVar14 = *(unsigned int **)(loader + 0x2c) + 1;
                            iVar22 = *piVar14;
                            while (iVar22 != 0) {
                                puVar5 = (unsigned int *)*piVar14;
                                if (puVar5 == &local.link.value) {
                                    *piVar14 = puVar5[1];
                                    break;
                                }
                                piVar14 = puVar5 + 1;
                                iVar22 = puVar5[1];
                            }
                        }
                        if ((unsigned int)iVar12 == 0) {
                            fn_826D72C8(loader);
                            iVar21 = *(int *)(loader + 0x20);
                            uVar24 = *(unsigned int *)(iVar21 + 0x7c);
                            if (iVar21 != 0) {
                                lVar25 = *(unsigned int *)(iVar21 + 0x80) + 8;
                                fn_8267C8D8(lVar25);
                                *(unsigned int *)(iVar21 + 0x7c) = uVar24 & 0xfffffff0 | 4;
                                fn_8267CB10(*(unsigned int *)(iVar21 + 0x80) + 0x1c);
                                fn_8267D9C0(lVar25);
                            }
                            if (uVar11 != 0) {
                                fn_8267C4F0(uVar11);
                            }
                            return 4;
                        }
                        bVar10 = *(int *)(loader + 0x20) == *(int *)(iVar12 + 0x1c);
                        bVar1 = !bVar10;
                        if ((!bVar1) && (*(unsigned int *)(iVar3 + 0xc) != 0)) {
                            fn_826D6630(*(unsigned int *)(iVar3 + 0xc) + 0xc,
                                        "Warning: Self recursive import detected in '%s'\n",
                                        (*puVar17 & 0xfffffffc) + 8);
                        }
                        fn_826DD3D0(*(unsigned int *)(loader + 0x20), importNode, iVar12, iVar3, bVar10);
                        iVar22 = *(int *)(*(int *)(iVar3 + 8) + 0x14);
                        if ((unsigned int)iVar22 != 0) {
                            lVar25 = fn_826D65B8(*(unsigned int *)(loader + 0x20));
                            if (lVar25 != 0) {
                                (**(int (***)())(*(int *)(iVar22 + 0xc) + 4))(iVar22 + 0xc, lVar25, iVar12,
                                                                              (*puVar17 & 0xfffffffc) + 8);
                                fn_82687270(lVar25);
                            }
                        }
                        fn_82687270(iVar12);
                        if (uVar11 != 0) {
                            fn_8267C4F0(uVar11);
                        }
                    } else {
                        iVar12 = fn_826D65B8(*(unsigned int *)(loader + 0x20));
                        if ((unsigned int)iVar12 != 0) {
                            uVar11 = (**(int (***)())(*(int *)(iVar12 + 0xc) + 0xc))(iVar12 + 0xc, 0x13);
                            if (uVar11 == 0) {
                                if (importNode[1] > 0) {
                                    text = (char *)((*(unsigned int *)*importNode & 0xfffffffc) + 8);
                                    pattern = lbl_8200BF80;
                                    do {
                                        int left = (unsigned char)*text++;
                                        cVar2 = left - (unsigned char)*pattern++;
                                        if (!left)
                                            break;
                                    } while (!cVar2);
                                    if (!cVar2)
                                        goto LAB_826de034;
                                }
                                fn_82687270(iVar12);
                                goto LAB_826ddffc;
                            }
                        LAB_826de034:
                            fn_826DD6F8(*(unsigned int *)(loader + 0x20), importNode);
                            if (uVar11 != 0) {
                                fn_8267C4F0(uVar11);
                            }
                            fn_82687270(iVar12);
                        }
                    }
                    importNode = (unsigned int *)importNode[6];
                    uVar23 = uVar23 + 1;
                    __lwsync();
                } while (uVar23 < *(unsigned int *)(imports + 0xc));
            }
        }
        iVar12 = *(int *)(loader + 0x20);
        uVar24 = 0;
        piVar14 = *(int **)(imports + 0x1c);
        iVar22 = iVar12 + 0x18;
        uVar6 = *(unsigned int *)(iVar12 + 8);
        if (*(unsigned int *)(imports + 0x10) > 0u) {
            do {
                if ((unsigned int)*piVar14 != 0) {
                    local.item.object = (int *)0x0;
                    local.item.index = iVar22;
                    cVar16 = fn_826D6310(piVar14, &local.item.object, iVar3, uVar6);
                    if (cVar16 != 0) {
                        if ((*(int *)(loader + 0x1c) != 0) &&
                            (uVar11 = (**(int (***)())(*local.item.object + 8))(local.item.object),
                             (uVar11 & 0xff00) == 0x100)) {
                            iVar13 = fn_826D94A8(*(unsigned int *)(loader + 0x30), piVar14 + 2);
                            if (((unsigned int)iVar13 == 0) &&
                                (cVar16 = (**(int (***)())(*local.item.object + 8))(local.item.object),
                                 cVar16 == '\x01')) {
                                uVar11 = fn_826D65B8(*(unsigned int *)(loader + 0x20));
                                (**(int (***)())(**(int **)(loader + 0x1c) + 0xc))(
                                    *(int **)(loader + 0x1c), piVar14, local.item.object);
                                if (uVar11 != 0) {
                                    fn_82687270(uVar11);
                                }
                            }
                        }
                    } else {
                        bVar1 = *(char *)(*(int *)(loader + 0x20) + 0x8c) == '\0';
                        if (!bVar1) {
                            fn_826D72C8(loader);
                            iVar21 = *(int *)(loader + 0x20);
                            uVar24 = *(unsigned int *)(iVar21 + 0x7c);
                            if (iVar21 != 0) {
                                lVar25 = *(unsigned int *)(iVar21 + 0x80) + 8;
                                fn_8267C8D8(lVar25);
                                *(unsigned int *)(iVar21 + 0x7c) = uVar24 & 0xfffffff0 | 3;
                                fn_8267CB10(*(unsigned int *)(iVar21 + 0x80) + 0x1c);
                                fn_8267D9C0(lVar25);
                            }
                            imports = *(int *)(*(int *)(loader + 0x20) + 0x80);
                            if (iVar21 != 0) {
                                fn_8267C4C8(iVar21);
                            }
                            if (*(unsigned int *)(loader + 0x20) != 0) {
                                fn_8267C4F0(*(int *)(loader + 0x20));
                            }
                            *(unsigned int *)(loader + 0x20) = 0;
                            fn_826D6370(iVar21);
                            if (iVar21 != 0) {
                                fn_8267C4F0(iVar21);
                            }
                            if (local.item.object == (int *)0x0) {
                                return 3;
                            }
                            fn_82687270(local.item.object);
                            return 3;
                        }
                    }
                    fn_826F3210(iVar22, piVar14[2], &local.item.object);
                    if (local.item.object != (int *)0x0) {
                        fn_82687270(local.item.object);
                    }
                }
                piVar14 = (int *)piVar14[3];
                uVar24 = uVar24 + 1;
                __lwsync();
            } while (uVar24 < *(unsigned int *)(imports + 0x10));
        }
        if (*(int *)(imports + 8) != 0) {
            local.refs.capacity = 0;
            uVar24 = 0;
            local.refs.first = 0;
            local.refs.second = 0;
            iVar13 = *(int *)(imports + 0x18);
            if (*(int *)(imports + 8) != 0) {
                do {
                    local.resource[0] = 0;
                    local.resource[1] = 0;
                    bVar1 = *(char *)(iVar12 + 0x40) == '\0';
                    if (!bVar1 && *(unsigned int *)(iVar13 + 8) < *(unsigned int *)(iVar12 + 0x1c)) {
                        fn_82687F98(local.resource, *(unsigned int *)(iVar12 + 0x20) +
                                                        (*(unsigned int *)(iVar13 + 8) & 0x1fffffff) * 8);
                    } else {
                        fn_826F30F0(iVar22, local.resource);
                    }
                    if ((unsigned int)local.resource[0] != 0) {
                        local.element[0] = local.resource[0];
                        fn_8273D588(&local.refs.first, local.element);
                        if ((unsigned int)local.resource[0] != 0) {
                            fn_82687270(local.resource[0]);
                        }
                    }
                    iVar13 = *(int *)(iVar13 + 0xc);
                    uVar24 = uVar24 + 1;
                    __lwsync();
                } while (uVar24 < *(unsigned int *)(imports + 8));
                if ((local.refs.second != 0) && (*(int *)(*(int *)(iVar3 + 8) + 0x1c) != 0)) {
                    bVar1 = *(char *)(iVar3 + 0x44) == '\0';
                    if ((!bVar1) || (uVar19 = 0, *(int *)(iVar3 + 0x18) != 0)) {
                        uVar19 = 1;
                    }
                    fn_82770FE8(*(unsigned int *)(*(int *)(iVar3 + 8) + 0x1c), &local.refs.first,
                                *(unsigned int *)(*(int *)(iVar3 + 8) + 0x10),
                                *(unsigned int *)(iVar3 + 0x20), *(unsigned int *)(iVar3 + 0xc),
                                loader + 0x18, uVar6, uVar19);
                }
            }
            fn_8267BE38(local.refs.first);
        }
        *(unsigned int *)(*(int *)(loader + 0x20) + 0x88) = *(unsigned int *)(imports + 4);
        uVar7 = *(unsigned int *)(*(int *)(loader + 0x20) + 0x84) + 1;
        __lwsync();
        *(unsigned int *)(*(int *)(loader + 0x20) + 0x84) = uVar7;
        iVar21 = *(int *)(loader + 0x20);
        if ((*(unsigned int *)(iVar21 + 0x84) == 1) &&
            (uVar24 = *(unsigned int *)(iVar21 + 0x7c), iVar21 != 0)) {
            lVar25 = *(unsigned int *)(iVar21 + 0x80) + 8;
            fn_8267C8D8(lVar25);
            *(unsigned int *)(iVar21 + 0x7c) = uVar24 | 0x100;
            fn_8267CB10(*(unsigned int *)(iVar21 + 0x80) + 0x1c);
            fn_8267D9C0(lVar25);
        }
        iVar21 = *(int *)(loader + 0x20);
        iVar12 = (**(int (***)())(**(int **)(loader + 0x24) + 0x28))(*(int *)(loader + 0x24));
        if (*(unsigned int *)(iVar21 + 0x84) == (unsigned int)iVar12) {
            *(unsigned int *)(*(int *)(loader + 0x20) + 0x88) =
                *(unsigned int *)(*(int *)(*(int *)(loader + 0x24) + 0x20) + 0x28);
            if (*(int *)(loader + 0x1c) != 0) {
                local.listener.vtable = &lbl_8200C584;
                local.listener.object = *(int *)(loader + 0x1c);
                piVar14 = (int *)fn_826D65B8(*(unsigned int *)(loader + 0x20));
                (**(int (***)())(*piVar14 + 0x5c))(piVar14, &local.listener.vtable, 2);
                fn_82687270(piVar14);
                local.listener.vtable = &lbl_8200C4D4;
            }
            fn_826D72C8(loader);
            iVar21 = *(int *)(loader + 0x20);
            uVar24 = *(unsigned int *)(iVar21 + 0x7c);
            if (iVar21 != 0) {
                lVar25 = *(unsigned int *)(iVar21 + 0x80) + 8;
                fn_8267C8D8(lVar25);
                *(unsigned int *)(iVar21 + 0x7c) = uVar24 & 0xfffffff2 | 0x202;
                fn_8267CB10(*(unsigned int *)(iVar21 + 0x80) + 0x1c);
                fn_8267D9C0(lVar25);
            }
        }
        piVar14 = *(int **)(iVar3 + 0x14);
        if (piVar14 != (int *)0x0) {
            iVar21 = *(int *)(loader + 0x20);
            iVar3 = (*(int **)(iVar21 + 0xc))[8];
            uVar6 = *(unsigned int *)(iVar3 + 0x28);
            uVar15 = (**(int (***)())(**(int **)(iVar21 + 0xc) + 0x28))(*(int *)(iVar21 + 0xc));
            uVar7 = *(unsigned int *)(iVar21 + 0x84);
            uVar8 = *(unsigned int *)(iVar21 + 0x88);
            fn_8268C750(&local.progress.name, iVar3 + 0x24);
            local.progress.current = uVar8;
            local.progress.total = uVar6;
            local.progress.frames = uVar7;
            local.progress.count = uVar15;
            (**(int (***)())(*piVar14 + 4))(piVar14, &local.progress.name);
            puVar17 = (unsigned int *)(local.progress.name & ~3u);
            if (_InterlockedExchangeAdd((long *)(puVar17 + 1), -1) == 1) {
                fn_8267BE38(puVar17);
            }
        }
        return *(unsigned int *)(*(int *)(loader + 0x20) + 0x7c) & 0xf;
    }
LAB_826de7f8:
    fn_826D72C8(loader);
    iVar21 = *(int *)(loader + 0x20);
    uVar24 = *(unsigned int *)(iVar21 + 0x7c);
    uVar23 = (*(char *)(iVar21 + 0x8c) == '\0') + 3;
    if (iVar21 != 0) {
        lVar25 = *(unsigned int *)(iVar21 + 0x80) + 8;
        fn_8267C8D8(lVar25);
        *(unsigned int *)(iVar21 + 0x7c) = uVar24 & 0xfffffff0 | uVar23;
        fn_8267CB10(*(unsigned int *)(iVar21 + 0x80) + 0x1c);
        fn_8267D9C0(lVar25);
    }
    iVar21 = *(int *)(*(int *)(loader + 0x20) + 0x80);
    if ((unsigned int)iVar21 != 0) {
        fn_8267C4C8(iVar21);
    }
    if (*(unsigned int *)(loader + 0x20) != 0) {
        fn_8267C4F0(*(int *)(loader + 0x20));
    }
    *(unsigned int *)(loader + 0x20) = 0;
    fn_826D6370(iVar21);
    if ((unsigned int)iVar21 != 0) {
        fn_8267C4F0(iVar21);
    }
    return uVar23;
}
