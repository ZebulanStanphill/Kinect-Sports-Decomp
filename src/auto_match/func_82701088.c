typedef unsigned char byte, bool;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef int code();
#define true 1
#define false 0
extern const float lbl_8200DE18, lbl_8200DE1C, lbl_8200DBB4;
extern void fn_8267C498();
extern void fn_8268CC00();
extern int fn_8268D280();
extern void fn_8269A2C8();
extern int fn_82700F80();
extern double fn_82F68918(double);

void fn_82701088(int player, short key, int eventType, byte *modifiers, int *focusState)
{
    int count;
    void *pvVar2;
    int iVar3;
    int *candidate;
    int iVar5;
    byte bVar6;
    bool bVar7;
    bool bVar8;
    bool bVar9;
    int iVar10;
    unsigned char cVar12;
    uint uVar11;
    int limit;
    int iteration;
    int index;
    float dVar16;
    float dVar17;
    float dVar18;
    float dVar19;
    float dVar20;
    float dVar21;
    float dVar22;
    float dVar23;
    float dVar24;
    float dVar25;

    float dVar27;
    float dVar28;
    float dVar29;
    float dVar30;
    float dVar31;
    float dVar32;
    float pixelScale;
    float dVar34;
    float dVar35;
    float dVar36;
    float dVar37;

    typedef struct {
        float left, top, right, bottom;
    } Rect;

    struct {
        Rect origin, bounds, horizontal, vertical;
        unsigned char transform[32], vMatrix[32], result[16], hMatrix[32];
    } focus;

    if ((eventType == 5) &&
        ((key == 9 ||
          ((((*(ushort *)(player + 0xb00) & 1) != 0 || (*(char *)((int)focusState + 0x1a) != '\0')) &&
            ((key == 0x25 || (((key == 0x27 || (key == 0x26)) || (key == 0x28)))))))))) {
        fn_82700F80(player, focusState, 0);
        count = *(int *)(player + 0xad0);
        limit = count;
        if (key == 9) {
            index = focusState[1];
            iteration = 0;
            focusState[1] = -1;
            if (0 < (int)count) {
                do {
                    if (*modifiers & 1) {
                        index = index - 1;
                        if ((int)index < 0) {
                            index = limit - 1;
                        }
                    } else {
                        if (++index >= count)
                            index = 0;
                    }
                    candidate = *(int **)(index * 4 + *(int *)(player + 0xacc));
                    if (((int)candidate != 0) &&
                        ((*(char *)((int)focusState + 0x1b) != '\0' ||
                          (cVar12 = (**(code **)(*candidate + 0xb4))(candidate), cVar12 != '\0')))) {
                        focusState[1] = (int)index;
                        break;
                    }
                    iteration = iteration + 1;
                } while (iteration < (int)count);
            }
            *(uint *)(player + 0xb00) = *(uint *)(player + 0xb00) | 0x400;
        } else if ((*focusState != 0) && ((cVar12 = (**(code **)(*(int *)*focusState + 0xb8))(*focusState),
                                           cVar12 != '\0' || ((bVar6 = *(byte *)(player + 0xb00) & 3,
                                                               bVar6 != 3 && (bVar6 == 1)))))) {
            pvVar2 = (void *)*focusState;
            fn_8268CC00(focus.transform);
            fn_8269A2C8(pvVar2, focus.transform);
            uVar11 = (**(code **)(*(int *)*focusState + 0xd4))(&focus.bounds, *focusState);
            dVar28 = 0.0;
            focus.origin.left = 0.0;
            focus.origin.top = 0.0;
            focus.origin.right = 0.0;
            focus.origin.bottom = 0.0;
            fn_8268D280(focus.transform, &focus.origin.left, uVar11);
            if (*(short *)(focusState + 6) == key) {
                if ((key == 0x26) || (key == 0x28)) {
                    focus.origin.right = ((Rect *)(focusState + 2))->right;
                    focus.origin.left = ((Rect *)(focusState + 2))->left;
                } else if ((key == 0x27) || (key == 0x25)) {
                    focus.origin.top = ((Rect *)(focusState + 2))->top;
                    focus.origin.bottom = ((Rect *)(focusState + 2))->bottom;
                }
            } else {
                ((Rect *)(focusState + 2))->left = focus.origin.left;
                ((Rect *)(focusState + 2))->top = focus.origin.top;
                ((Rect *)(focusState + 2))->right = focus.origin.right;
                ((Rect *)(focusState + 2))->bottom = focus.origin.bottom;
                *(short *)(focusState + 6) = key;
            }
            if ((key == 0x27) || (key == 0x25)) {
                *(uint *)(player + 0xb00) = *(uint *)(player + 0xb00) | 0x400;
                dVar16 = lbl_8200DE1C;
                index = focusState[1];
                dVar30 = dVar16;
                if (key != 0x27) {
                    dVar30 = lbl_8200DE18;
                }
                limit = limit - 1;
                bVar9 = false;
                iteration = 0;
                if (0 < (int)limit) {
                    pixelScale = 0.05f;
                    dVar32 = 0.5;
                    dVar23 = 40.0;
                    dVar25 = lbl_8200DBB4;
                    dVar24 = 3.4028234663852886e+38f;
                    dVar27 = 1.0;
                    dVar29 = dVar30;
                    dVar31 = dVar16;
                    do {
                        if (key == 0x27) {
                            index = index + 1;
                        } else {
                            index = index - 1;
                        }
                        if (index >= count)
                            index = 0;
                        else if (index < 0)
                            index = limit;
                        iVar3 = *(int *)(player + 0xacc);
                        iVar10 = (int)(index << 2);
                        iVar5 = *(int *)(iVar10 + iVar3);
                        if (iVar5 != 0) {
                            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                        }
                        candidate = *(int **)(iVar10 + iVar3);
                        if ((*(char *)((int)focusState + 0x1b) == '\0') &&
                            (cVar12 = (**(code **)(*candidate + 0xb4))(candidate), cVar12 == '\0'))
                            goto LAB_82701c18;
                        fn_8268CC00(focus.hMatrix);
                        fn_8269A2C8(candidate, focus.hMatrix);
                        uVar11 = (**(code **)(*candidate + 0xd4))(focus.result, candidate);
                        focus.horizontal.left = dVar28;
                        focus.horizontal.top = dVar28;
                        focus.horizontal.right = dVar28;
                        focus.horizontal.bottom = dVar28;
                        fn_8268D280(focus.hMatrix, &focus.horizontal.left, uVar11);
                        dVar20 = focus.origin.left;
                        bVar8 = false;
                        dVar35 = focus.origin.right;
                        if (key == 0x27) {
                            dVar34 = (dVar35 + dVar27);
                            dVar18 = dVar24;
                        } else {
                            dVar18 = (dVar20 - dVar27);
                            dVar34 = dVar25;
                        }
                        dVar19 = focus.horizontal.bottom;
                        dVar17 = focus.origin.top;
                        dVar37 = focus.horizontal.right;
                        dVar21 = focus.origin.bottom;
                        dVar22 = focus.horizontal.top;
                        dVar36 = focus.horizontal.left;
                        if ((((dVar19 < dVar17) || (dVar21 < dVar22)) || (dVar18 < dVar36)) ||
                            (bVar7 = true, dVar37 < dVar34)) {
                            bVar7 = false;
                        }
                        if (bVar7) {
                            if (((dVar19 < dVar17) || (dVar21 < dVar22)) ||
                                ((dVar18 < dVar36 || (bVar7 = true, dVar37 < dVar34)))) {
                                bVar7 = false;
                            }
                            dVar34 = dVar28;
                            dVar18 = dVar28;
                            if (bVar7) {
                                dVar34 = dVar22;
                                if (dVar22 <= dVar17) {
                                    dVar34 = dVar17;
                                }
                                dVar18 = dVar19;
                                if (dVar21 < dVar19) {
                                    dVar18 = dVar21;
                                }
                            }
                            if (dVar23 <= (dVar18 - dVar34)) {
                                bVar8 = true;
                            }
                        }
                        if ((!bVar8) || (bVar9)) {
                            if ((!bVar9) || (bVar8)) {
                                dVar34 = ((dVar21 - dVar17) * dVar32 + dVar17);
                                if (key == 0x27) {
                                    if (dVar36 < dVar35) {
                                        dVar36 = dVar35;
                                    }
                                    dVar20 = dVar30;
                                    if (dVar30 < dVar35) {
                                        dVar20 = dVar35;
                                    }
                                    if ((dVar37 < dVar36) || (bVar8 = true, dVar19 < dVar22)) {
                                        bVar8 = false;
                                    }
                                    if (bVar8) {
                                        dVar18 = ((dVar37 - dVar36) * pixelScale);
                                        if (3 < (dVar18 > 0 ? (int)(dVar18 + 0.5) : (int)(dVar18 - 0.5))) {
                                            dVar19 = ((dVar19 - dVar22) * dVar32 + dVar22);
                                            dVar17 = ((dVar16 - dVar31) * dVar32 + dVar31);
                                            dVar18 = (float)fn_82F68918(((dVar36 - dVar35) * pixelScale));
                                            dVar37 = dVar18;
                                            dVar18 = (float)fn_82F68918(((dVar19 - dVar34) * pixelScale));
                                            dVar20 = (float)fn_82F68918(((dVar20 - dVar35) * pixelScale));
                                            dVar35 = dVar20;
                                            dVar20 = (float)fn_82F68918(((dVar17 - dVar34) * pixelScale));
                                            if (dVar28 <= dVar37) {
                                            LAB_82701ba4:
                                                if (bVar9) {
                                                    dVar34 = dVar37;
                                                    if (dVar37 < 0.0) {
                                                        dVar34 = -dVar37;
                                                    }
                                                    dVar36 = dVar35;
                                                    if (dVar35 < 0.0) {
                                                        dVar36 = -dVar35;
                                                    }
                                                    if (dVar36 <= dVar34) {
                                                        if (dVar37 == dVar35) {
                                                            dVar34 = dVar18;
                                                            if (dVar18 < 0.0) {
                                                                dVar34 = -dVar18;
                                                            }
                                                            dVar36 = dVar20;
                                                            if (dVar20 < 0.0) {
                                                                dVar36 = -dVar20;
                                                            }
                                                            if (dVar34 < dVar36)
                                                                goto LAB_82701c04;
                                                        }
                                                        if (bVar9)
                                                            goto LAB_82701c18;
                                                        goto LAB_82701bec;
                                                    }
                                                } else {
                                                LAB_82701bec:
                                                    if ((dVar20 * dVar20 + (dVar35 * dVar35)) <=
                                                        (dVar18 * dVar18 + (dVar37 * dVar37)))
                                                        goto LAB_82701c18;
                                                }
                                            LAB_82701c04:
                                                dVar30 = focus.horizontal.left;
                                                dVar31 = focus.horizontal.top;
                                                dVar29 = focus.horizontal.right;
                                                dVar16 = focus.horizontal.bottom;
                                                goto LAB_82701c14;
                                            }
                                        }
                                    }
                                } else {
                                    if (dVar20 < dVar37) {
                                        dVar37 = dVar20;
                                    }
                                    dVar35 = dVar29;
                                    if (dVar20 < dVar29) {
                                        dVar35 = dVar20;
                                    }
                                    if ((dVar37 < dVar36) || (bVar8 = true, dVar19 < dVar22)) {
                                        bVar8 = false;
                                    }
                                    if (bVar8) {
                                        dVar18 = ((dVar37 - dVar36) * pixelScale);
                                        if (3 < (dVar18 > 0 ? (int)(dVar18 + 0.5) : (int)(dVar18 - 0.5))) {
                                            dVar17 = ((dVar19 - dVar22) * dVar32 + dVar22);
                                            dVar36 = ((dVar16 - dVar31) * dVar32 + dVar31);
                                            dVar18 = (float)fn_82F68918(((dVar37 - dVar20) * pixelScale));
                                            dVar37 = dVar18;
                                            dVar18 = (float)fn_82F68918(((dVar17 - dVar34) * pixelScale));
                                            dVar20 = (float)fn_82F68918(((dVar35 - dVar20) * pixelScale));
                                            dVar35 = dVar20;
                                            dVar20 = (float)fn_82F68918(((dVar36 - dVar34) * pixelScale));
                                            if (dVar37 <= dVar28)
                                                goto LAB_82701ba4;
                                        }
                                    }
                                }
                            }
                        } else {
                            bVar9 = true;
                            dVar30 = dVar36;
                            dVar29 = dVar37;
                            dVar16 = dVar19;
                            dVar31 = dVar22;
                        LAB_82701c14:
                            focusState[1] = (int)index;
                        }
                    LAB_82701c18:
                        fn_8267C498(candidate);
                        iteration = iteration + 1;
                    } while (iteration < (int)limit);
                }
            } else if ((key == 0x26) || (key == 0x28)) {
                *(uint *)(player + 0xb00) = *(uint *)(player + 0xb00) | 0x400;
                dVar16 = lbl_8200DE1C;
                index = focusState[1];
                dVar30 = dVar16;
                if (key != 0x28) {
                    dVar30 = lbl_8200DE18;
                }
                limit = limit - 1;
                bVar9 = false;
                iteration = 0;
                if (0 < (int)limit) {
                    pixelScale = 0.05f;
                    dVar32 = 0.5;
                    dVar23 = 40.0;
                    dVar24 = lbl_8200DBB4;
                    dVar25 = 3.4028234663852886e+38f;
                    dVar27 = 1.0;
                    dVar29 = dVar28;
                    dVar31 = dVar28;
                    do {
                        if (key == 0x28) {
                            index = index + 1;
                        } else {
                            index = index - 1;
                        }
                        if (index >= count)
                            index = 0;
                        else if (index < 0)
                            index = limit;
                        iVar3 = *(int *)(player + 0xacc);
                        iVar10 = (int)(index << 2);
                        iVar5 = *(int *)(iVar10 + iVar3);
                        if (iVar5 != 0) {
                            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                        }
                        candidate = *(int **)(iVar10 + iVar3);
                        if ((*(char *)((int)focusState + 0x1b) == '\0') &&
                            (cVar12 = (**(code **)(*candidate + 0xb4))(candidate), cVar12 == '\0'))
                            goto LAB_82701774;
                        fn_8268CC00(focus.vMatrix);
                        fn_8269A2C8(candidate, focus.vMatrix);
                        uVar11 = (**(code **)(*candidate + 0xd4))(focus.result, candidate);
                        focus.vertical.left = dVar28;
                        focus.vertical.top = dVar28;
                        focus.vertical.right = dVar28;
                        focus.vertical.bottom = dVar28;
                        fn_8268D280(focus.vMatrix, &focus.vertical.left, uVar11);
                        dVar20 = focus.origin.top;
                        bVar8 = false;
                        dVar35 = focus.origin.bottom;
                        if (key == 0x28) {
                            dVar34 = dVar25;
                            dVar18 = (dVar35 + dVar27);
                        } else {
                            dVar34 = (dVar20 - dVar27);
                            dVar18 = dVar24;
                        }
                        dVar36 = focus.vertical.bottom;
                        dVar17 = focus.origin.left;
                        dVar19 = focus.vertical.right;
                        dVar21 = focus.origin.right;
                        dVar37 = focus.vertical.top;
                        dVar22 = focus.vertical.left;
                        if ((((dVar36 < dVar18) || (dVar34 < dVar37)) || (dVar21 < dVar22)) ||
                            (bVar7 = true, dVar19 < dVar17)) {
                            bVar7 = false;
                        }
                        if (bVar7) {
                            if (((dVar36 < dVar18) || (dVar34 < dVar37)) ||
                                ((dVar21 < dVar22 || (bVar7 = true, dVar19 < dVar17)))) {
                                bVar7 = false;
                            }
                            dVar34 = dVar28;
                            dVar18 = dVar28;
                            if (bVar7) {
                                dVar34 = dVar22;
                                if (dVar22 <= dVar17) {
                                    dVar34 = dVar17;
                                }
                                dVar18 = dVar19;
                                if (dVar21 < dVar19) {
                                    dVar18 = dVar21;
                                }
                            }
                            if (dVar23 <= (dVar18 - dVar34)) {
                                bVar8 = true;
                            }
                        }
                        if ((!bVar8) || (bVar9)) {
                            if ((!bVar9) || (bVar8)) {
                                dVar34 = ((dVar21 - dVar17) * dVar32 + dVar17);
                                if (key == 0x26) {
                                    if (dVar20 < dVar36) {
                                        dVar36 = dVar20;
                                    }
                                    dVar35 = dVar29;
                                    if (dVar20 < dVar29) {
                                        dVar35 = dVar20;
                                    }
                                    if ((dVar19 < dVar22) || (bVar8 = true, dVar36 < dVar37)) {
                                        bVar8 = false;
                                    }
                                    if (bVar8) {
                                        dVar18 = ((dVar36 - dVar37) * pixelScale);
                                        if (3 < (dVar18 > 0 ? (int)(dVar18 + 0.5) : (int)(dVar18 - 0.5))) {
                                            dVar37 = ((dVar31 - dVar16) * dVar32 + dVar16);
                                            dVar18 = (float)fn_82F68918(
                                                ((((dVar19 - dVar22) * dVar32 + dVar22) - dVar34) *
                                                 pixelScale));
                                            dVar17 = dVar18;
                                            dVar18 = (float)fn_82F68918(((dVar36 - dVar20) * pixelScale));
                                            dVar34 = (float)fn_82F68918(((dVar37 - dVar34) * pixelScale));
                                            dVar20 = (float)fn_82F68918(((dVar35 - dVar20) * pixelScale));
                                            if (dVar18 <= dVar28) {
                                            LAB_82701700:
                                                if (bVar9) {
                                                    dVar35 = dVar18;
                                                    if (dVar18 < 0.0) {
                                                        dVar35 = -dVar18;
                                                    }
                                                    dVar36 = dVar20;
                                                    if (dVar20 < 0.0) {
                                                        dVar36 = -dVar20;
                                                    }
                                                    if (dVar36 <= dVar35) {
                                                        if (dVar18 == dVar20) {
                                                            dVar35 = dVar17;
                                                            if (dVar17 < 0.0) {
                                                                dVar35 = -dVar17;
                                                            }
                                                            dVar36 = dVar34;
                                                            if (dVar34 < 0.0) {
                                                                dVar36 = -dVar34;
                                                            }
                                                            if (dVar35 < dVar36)
                                                                goto LAB_82701760;
                                                        }
                                                        if (bVar9)
                                                            goto LAB_82701774;
                                                        goto LAB_82701748;
                                                    }
                                                } else {
                                                LAB_82701748:
                                                    if ((dVar34 * dVar34 + (dVar20 * dVar20)) <=
                                                        (dVar18 * dVar18 + (dVar17 * dVar17)))
                                                        goto LAB_82701774;
                                                }
                                            LAB_82701760:
                                                dVar16 = focus.vertical.left;
                                                dVar30 = focus.vertical.top;
                                                dVar31 = focus.vertical.right;
                                                dVar29 = focus.vertical.bottom;
                                                goto LAB_82701770;
                                            }
                                        }
                                    }
                                } else {
                                    if (dVar37 < dVar35) {
                                        dVar37 = dVar35;
                                    }
                                    dVar20 = dVar30;
                                    if (dVar30 < dVar35) {
                                        dVar20 = dVar35;
                                    }
                                    if ((dVar19 < dVar22) || (bVar8 = true, dVar36 < dVar37)) {
                                        bVar8 = false;
                                    }
                                    if (bVar8) {
                                        dVar18 = ((dVar36 - dVar37) * pixelScale);
                                        if (3 < (dVar18 > 0 ? (int)(dVar18 + 0.5) : (int)(dVar18 - 0.5))) {
                                            dVar36 = ((dVar31 - dVar16) * dVar32 + dVar16);
                                            dVar18 = (float)fn_82F68918(
                                                ((((dVar19 - dVar22) * dVar32 + dVar22) - dVar34) *
                                                 pixelScale));
                                            dVar17 = dVar18;
                                            dVar18 = (float)fn_82F68918(((dVar37 - dVar35) * pixelScale));
                                            dVar34 = (float)fn_82F68918(((dVar36 - dVar34) * pixelScale));
                                            dVar20 = (float)fn_82F68918(((dVar20 - dVar35) * pixelScale));
                                            if (dVar28 <= dVar18)
                                                goto LAB_82701700;
                                        }
                                    }
                                }
                            }
                        } else {
                            bVar9 = true;
                            dVar29 = dVar36;
                            dVar30 = dVar37;
                            dVar31 = dVar19;
                            dVar16 = dVar22;
                        LAB_82701770:
                            focusState[1] = (int)index;
                        }
                    LAB_82701774:
                        fn_8267C498(candidate);
                        iteration = iteration + 1;
                    } while (iteration < (int)limit);
                }
            }
        }
        iteration = focusState[1];
        if ((iteration < 0) || ((int)count <= iteration)) {
            if ((void *)*focusState != (void *)0x0) {
                fn_8267C498((void *)*focusState);
            }
            iteration = 0;
        } else {
            iVar3 = *(int *)(player + 0xacc);
            iVar5 = *(int *)(iteration * 4 + iVar3);
            if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            if ((void *)*focusState != (void *)0x0) {
                fn_8267C498((void *)*focusState);
            }
            iteration = *(int *)(iteration * 4 + iVar3);
        }
        *focusState = iteration;
    }
    return;
}
