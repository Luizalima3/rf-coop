// ===== 8026ed74 FUN_8026ed74 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026ed74(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_2d8 [712];
  
  iVar3 = FUN_8026ed10(2);
  if (iVar3 != 0) {
    uVar5 = iVar3 + 0x80000000;
    uVar4 = FUN_8026ed10(1);
    FUN_8026ed20(1,uVar4 & 0x30 | 4);
    _DAT_cd000030 = 0x40000000;
    FUN_8022770c(uVar5,0x20);
    iVar1 = *(int *)(&DAT_80000008 + iVar3);
    if (iVar1 == 6) {
      if (*(int *)(&DAT_80000018 + iVar3) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(&DAT_80000018 + iVar3) + -0x80000000;
      }
      *(int *)(&DAT_80000018 + iVar3) = iVar1;
      FUN_8022770c(*(uint *)(&DAT_80000010 + iVar3),*(int *)(&DAT_80000014 + iVar3));
      FUN_8022770c(*(uint *)(&DAT_80000018 + iVar3),*(int *)(&DAT_8000001c + iVar3));
    }
    else if (iVar1 < 6) {
      if (iVar1 == 3) {
        if (*(int *)(&DAT_8000000c + iVar3) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(&DAT_8000000c + iVar3) + -0x80000000;
        }
        *(int *)(&DAT_8000000c + iVar3) = iVar1;
        if (0 < *(int *)(&DAT_80000004 + iVar3)) {
          FUN_8022770c(*(uint *)(&DAT_8000000c + iVar3),*(int *)(&DAT_80000004 + iVar3));
        }
      }
    }
    else if (iVar1 < 8) {
      if (*(int *)(&DAT_80000018 + iVar3) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(&DAT_80000018 + iVar3) + 0x80000000;
      }
      *(uint *)(&DAT_80000018 + iVar3) = uVar4;
      FUN_8022770c(uVar4,(*(int *)(&DAT_80000010 + iVar3) + *(int *)(&DAT_80000014 + iVar3)) * 8);
      iVar1 = 0;
      for (uVar4 = 0;
          uVar4 < (uint)(*(int *)(&DAT_80000010 + iVar3) + *(int *)(&DAT_80000014 + iVar3));
          uVar4 = uVar4 + 1) {
        if (*(int *)(*(int *)(&DAT_80000018 + iVar3) + iVar1) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(*(int *)(&DAT_80000018 + iVar3) + iVar1) + -0x80000000;
        }
        *(int *)(*(int *)(&DAT_80000018 + iVar3) + iVar1) = iVar2;
        FUN_8022770c(*(uint *)(*(int *)(&DAT_80000018 + iVar3) + iVar1),
                     *(int *)(*(int *)(&DAT_80000018 + iVar3) + iVar1 + 4));
        iVar1 = iVar1 + 8;
      }
      if (((DAT_80571a88 != 0) && (DAT_80571a90 == uVar5)) && (DAT_80571a88 = 0, DAT_80570c38 < 1))
      {
        DAT_80570c38 = DAT_80570c38 + 1;
      }
    }
    if (*(int *)((int)&DAT_80000020 + iVar3) == 0) {
      FUN_802300d0((int *)(iVar3 + -0x7fffffd4));
    }
    else {
      FUN_80228148((int)auStack_2d8);
      FUN_80227f20((uint)auStack_2d8);
      (**(code **)((int)&DAT_80000020 + iVar3))
                (*(undefined4 *)(&DAT_80000004 + iVar3),*(undefined4 *)(&DAT_80000024 + iVar3));
      FUN_80228148((int)auStack_2d8);
      FUN_80227f20(param_2);
      FUN_80270908(DAT_80570c3c,uVar5);
    }
    uVar4 = FUN_8026ed10(1);
    FUN_8026ed20(1,uVar4 & 0x30 | 8);
    FUN_80270c3c(uVar5,*(int *)(&DAT_80000008 + iVar3));
  }
  return;
}
