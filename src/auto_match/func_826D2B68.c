typedef unsigned char bool;
#define true 1
#define false 0
extern int fn_8267BE38();
extern int fn_8267C498();
extern int fn_826824B0();
extern int fn_8268D660();
extern int fn_8268D758();
extern int fn_826944C8();
extern int fn_82695750();
extern int fn_82696330();
extern int fn_82696CB8();
extern int fn_82699520();
extern int fn_82699580();
extern int fn_82699C58();
extern int fn_8269A190();
extern int fn_8269A418();
extern int fn_8269A990();
extern int fn_8269AD40();
extern int fn_8269B718();
extern int fn_8269F500();
extern int fn_8269FD00();
extern int fn_826B0F10();
extern int fn_826BD928();
extern int fn_826C3768();
extern int fn_826C7200();
extern int fn_826C7758();
extern int fn_826C8D00();
extern int fn_826C9460();
extern int fn_826CD3B0();
extern int fn_826CD420();
extern int fn_826CD840();
extern int fn_826CEC00();
extern int fn_826D1050();
extern int fn_826D1700();
extern int fn_826D2290();
extern int fn_826DBC20();
extern int fn_826DCF88();
extern int fn_826F5D70();
extern int fn_82700248();
extern int fn_82701F78();
extern int fn_82704760();
extern int fn_82705900();

typedef struct {
    int *object;
    unsigned int context;
} Resource;

typedef struct {
    unsigned int type, code;
    unsigned short id;
    unsigned char key, mask, flags, mode;
} Event;

int *fn_826D2B68(int *sprite, int placement, int *instanceName, int *actions, unsigned int initObject,
                 int frameIndex, unsigned int flags, Resource *definition, int init)
{
    bool bVar1;
    unsigned short uVar2;
    int *piVar3;
    bool bVar4;
    bool bVar5;
    unsigned int uVar6;
    int *resourceObject;
    unsigned int iVar9;
    int *child;
    unsigned char cVar16;
    int *scriptable;
    int iVar12;
    int iVar13;
    unsigned int uVar8;
    unsigned int uVar14;
    int iVar15;
    unsigned int uVar17;
    int lVar18;
    unsigned int uVar19;
    unsigned int uVar20;

    struct {
        unsigned char replaceExisting;
        unsigned char found;
        unsigned char padding[6];

        struct {
            unsigned int first;
            unsigned int second, capacity;
        } args;

        unsigned int reserved[3];
        Event load;
        unsigned int hasInitFlag;
        int resourceId;

        struct {
            unsigned int first, second;
            unsigned char flags;
        } binding;

        int stringRef[3];

        union {
            Resource resource;
            Event event;
            int previous;
        } temp;

        Event initial;

        unsigned int creationInfo[4];

        struct {
            unsigned char tag;
            int data;
            unsigned int extra[2];
        } argument;

        unsigned char value[16], initialValue[16], bindingValue[16];

        struct {
            unsigned int object;
            unsigned char data[70], mode, flags;
        } info;

    } local;

    local.replaceExisting = (unsigned char)flags & 1;
    uVar20 = flags >> 2 & 1;
    if (definition == (Resource *)0x0) {
        local.resourceId = *(int *)(placement + 0x44);
        definition = (Resource *)fn_826DCF88(&local.args.first, sprite[0x1f], &local.resourceId);
    }
    local.temp.resource = *definition;
    resourceObject = local.temp.resource.object;
    if (!resourceObject) {
        iVar9 = sprite[0x20];
        uVar2 = *(unsigned short *)(placement + 0x46);
        if ((int)iVar9 == 0) {
            iVar9 = fn_8269F500(sprite);
        }
        fn_826C8D00(sprite + 3, "%s, GFxSprite::AddDisplayObject(): unknown cid = %d\n",
                    **(unsigned int **)(iVar9 + 0xc), uVar2);
        return (int *)0x0;
    }
    local.found = '\0';
    child = (int *)fn_82699520(sprite + 0x2a, *(unsigned int *)(placement + 0x40), &local.found);
    local.hasInitFlag = (unsigned char)uVar20;
    if ((unsigned char)uVar20 != 0) {
        if (local.found == '\0') {
            if (child == (int *)0x0)
                goto LAB_826d2e1c;
            cVar16 = (**(int (***)())(*child + 0x10))(child);
            if (cVar16 == '\0') {
                return (int *)0x0;
            }
        }
        if (((child != (int *)0x0) && (child[5] >= -1)) && (child[4] == *(int *)(placement + 0x44))) {
            if (*(unsigned char *)((int)child + 0x66) & 0x80)
                scriptable = (int *)fn_8269FD00(child);
            else
                scriptable = (int *)(sprite[0x52] + 8);
            iVar9 = *scriptable;
            iVar12 = *(int *)(iVar9 + 8);
            *(int *)(iVar9 + 8) = iVar12 + 1;
            if ((*(unsigned char *)((int)child + 0x66) & 0x80) == 0) {
            LAB_826d2d18:
                iVar15 = frameIndex;
                if (frameIndex == -1) {
                    iVar15 = sprite[0x2f];
                }
                if (child[6] == iVar15) {
                    fn_826C7200(&local.info, placement);
                    if (((*(unsigned char *)(placement + 0x4b) & 0x80) == 0) &&
                        (iVar12 = (**(int (***)())(*child + 0xc))(child), iVar12 != 0)) {
                        local.info.mode = 0;
                        local.info.flags = local.info.flags | 0x80;
                    }
                    if (((*(unsigned char *)(placement + 0x4b) & 8) == 0) &&
                        (cVar16 = fn_8268D660(child + 9), cVar16 == '\0')) {
                        local.info.flags = local.info.flags | 8;
                        fn_8268D758(local.info.data);
                    }
                    fn_82699580(sprite + 0x2a, &local.info);
                    *(unsigned int *)(sprite[0x28] + 0xb00) = *(unsigned int *)(sprite[0x28] + 0xb00) | 0x400;
                    if ((unsigned int)local.info.object != 0) {
                        fn_8267C498(local.info.object);
                    }
                    lVar18 = *(unsigned int *)(iVar9 + 8) - 1;
                    *(int *)(iVar9 + 8) = (int)lVar18;
                    if (lVar18 == 0) {
                        fn_826944C8(iVar9);
                    }
                    return (int *)0x0;
                }
                local.replaceExisting = 1;
            } else if (*(int *)(*instanceName + 0x10) == 0) {
                if ((*(int *)(iVar9 + 0x10) == 0) || (((unsigned int)child[0x23] >> 0xe & 1) != 0))
                    goto LAB_826d2d18;
            } else if (iVar9 == *instanceName)
                goto LAB_826d2d18;
            *(int *)(iVar9 + 8) = iVar12;
            if (iVar12 == 0) {
                fn_826944C8(iVar9);
            }
        }
    } else {
        local.replaceExisting = 1;
    }
LAB_826d2e1c:
    *(unsigned int *)(sprite[0x28] + 0xb00) = *(unsigned int *)(sprite[0x28] + 0xb00) | 0x400;
    local.creationInfo[0] = *(unsigned int *)(placement + 0x44);
    child = (int *)(**(int (***)())(*resourceObject + 0x24))(resourceObject, sprite, local.creationInfo,
                                                             local.temp.resource.context);
    scriptable = (int *)(0u - (unsigned int)((*(unsigned char *)((int)child + 0x66) & 0x80) != 0) &
                         (unsigned int)child);
    if (scriptable)
        iVar9 = fn_826BD928(scriptable + 0x1a);
    else
        iVar9 = 0;
    bVar1 = false;
    piVar3 = (int *)child[8];
    *(unsigned char *)((int)child + 0x66) = *(unsigned char *)((int)child + 0x66) & 0xfe;
    for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[8]) {
        iVar12 = (**(int (***)())(*piVar3 + 0x38))(piVar3);
        if (iVar12 != 0) {
            *(unsigned char *)((int)child + 0x66) = *(unsigned char *)((int)child + 0x66) | 1;
            (**(int (***)())(*child + 0x3c))(child);
            break;
        }
    }
    if (scriptable != (int *)0x0) {
        bVar1 = *(int *)(*instanceName + 0x10) != 0;
        if (bVar1) {
            (**(int (***)())(*child + 0x24))(child, instanceName);
        }
        if (init != 0) {
            (**(int (***)())(*scriptable + 0xd8))(scriptable);
        }
        if ((flags & 4) == 0) {
            (**(int (***)())(*scriptable + 0x14))(scriptable, 0);
        }
    }
    if (frameIndex == -1) {
        frameIndex = sprite[0x2f];
    }
    child[6] = frameIndex;
    bVar5 = true;
    iVar12 = (**(int (***)())(*sprite + 0x40))(sprite);
    if (((scriptable != (int *)0x0) && (actions != (int *)0x0)) &&
        (uVar19 = (unsigned int)actions[1], uVar19 != 0)) {
        iVar15 = 0;
        do {
            fn_82701F78(*(unsigned int *)(*actions + iVar15), scriptable);
            if (((iVar9 != 0) && ((**(unsigned int **)(*actions + iVar15) & 0x3fc00) != 0)) &&
                (iVar13 = fn_826D2290(iVar9), (unsigned int)iVar13 != 0)) {
                *(unsigned char *)(iVar13 + 0x35) = 1;
            }
            if (((uVar20 != 0) && (**(int **)(*actions + iVar15) == 0x200)) &&
                (iVar13 = (*(int **)(*actions + iVar15))[4], (unsigned int)iVar13 != 0)) {
                if ((*(unsigned int *)(iVar13 + 0xc) < 1) ||
                    (bVar4 = false, **(char **)(iVar13 + 8) == '\0')) {
                    bVar4 = true;
                }
                if ((!bVar4) && (iVar13 = fn_82700248(iVar12 + 0xa2c, 1), (unsigned int)iVar13 != 0)) {
                    *(unsigned int *)(iVar13 + 4) = 2;
                    scriptable[1] = scriptable[1] + 1;
                    local.temp.event.type = 0x200;
                    local.temp.event.code = 0;
                    local.temp.event.id = 0;
                    local.temp.event.key = 0;
                    local.temp.event.mask = 255;
                    local.temp.event.flags = 0;
                    local.temp.event.mode = 0;
                    if ((unsigned int)*(int *)(iVar13 + 8) != 0) {
                        fn_8267C498(*(int *)(iVar13 + 8));
                    }
                    *(int **)(iVar13 + 8) = scriptable;
                    if ((unsigned int)*(int *)(iVar13 + 0xc) != 0) {
                        fn_8267C498(*(int *)(iVar13 + 0xc));
                    }
                    *(unsigned int *)(iVar13 + 0xc) = 0;
                    *(Event *)(iVar13 + 0x10) = local.temp.event;
                }
            }
            uVar19 = uVar19 - 1;
            iVar15 = iVar15 + 4;
        } while (uVar19 != 0);
    }
    uVar17 = 0;
    if (scriptable != (int *)0x0) {
        uVar8 = (**(int (***)())(*sprite + 0xb0))(sprite);
        local.binding.flags = 0;
        local.binding.first = 0;
        local.binding.second = 0;
        local.resourceId = resourceObject[3];
        uVar17 = (**(int (***)())(*child + 0x48))(child);
        uVar20 = fn_826DBC20(uVar17, &local.resourceId);
        iVar15 = iVar12 + 0xa2c;
        uVar17 = fn_826F5D70(iVar15, &local.temp.previous);
        bVar4 = false;
        if (uVar20 != 0) {
            iVar13 = (**(int (***)())(*sprite + 0x5c))(sprite);
            fn_8269A190(local.stringRef, *(unsigned int *)(iVar13 + 0x78) + 0x254, uVar20);
            lVar18 = (**(int (***)())(*sprite + 0x5c))(sprite);
            cVar16 = fn_826B0F10(uVar8, lVar18 + 0x78, local.stringRef, &local.binding);
            if (cVar16 != 0) {
                local.args.first = 0;
                local.args.second = 0;
                local.args.capacity = 0;
                iVar13 = fn_82700248(iVar15, 1);
                fn_82695750(local.bindingValue, &local.binding);
                fn_826CD420(&local.args.first, local.bindingValue);
                fn_82696330(local.bindingValue);
                if ((unsigned int)iVar13 != 0) {
                    *(unsigned int *)(iVar13 + 4) = 4;
                    scriptable[1] = scriptable[1] + 1;
                    if ((unsigned int)*(int *)(iVar13 + 8) != 0) {
                        fn_8267C498(*(int *)(iVar13 + 8));
                    }
                    *(int **)(iVar13 + 8) = scriptable;
                    if ((unsigned int)*(int *)(iVar13 + 0xc) != 0) {
                        fn_8267C498(*(int *)(iVar13 + 0xc));
                    }
                    *(unsigned int *)(iVar13 + 0xc) = 0;
                    *(int (**)())(iVar13 + 0x2c) = fn_826CEC00;
                    fn_826CD840(iVar13 + 0x30, &local.args.first);
                }
                iVar13 = fn_82700248(iVar15, 3);
                if ((unsigned int)iVar13 != 0) {
                    *(unsigned int *)(iVar13 + 4) = 2;
                    local.load.type = 0x40000;
                    local.load.code = 0;
                    local.load.id = 0;
                    local.load.key = 0;
                    local.load.mask = 255;
                    local.load.flags = 0;
                    local.load.mode = 0;
                    scriptable[1] = scriptable[1] + 1;
                    if ((unsigned int)*(int *)(iVar13 + 8) != 0) {
                        fn_8267C498(*(int *)(iVar13 + 8));
                    }
                    *(int **)(iVar13 + 8) = scriptable;
                    if ((unsigned int)*(int *)(iVar13 + 0xc) != 0) {
                        fn_8267C498(*(int *)(iVar13 + 0xc));
                    }
                    *(unsigned int *)(iVar13 + 0xc) = 0;
                    *(Event *)(iVar13 + 0x10) = local.load;
                }
                uVar14 = fn_8269A418(sprite);
                if ((uVar14 >= 6) && (initObject != 0)) {
                    fn_826CD3B0(&local.args.first, 0);
                    local.initialValue[0] = 0;
                    fn_82696CB8(local.initialValue, initObject);
                    fn_826CD420(&local.args.first, local.initialValue);
                    iVar13 = fn_82700248(iVar15, 3);
                    if ((unsigned int)iVar13 != 0) {
                        *(unsigned int *)(iVar13 + 4) = 4;
                        scriptable[1] = scriptable[1] + 1;
                        if ((unsigned int)*(int *)(iVar13 + 8) != 0) {
                            fn_8267C498(*(int *)(iVar13 + 8));
                        }
                        *(int **)(iVar13 + 8) = scriptable;
                        if ((unsigned int)*(int *)(iVar13 + 0xc) != 0) {
                            fn_8267C498(*(int *)(iVar13 + 0xc));
                        }
                        *(unsigned int *)(iVar13 + 0xc) = 0;
                        *(int (**)())(iVar13 + 0x2c) = fn_826C9460;
                        fn_826CD840(iVar13 + 0x30, &local.args.first);
                    }
                    fn_82696330(local.initialValue);
                }
                bVar4 = true;
                iVar13 = fn_82700248(iVar15, 3);
                if ((unsigned int)iVar13 != 0) {
                    *(unsigned int *)(iVar13 + 4) = 3;
                    scriptable[1] = scriptable[1] + 1;
                    if ((unsigned int)*(int *)(iVar13 + 8) != 0) {
                        fn_8267C498(*(int *)(iVar13 + 8));
                    }
                    *(int **)(iVar13 + 8) = scriptable;
                    if ((unsigned int)*(int *)(iVar13 + 0xc) != 0) {
                        fn_8267C498(*(int *)(iVar13 + 0xc));
                    }
                    *(unsigned int *)(iVar13 + 0xc) = 0;
                    fn_826C3768(iVar13 + 0x20, &local.binding);
                }
                goto releaseArguments;
            } else {
                if (local.hasInitFlag != 0) {
                    local.args.first = 0;
                    local.argument.tag = 5;
                    local.args.second = 0;
                    local.args.capacity = 0;
                    local.argument.data = local.stringRef[0];
                    *(int *)(local.stringRef[0] + 8) = *(int *)(local.stringRef[0] + 8) + 1;
                    fn_826CD420(&local.args.first, &local.argument);
                    fn_82696330(&local.argument);
                    iVar13 = fn_82700248(iVar15, 3);
                    if ((unsigned int)iVar13 != 0) {
                        *(unsigned int *)(iVar13 + 4) = 4;
                        scriptable[1] = scriptable[1] + 1;
                        if ((unsigned int)*(int *)(iVar13 + 8) != 0) {
                            fn_8267C498(*(int *)(iVar13 + 8));
                        }
                        *(int **)(iVar13 + 8) = scriptable;
                        if ((unsigned int)*(int *)(iVar13 + 0xc) != 0) {
                            fn_8267C498(*(int *)(iVar13 + 0xc));
                        }
                        *(unsigned int *)(iVar13 + 0xc) = 0;
                        *(int (**)())(iVar13 + 0x2c) = fn_826D1050;
                        fn_826CD840(iVar13 + 0x30, &local.args.first);
                    }
                    goto releaseArguments;
                }
            }
            goto releaseString;
            {
            releaseArguments:
                uVar6 = local.args.first;
                bVar5 = false;
                fn_8269A990(local.args.first, local.args.second);
                fn_8267BE38(uVar6);
            }
        releaseString:
            lVar18 = local.stringRef[0];
            if (--*(unsigned int *)(lVar18 + 8) == 0) {
                fn_826944C8(lVar18);
            }
        }
        if (local.hasInitFlag != 0) {
            if ((bVar5) && (iVar15 = fn_82700248(iVar15, 3), (unsigned int)iVar15 != 0)) {
                *(unsigned int *)(iVar15 + 4) = 2;
                local.load.type = 0x40000;
                local.load.code = 0;
                local.load.id = 0;
                local.load.key = 0;
                local.load.mask = 255;
                local.load.flags = 0;
                local.load.mode = 0;
                scriptable[1] = scriptable[1] + 1;
                if ((unsigned int)*(int *)(iVar15 + 8) != 0) {
                    fn_8267C498(*(int *)(iVar15 + 8));
                }
                *(int **)(iVar15 + 8) = scriptable;
                if ((unsigned int)*(int *)(iVar15 + 0xc) != 0) {
                    fn_8267C498(*(int *)(iVar15 + 0xc));
                }
                *(unsigned int *)(iVar15 + 0xc) = 0;
                *(Event *)(iVar15 + 0x10) = local.load;
            }
        } else {
            if (((!bVar4) && (uVar14 = fn_8269A418(sprite), uVar14 >= 6)) && (initObject != 0)) {
                local.value[0] = 0;
                local.args.first = 0;
                local.args.second = 0;
                local.args.capacity = 0;
                fn_82696CB8(local.value, initObject);
                fn_826CD420(&local.args.first, local.value);
                iVar15 = fn_82700248(iVar15, 3);
                if ((unsigned int)iVar15 != 0) {
                    *(unsigned int *)(iVar15 + 4) = 4;
                    scriptable[1] = scriptable[1] + 1;
                    if ((unsigned int)*(int *)(iVar15 + 8) != 0) {
                        fn_8267C498(*(int *)(iVar15 + 8));
                    }
                    *(int **)(iVar15 + 8) = scriptable;
                    if ((unsigned int)*(int *)(iVar15 + 0xc) != 0) {
                        fn_8267C498(*(int *)(iVar15 + 0xc));
                    }
                    *(unsigned int *)(iVar15 + 0xc) = 0;
                    *(int (**)())(iVar15 + 0x2c) = fn_826C9460;
                    fn_826CD840(iVar15 + 0x30, &local.args.first);
                }
                fn_82696330(local.value);
                uVar6 = local.args.first;
                fn_8269A990(local.args.first, local.args.second);
                fn_8267BE38(uVar6);
            }
        }
        *(int *)(iVar12 + 0xa7c) = local.temp.previous;
        if (((local.binding.flags & 2) == 0) && (local.binding.first != 0)) {
            fn_826824B0(local.binding.first);
        }
        local.binding.first = 0;
        if (((local.binding.flags & 1) == 0) && (local.binding.second != 0)) {
            fn_826824B0(local.binding.second);
        }
        local.binding.second = 0;
    }
    uVar14 = flags & 0xfffffffe;
    if (local.replaceExisting != 0) {
        uVar14 = uVar14 | 1;
    }
    if (scriptable != (int *)0x0) {
        fn_8269AD40(scriptable, iVar12);
        fn_8269B718(scriptable, iVar12);
    }
    fn_82699C58(sprite + 0x2a, placement, child, uVar14);
    if (bVar1) {
        fn_82705900(iVar12, scriptable);
    }
    if (scriptable && !local.hasInitFlag) {
        fn_82704760(iVar12, uVar17);
        if ((unsigned int)iVar9 == 0)
            goto LAB_826d3780;
        local.initial.type = 1;
        local.initial.code = 0;
        local.initial.id = 0;
        local.initial.key = 0;
        local.initial.mask = 255;
        local.initial.flags = 0;
        local.initial.mode = 0;
        cVar16 = fn_826C7758(iVar9, &local.initial);
        if (cVar16 == '\0')
            goto LAB_826d3780;
    } else if (!iVar9)
        goto LAB_826d3780;
    *(unsigned char *)(iVar9 + 0x1cc) = *(unsigned char *)(iVar9 + 0x1cc) | 0x80;
LAB_826d3780:
    if (((scriptable != (int *)0x0) && (bVar1)) &&
        ((unsigned int)*instanceName == *(unsigned int *)(sprite[0x52] + 0x204))) {
        fn_826D1700(sprite, scriptable);
    }
    fn_8267C498(child);
    return child;
}
