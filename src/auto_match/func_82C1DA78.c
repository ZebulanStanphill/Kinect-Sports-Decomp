typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82C106C8();
extern int fn_82C10B28();
extern int fn_82C11050();


typedef struct It_82C1DA78 { int a; unsigned int b; } It_82C1DA78;
typedef struct Ent_82C1DA78 { unsigned short n; unsigned short pad; It_82C1DA78 *items; } Ent_82C1DA78;
typedef struct Obj_82C1DA78 { char pad[0x48]; short n48; char pad2[0x3a]; Ent_82C1DA78 *tbl[16]; } Obj_82C1DA78;
typedef struct Ctx_82C1DA78 { int pad0; Obj_82C1DA78 *obj; char pad[0xd8]; int alloc; } Ctx_82C1DA78;
int fn_82C1DA78(int param_1)

{
  uint *puVar1;
  int uVar2;
  uint uVar3;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  uint iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int lVar11;
  int iVar12;
  int aiStack_40;
  
  aiStack_40 = *(int *)(param_1 + 0x1c);
  **(undefined4 **)(aiStack_40 + 4) = 0;
  fn_82C106C8(*(undefined4 *)(aiStack_40 + 0xe0),4);
  if (*(short *)(aiStack_40 + 0xa0) != 0) {
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,aiStack_40 + 0xac);
  }
  if (*(uint *)(aiStack_40 + 0xa4) != 0) {
    uVar9 = 0;
    lVar11 = 0;
    do {
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                        *(uint *)(aiStack_40 + 0xb0) + lVar11 + 4);
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                        *(uint *)(aiStack_40 + 0xb0) + lVar11 + 8);
      uVar9 = uVar9 + 1;
      lVar11 = lVar11 + 0xc;
    } while (uVar9 < *(uint *)(aiStack_40 + 0xa4));
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,aiStack_40 + 0xb0);
  }
  uVar3 = *(uint *)(*(int *)(aiStack_40 + 4) + 0x4c);
  if (uVar3 != 0) {
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,uVar3 + 0xc);
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                      *(uint *)(*(int *)(aiStack_40 + 4) + 0x4c) + 0x10);
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                      *(uint *)(*(int *)(aiStack_40 + 4) + 0x4c) + 0x14);
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                      *(uint *)(*(int *)(aiStack_40 + 4) + 0x4c) + 0x18);
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                      *(uint *)(*(int *)(aiStack_40 + 4) + 0x4c) + 0x1c);
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                      *(uint *)(aiStack_40 + 4) + 0x4c);
  }
  puVar4 = *(ushort **)(*(int *)(aiStack_40 + 4) + 0x50);
  if (puVar4 != (ushort *)0x0) {
    if (*puVar4 != 0) {
      uVar9 = 0;
      lVar11 = 0;
      do {
        fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                          *(uint *)(puVar4 + 2) + lVar11 + 0xc);
        fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                          *(uint *)(*(int *)(*(int *)(aiStack_40 + 4) + 0x50) + 4) +
                          lVar11 + 4);
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 0x10;
        puVar4 = *(ushort **)(*(int *)(aiStack_40 + 4) + 0x50);
      } while (uVar9 < *puVar4);
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,puVar4 + 2);
    }
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                      *(uint *)(aiStack_40 + 4) + 0x50);
  }
  iVar7 = *(int *)(aiStack_40 + 4);
  if (*(uint *)(iVar7 + 0x74) != 0) {
    uVar9 = 0;
    if (*(uint *)(iVar7 + 0x70) > 0) {
      lVar11 = 0;
      do {
        fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                          *(uint *)(iVar7 + 0x74) + lVar11 + 8);
        fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                          *(uint *)(*(int *)(aiStack_40 + 4) + 0x74) + lVar11 + 0x10);
        fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                          *(uint *)(*(int *)(aiStack_40 + 4) + 0x74) + lVar11 + 0x18);
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 0x1c;
        iVar7 = *(int *)(aiStack_40 + 4);
      } while (uVar9 < *(uint *)(iVar7 + 0x70));
    }
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,iVar7 + 0x74);
  }
  iVar7 = *(int *)(aiStack_40 + 4);
  if (*(uint *)(iVar7 + 0x58) != 0) {
    uVar9 = 0;
    if (*(uint *)(iVar7 + 0x5c) > 0) {
      lVar11 = 0;
      do {
        fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                          *(uint *)(iVar7 + 0x58) + lVar11 + 0x20);
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 0x28;
        iVar7 = *(int *)(aiStack_40 + 4);
      } while (uVar9 < *(uint *)(iVar7 + 0x5c));
    }
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,iVar7 + 0x58);
  }
  puVar4 = *(ushort **)(*(int *)(aiStack_40 + 4) + 0x60);
  if (puVar4 != (ushort *)0x0) {
    uVar9 = 0;
    if (*puVar4 != 0) {
      lVar11 = 0;
      do {
        fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                          *(uint *)(puVar4 + 2) + lVar11 + 0xc);
        fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                          *(uint *)(*(int *)(*(int *)(aiStack_40 + 4) + 0x60) + 4) +
                          lVar11 + 0x10);
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 0x14;
        puVar4 = *(ushort **)(*(int *)(aiStack_40 + 4) + 0x60);
      } while (uVar9 < *puVar4);
    }
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,puVar4 + 2);
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                      *(uint *)(aiStack_40 + 4) + 0x60);
  }
  iVar7 = *(int *)(*(int *)(aiStack_40 + 4) + 0x54);
  if (iVar7 != 0) {
    if (*(short *)(iVar7 + 2) != 0) {
      uVar9 = 0;
      iVar12 = 0;
      iVar6 = aiStack_40;
      do {
        psVar5 = (short *)(*(int *)(iVar7 + 4) + iVar12);
        if (*psVar5 != 0) {
          fn_82C10B28(*(undefined4 *)(iVar6 + 0xe0),0xb,psVar5 + 2);
          iVar6 = aiStack_40;
        }
        uVar9 = uVar9 + 1;
        iVar12 = iVar12 + 8;
        iVar7 = *(int *)(*(int *)(iVar6 + 4) + 0x54);
      } while (uVar9 < *(ushort *)(iVar7 + 2));
      fn_82C10B28(*(undefined4 *)(iVar6 + 0xe0),0xb,iVar7 + 4);
    }
    puVar4 = *(ushort **)(*(int *)(aiStack_40 + 4) + 0x54);
    if (*puVar4 != 0) {
      uVar9 = 0;
      iVar6 = 0;
      iVar7 = aiStack_40;
      do {
        if (*(short *)(*(int *)(puVar4 + 4) + iVar6 + 6) != 0) {
          fn_82C10B28(*(undefined4 *)(iVar7 + 0xe0),0xb,*(int *)(puVar4 + 4) + iVar6 + 8);
          iVar7 = aiStack_40;
        }
        uVar9 = uVar9 + 1;
        iVar6 = iVar6 + 0xc;
        puVar4 = *(ushort **)(*(int *)(iVar7 + 4) + 0x54);
      } while (uVar9 < *puVar4);
      fn_82C10B28(*(undefined4 *)(iVar7 + 0xe0),0xb,puVar4 + 4);
    }
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                      *(uint *)(aiStack_40 + 4) + 0x54);
  }
  fn_82C11050(*(undefined4 *)(*(int *)(aiStack_40 + 4) + 0x80));
  fn_82C11050(*(undefined4 *)(aiStack_40 + 0x94));
  puVar1 = *(uint **)(*(int *)(aiStack_40 + 4) + 0x78);
  if (puVar1 != (uint *)0x0) {
    if (*puVar1 != 0) {
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,*puVar1 + 4);
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,*puVar1 + 0x14);
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,*puVar1 + 0xc);
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,*puVar1 + 0x1c);
    }
    if (puVar1[1] != 0) {
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,puVar1[1] + 4);
    }
    if (puVar1[2] != 0) {
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,puVar1[2] + 8);
    }
    if (puVar1[3] != 0) {
      fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,puVar1[3] + 4);
    }
  }
  uVar2 = fn_82C11050(*(undefined4 *)(*(int *)(aiStack_40 + 4) + 0x7c));
  uVar3 = *(uint *)(*(int *)(aiStack_40 + 4) + 0x68);
  if (uVar3 != 0) {
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,uVar3 + 4);
    fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,
                      *(uint *)(aiStack_40 + 4) + 0x68);
  }
  iVar7 = *(int *)(aiStack_40 + 4);
  uVar9 = 0;
  if (((Obj_82C1DA78 *)iVar7)->n48 != 0) {
    do {
      if (((Ctx_82C1DA78 *)aiStack_40)->obj->tbl[uVar9] != 0) {
        if (((Ctx_82C1DA78 *)aiStack_40)->obj->tbl[uVar9]->items != 0) {
          uVar8 = 0;
          if (((Ctx_82C1DA78 *)aiStack_40)->obj->tbl[uVar9]->n != 0) {
            do {
              if (((Ctx_82C1DA78 *)aiStack_40)->obj->tbl[uVar9]->items[uVar8].b != 0) {
                fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,&((Ctx_82C1DA78 *)aiStack_40)->obj->tbl[uVar9]->items[uVar8].b);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < ((Ctx_82C1DA78 *)aiStack_40)->obj->tbl[uVar9]->n);
          }
          fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,&((Ctx_82C1DA78 *)aiStack_40)->obj->tbl[uVar9]->items);
        }
        fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,&((Ctx_82C1DA78 *)aiStack_40)->obj->tbl[uVar9]);
      }
      uVar9 = uVar9 + 1;
      iVar7 = *(int *)(aiStack_40 + 4);
    } while (uVar9 < (uint)(int)((Obj_82C1DA78 *)iVar7)->n48);
  }
  iVar7 = *(int *)(iVar7 + 0x6c);
  iVar6 = aiStack_40;
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 4) != 0) {
      fn_82C10B28(*(undefined4 *)(iVar6 + 0xe0),0xb,iVar7 + 4);
      iVar6 = aiStack_40;
    }
    fn_82C10B28(*(undefined4 *)(iVar6 + 0xe0),0xb,*(uint *)(iVar6 + 4) + 0x6c);
    iVar6 = aiStack_40;
  }
  fn_82C10B28(*(undefined4 *)(iVar6 + 0xe0),0xb,iVar6 + 0x30);
  fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,aiStack_40 + 0x34);
  fn_82C10B28(*(undefined4 *)(aiStack_40 + 0xe0),0xb,&aiStack_40);
  return uVar2;
}

