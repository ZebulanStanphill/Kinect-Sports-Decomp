typedef unsigned char bool;
#define true 1
#define false 0
extern int fn_822315A0();
extern int fn_8223AAC0();
extern int fn_82248B90();
extern int fn_8224E928();
extern int eraseVideoRange();
extern int fn_8225F160();
extern int fn_8226D2A8();
extern int fn_8226D388();
extern int fn_82270110();
extern int fn_82279C58();
extern int fn_8228C9A0();
extern int fn_8228D3D0();
extern int fn_8228D9E8();
extern int fn_8228DAA0();
extern int fn_8228DDD8();
extern int fn_82292BC0();
extern int fn_82292C30();
extern int fn_8229E090();
extern int fn_82350888();
extern int fn_82353ED8();
extern int fn_82354000();
extern int fn_823577F0();
extern int fn_823F2E20();
extern int fn_824BD700();
extern int fn_824BDAC8();
extern int fn_824BDE68();
extern int fn_824BE290();
extern int fn_824BE350();
extern int fn_824BEEE8();
extern int fn_82511928();
extern int fn_82512B08();
extern int fn_825138E0();
extern int fn_82528BF8();
extern int fn_8265C9E0();
extern int fn_8265CA20();
extern int fn_826728E8();
extern int fn_8288B760();
extern int fn_8288F948();
extern int fn_828A12E8();
extern int fn_828AAF70();
extern int fn_828ACCE8();
extern int fn_828AD740();
extern unsigned int lbl_821A8D8C;
extern unsigned int lbl_821B2438;
extern unsigned int lbl_821B2450;
extern unsigned int lbl_831D1298[];
extern unsigned int lbl_832765BC;
extern unsigned int lbl_83276728[];
extern unsigned int lbl_83297810;

void fn_82353230(int *screen)
{
    bool pending;
    int *control;
    unsigned int uVar3;
    unsigned int uVar4;
    int iVar6;
    int selection = 0x10;
    unsigned char cVar10;
    int iVar7;
    unsigned int *puVar8;
    unsigned int uVar9;
    unsigned int lVar5;
    unsigned char cVar11;
    unsigned char cVar12;
    unsigned int uVar13;
    unsigned int *source;
    int iVar15;
    int iVar16;
    unsigned int uVar17;
    int *videoRef;
    bool bVar19;
    bool updateControls;
    bool titlesReady;

    typedef struct {
        unsigned int *node;
        unsigned int *owner;
        unsigned int reserved[2];
    } Cursor;

    typedef struct {
        unsigned int proxy;
        unsigned int *head;
        int count;
        unsigned int reserved;
    } Tree;

    typedef struct {
        int value, owner;
        unsigned int reserved[2];
    } Reference;

    typedef struct {
        int value, owner;
        unsigned int fields[8];
        unsigned short title[1024], description[1024];
        unsigned char tail[0x88];
    } Video;

    struct {
        Cursor cursor;
        Tree titles, descriptions;

        struct {
            unsigned int *vtable;
            int *self;
            unsigned int reserved[2];
            void *target;
            unsigned int padding[3];
        } callback;

        Tree controls;
        Reference video;
        Tree hidden, visible;
        Reference area;
        Video first, second;
    } local;

    unsigned int previous, video;

    pending = false;
    titlesReady = true;
    updateControls = true;
    if (screen[0xf1] == 0) {
        if ((unsigned int)screen[0xfc] == 0) {
            iVar6 = fn_82512B08(0, 1);
            screen[0xfc] = iVar6;
        }
        fn_823577F0(screen + 0xa2, screen + 0xa4);
        if (lbl_832765BC == 0) {
            fn_82292BC0(0, 0, 0);
            fn_82292C30(5);
        }
        uVar17 = 0;
        if ((unsigned int)screen[0xc] != 0) {
            fn_824BDAC8(screen[0xc], 0, 1, 0);
            if ((*(int *)(*(int *)screen[0xc] + 4) == 0) ||
                (uVar17 = 1, *(int *)(*(int *)screen[0xc] + 8) != 0)) {
                uVar17 = 0;
            }
        }
        source = (unsigned int *)(screen + 0xf2);
        if ((source != (unsigned int *)0x0) && (*source != 0)) {
            puVar8 = (unsigned int *)fn_8265C9E0(0x1b0);
            if (puVar8) {
                *puVar8 = (unsigned int)&lbl_821A8D8C;
                puVar8[1] = 1;
                puVar8[2] = 1;
                if (puVar8 + 4 != (unsigned int *)0x0) {
                    local.callback.target = &local.callback.vtable;
                    local.callback.vtable = &lbl_821B2438;
                    local.callback.self = screen;
                    fn_8228C9A0(puVar8 + 4, source, screen + 0xec, screen + 0xed, uVar17, 0, screen + 0xf6,
                                &local.callback.vtable);
                }
            } else {
                puVar8 = 0;
            }
            local.cursor.owner = puVar8;
            local.cursor.node = local.cursor.owner + 4;
            videoRef = screen + 0xf3;
            fn_823F2E20(videoRef, &local.cursor.node);
            if (local.cursor.owner) {
                fn_822315A0(local.cursor.owner);
            }
            fn_8226D2A8(&local.first.value);
            iVar6 = videoRef[1];
            iVar7 = *videoRef;
            iVar15 = 0;
            iVar16 = 0;
            if (((unsigned int)iVar6 != 0) && (cVar10 = fn_8223AAC0(iVar6), cVar10 != '\0')) {
                iVar15 = iVar7;
                iVar16 = iVar6;
            }
            previous = local.first.owner;
            bVar19 = previous != 0;
            local.first.value = iVar15;
            local.first.owner = iVar16;
            if (bVar19) {
                fn_822315A0(previous);
            }
            fn_82528BF8(lbl_83276728[1], "video_title", local.first.title, 0x400, 0, 1);
            fn_82528BF8(lbl_83276728[1], "video_desc", local.first.description, 0x400, 0, 1);
            iVar6 = fn_8226D388(&local.first.value);
            screen[0xf5] = iVar6;
            fn_82270110(1);
            fn_8228D3D0(*videoRef, screen[0x8c]);
            if ((unsigned int)local.first.owner) {
                fn_822315A0(local.first.owner);
            }
        }
        screen[0xec] = 0;
        if (source == (unsigned int *)0x0) {
            uVar9 = 0;
        } else {
            uVar9 = (unsigned int)(*source != 0);
        }
        screen[0xf1] = 1;
        screen[0xed] = !uVar9;
    }
    videoRef = screen + 0xf3;
    if ((unsigned int)screen[0xf3] != 0) {
        if (screen[0x10c] != 0) {
            iVar6 = videoRef[1];
            iVar7 = *videoRef;
            iVar15 = 0;
            iVar16 = 0;
            if (((unsigned int)iVar6 != 0) && (cVar10 = fn_8223AAC0(iVar6), cVar10 != '\0')) {
                iVar15 = iVar6;
                iVar16 = iVar7;
            }
            if (*(int *)(iVar16 + 0x188)) {
                iVar6 = screen[0xc];
                if (*(int *)(iVar6 + 0xe0))
                    goto stopVideo;
                if (*(int *)(iVar6 + 0x54c) && !*(int *)(iVar16 + 0x198))
                    fn_8228DDD8(iVar16);
                iVar6 = *videoRef;
                fn_824BE290(screen[0xc]);
                fn_8228D9E8(iVar6);
            } else {
                if (*(int *)(screen[0xc] + 0xe0) == 0) {
                    fn_824BEEE8(screen[0xc]);
                    iVar16 = *videoRef;
                    iVar6 = screen[0xc];
                stopVideo:
                    fn_8228DAA0(iVar16, *(unsigned int *)(iVar6 + 0xe4), 1);
                    fn_824BDE68(screen[0xc], 0);
                    fn_824BDAC8(screen[0xc], 0, 0, 0);
                }
                screen[0x10c] = 0;
            }
            if ((unsigned int)iVar15 != 0) {
                fn_822315A0(iVar15);
            }
        } else if (*(int *)(screen[0xf3] + 0x188) != 0) {
            fn_824BDE68(screen[0xc], 1);
            fn_824BDAC8(screen[0xc], 1, 0, 0);
            screen[0x10c] = 1;
        }
    }
    if (((unsigned int)screen[0xc] != 0) && ((unsigned int)*videoRef != 0)) {
        iVar7 = 0;
        iVar6 = fn_8225F160();
        if (*(int *)(iVar6 + 0x2c) != 0) {
            iVar7 = fn_824BE350(screen[0xc]);
        }
        iVar6 = *videoRef;
        *(int *)(iVar6 + 0x160) = iVar7;
        if ((unsigned int)iVar7 != 0) {
            puVar8 = (unsigned int *)fn_82279C58(&local.area, iVar6);
            fn_826728E8(*puVar8, "videoArea", *(unsigned int *)(iVar6 + 0x160));
            if ((unsigned int)local.area.owner) {
                fn_822315A0(local.area.owner);
            }
        }
    }
    uVar13 = lbl_83297810;
    if (uVar13 == 0) {
        uVar13 = fn_82511928();
    }
    fn_825138E0(&local.video.value, uVar13, 1);
    video = local.video.value;
    if (video != 0) {
        cVar10 = fn_828ACCE8(*(unsigned int *)(video + 8));
        if ((cVar10 != '\0') && ((unsigned int)screen[0xfd] != 0)) {
            uVar17 = fn_828A12E8(*(unsigned int *)(screen[0xfd] + 0x10));
            uVar17 = fn_8288F948(uVar17, 1);
            fn_8224E928(&local.visible, uVar17);
            local.cursor.node = (unsigned int *)*local.visible.head;
            while (local.cursor.node != local.visible.head) {
                control = (int *)local.cursor.node[5];
                cVar10 = fn_8288B760(control);
                iVar6 = *videoRef;
                if (cVar10 != 0) {
                    if ((unsigned int)iVar6 != 0) {
                        bVar19 = *(int *)(iVar6 + 0x178) != 0;
                        lVar5 = (**(int (***)())(*control + 8))(control);
                    } else {
                        lVar5 = (**(int (***)())(*control + 8))(control);
                        bVar19 = false;
                    }
                    fn_828AAF70(lVar5 + 0x33c, bVar19);
                } else if ((unsigned int)iVar6 != 0) {
                    iVar6 = (**(int (***)())(*control + 4))(control);
                    uVar9 = (**(int (***)())(*(int *)(iVar6 + 0x33c) + 0x3c))(iVar6 + 0x33c);
                    *(unsigned int *)(*videoRef + 0x16c) = uVar9 & 0xff;
                }
                fn_82248B90(&local.cursor.node);
            }
            eraseVideoRange(&local.cursor.node, &local.visible, *local.visible.head, local.visible.head);
            fn_8265CA20(local.visible.head);
        }
        cVar10 = fn_828ACCE8(*(unsigned int *)(video + 8));
        if (cVar10 != '\0') {
            if ((unsigned int)screen[0xfd] != 0) {
                uVar17 = fn_828A12E8(*(unsigned int *)(screen[0xfd] + 0x10));
                uVar17 = fn_8288F948(uVar17, 1);
                fn_8224E928(&local.hidden, uVar17);
                local.cursor.node = (unsigned int *)*local.hidden.head;
                while (local.cursor.node != local.hidden.head) {
                    control = (int *)local.cursor.node[5];
                    cVar10 = fn_8288B760(control);
                    if (cVar10 != '\0') {
                        iVar6 = screen[0xed];
                        lVar5 = (**(int (***)())(*control + 8))(control);
                        fn_828AAF70(lVar5 + 0x390, iVar6 != 0);
                        iVar6 = screen[0xec];
                        lVar5 = (**(int (***)())(*control + 8))(control);
                        fn_828AAF70(lVar5 + 0x2e8, iVar6 != 0);
                    }
                    fn_82248B90(&local.cursor.node);
                }
                eraseVideoRange(&local.cursor.node, &local.hidden, *local.hidden.head, local.hidden.head);
                fn_8265CA20(local.hidden.head);
            }
            goto LAB_823538d8;
        }
    }
    if (screen[0xed] == 0) {
        if (screen[0xec] == 0)
            goto LAB_823538d8;
        screen[4] = 1;
        screen[0xd1] = 0;
        screen[0xd3] = 0;
    } else {
        lbl_831D1298[14] = 1;
    }
    pending = true;
LAB_823538d8:

    if (video != 0) {
        cVar10 = fn_828ACCE8(*(unsigned int *)(video + 8));
        if ((cVar10 != '\0') && ((unsigned int)screen[0xfd] != 0)) {
            uVar17 = fn_828A12E8(*(unsigned int *)(screen[0xfd] + 0x10));
            uVar17 = fn_8288F948(uVar17, 1);
            fn_8224E928(&local.descriptions, uVar17);
            cVar10 = '\0';
            cVar11 = '\0';
            updateControls = local.descriptions.count != 0;
            local.cursor.node = (unsigned int *)*local.descriptions.head;
            while (local.cursor.node != local.descriptions.head) {
                control = (int *)local.cursor.node[5];
                cVar12 = fn_8288B760(control);
                if (cVar12 == '\0') {
                    iVar6 = (**(int (***)())(*control + 4))(control);
                    cVar11 = (**(int (***)())(*(int *)(iVar6 + 0x390) + 0x3c))(iVar6 + 0x390);
                } else {
                    iVar6 = (**(int (***)())(*control + 4))(control);
                    cVar10 = (**(int (***)())(*(int *)(iVar6 + 0x390) + 0x3c))(iVar6 + 0x390);
                }
                iVar6 = (**(int (***)())(*control + 4))(control);
                cVar12 = (**(int (***)())(*(int *)(iVar6 + 0x390) + 0x3c))(iVar6 + 0x390);
                updateControls = (bool)((cVar12 != '\0') & updateControls);
                fn_82248B90(&local.cursor.node);
            }
            if (updateControls) {
                lbl_831D1298[14] = 1;
                pending = true;
            }
            if (((cVar11 != '\0') && (cVar10 == '\0')) &&
                (cVar10 = fn_828ACCE8(*(unsigned int *)(video + 8)), cVar10 != '\0')) {
                screen[0xec] = 0;
                uVar17 = fn_828A12E8(*(unsigned int *)(screen[0xfd] + 0x10));
                uVar17 = fn_8288F948(uVar17, 1);
                fn_8224E928(&local.controls, uVar17);
                local.cursor.node = (unsigned int *)*local.controls.head;
                while (local.cursor.node != local.controls.head) {
                    control = (int *)local.cursor.node[5];
                    cVar10 = fn_8288B760(control);
                    if (cVar10 != '\0') {
                        lVar5 = (**(int (***)())(*control + 8))(control);
                        fn_828AAF70(lVar5 + 0x2e8, 0);
                    }
                    fn_82248B90(&local.cursor.node);
                }
                fn_82354000(screen);
                eraseVideoRange(&local.cursor.node, &local.controls, *local.controls.head,
                                local.controls.head);
                fn_8265CA20(local.controls.head);
            }
            eraseVideoRange(&local.cursor.node, &local.descriptions, *local.descriptions.head,
                            local.descriptions.head);
            fn_8265CA20(local.descriptions.head);
        }

        cVar10 = fn_828ACCE8(*(unsigned int *)(video + 8));
        updateControls = titlesReady;
        if ((cVar10 != '\0') && ((unsigned int)screen[0xfd] != 0)) {
            uVar17 = fn_828A12E8(*(unsigned int *)(screen[0xfd] + 0x10));
            uVar17 = fn_8288F948(uVar17, 1);
            fn_8224E928(&local.titles, uVar17);
            cVar10 = '\0';
            cVar11 = '\0';
            titlesReady = local.titles.count != 0;
            local.cursor.node = (unsigned int *)*local.titles.head;
            while (local.cursor.node != local.titles.head) {
                control = (int *)local.cursor.node[5];
                cVar12 = fn_8288B760(control);
                if (cVar12 == '\0') {
                    iVar7 = (**(int (***)())(*control + 4))(control);
                    cVar11 = (**(int (***)())(*(int *)(iVar7 + 0x2e8) + 0x3c))(iVar7 + 0x2e8);
                } else {
                    iVar7 = (**(int (***)())(*control + 4))(control);
                    cVar10 = (**(int (***)())(*(int *)(iVar7 + 0x2e8) + 0x3c))(iVar7 + 0x2e8);
                }
                iVar7 = (**(int (***)())(*control + 4))(control);
                cVar12 = (**(int (***)())(*(int *)(iVar7 + 0x2e8) + 0x3c))(iVar7 + 0x2e8);
                titlesReady = (bool)((cVar12 != '\0') & titlesReady);
                fn_82248B90(&local.cursor.node);
            }
            if ((titlesReady) && (cVar12 = fn_828AD740(*(unsigned int *)(video + 8)), cVar12 != '\0')) {
                selection = 0x11;
                pending = true;
                updateControls = false;
            }
            if ((((cVar11 != '\0') && (cVar10 == '\0')) &&
                 (cVar10 = fn_828ACCE8(*(unsigned int *)(video + 8)), cVar10 != '\0')) &&
                (screen[0xed] == 0)) {
                fn_82353ED8(screen);
            }
            eraseVideoRange(&local.cursor.node, &local.titles, *local.titles.head, local.titles.head);
            fn_8265CA20(local.titles.head);
        }
        cVar10 = fn_828ACCE8(*(unsigned int *)(video + 8));
        if (cVar10 == '\0') {
            if (*screen != 0) {
                fn_8229E090(*screen, 0, 1);
                *screen = 0;
            }
            if (screen[1] != 0) {
                fn_8229E090(screen[1], 0, 1);
                screen[1] = 0;
            }
        }
    }
    if (pending) {
        *(unsigned int *)(*videoRef + 0x19c) = 1;
        if (updateControls) {
            if (((unsigned int)screen[0xc] != 0) && (fn_824BDE68(screen[0xc], 0), lbl_832765BC == 0)) {
                fn_824BD700(screen[0xc]);
            }
            if (selection != 5) {
                fn_823577F0(videoRef, screen + 0xf5);
            }
            screen[0xf1] = 0;
        }
        fn_82350888(screen, selection);
    }
    if (screen[0xf7] != 0) {
        screen[0xf7] = 0;
        uVar3 = *(unsigned int *)(*videoRef + 0x18c);
        uVar4 = *(unsigned int *)(*videoRef + 0x184);
        fn_823577F0(videoRef, screen + 0xf5);
        if ((unsigned int)screen[0xc] != 0) {
            fn_824BDE68(screen[0xc], 0);
            fn_824BDAC8(screen[0xc], 0, 1, 0);
        }
        source = (unsigned int *)(screen + 0xf2);
        if ((source != (unsigned int *)0x0) && (*source != 0)) {
            puVar8 = (unsigned int *)fn_8265C9E0(0x1b0);
            if (puVar8) {
                *puVar8 = (unsigned int)&lbl_821A8D8C;
                puVar8[1] = 1;
                puVar8[2] = 1;
                if (puVar8 + 4 != (unsigned int *)0x0) {
                    local.callback.target = &local.callback.vtable;
                    local.callback.vtable = &lbl_821B2450;
                    local.callback.self = screen;
                    fn_8228C9A0(puVar8 + 4, source, screen + 0xec, screen + 0xed, uVar4, uVar3, screen + 0xf6,
                                &local.callback.vtable);
                }
            } else {
                puVar8 = 0;
            }
            local.cursor.owner = puVar8;
            local.cursor.node = local.cursor.owner + 4;
            fn_823F2E20(videoRef, &local.cursor.node);
            if (local.cursor.owner) {
                fn_822315A0(local.cursor.owner);
            }
            fn_8226D2A8(&local.second.value);
            iVar6 = videoRef[1];
            iVar7 = *videoRef;
            iVar16 = 0;
            iVar15 = 0;
            if (((unsigned int)iVar6 != 0) && (cVar10 = fn_8223AAC0(iVar6), cVar10 != '\0')) {
                iVar16 = iVar6;
                iVar15 = iVar7;
            }
            previous = local.second.owner;
            pending = previous != 0;
            local.second.value = iVar15;
            local.second.owner = iVar16;
            if (pending) {
                fn_822315A0(previous);
            }
            fn_82528BF8(lbl_83276728[1], "video_title", local.second.title, 0x400, 0, 1);
            fn_82528BF8(lbl_83276728[1], "video_desc", local.second.description, 0x400, 0, 1);
            iVar6 = fn_8226D388(&local.second.value);
            screen[0xf5] = iVar6;
            fn_82270110(1);
            fn_8228D3D0(*videoRef, screen[0x8c]);
            if ((unsigned int)local.second.owner) {
                fn_822315A0(local.second.owner);
            }
        }
    }
    if ((unsigned int)local.video.owner) {
        fn_822315A0(local.video.owner);
    }
    return;
}
