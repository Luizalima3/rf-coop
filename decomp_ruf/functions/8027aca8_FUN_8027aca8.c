// ===== 8027aca8 FUN_8027aca8 =====

void FUN_8027aca8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a08();
  iVar3 = (int)uVar10;
  FUN_80284b24();
  FUN_8022c2b0();
  iVar8 = (&DAT_8050b950)[(int)((ulonglong)uVar10 >> 0x20)];
  uVar9 = 0xfc;
  if (*(int *)(iVar8 + 0x8bc) == -1) {
    uVar9 = 0xff;
  }
  uVar1 = *(uint *)(iVar8 + 0x8b8);
  if (uVar1 < 3) {
    iVar7 = 0x2a;
  }
  else if (uVar1 - 3 < 3) {
    iVar7 = 0x32;
  }
  else {
    iVar7 = 0x5a;
    if (uVar1 - 6 < 3) {
      iVar7 = 0x36;
    }
  }
  if (iVar3 == 0) goto LAB_8027ae00;
  FUN_8000443c(iVar3,0,iVar7 * param_3);
  iVar4 = 0;
  if (param_3 != 0) {
    uVar1 = param_3 >> 3;
    uVar2 = param_3;
    if (uVar1 != 0) {
      do {
        *(undefined1 *)(iVar3 + iVar4 + 0x29) = uVar9;
        iVar5 = iVar4 + iVar7 + iVar7;
        *(undefined1 *)(iVar3 + iVar4 + iVar7 + 0x29) = uVar9;
        iVar4 = iVar5 + iVar7;
        *(undefined1 *)(iVar3 + iVar5 + 0x29) = uVar9;
        iVar5 = iVar4 + iVar7;
        *(undefined1 *)(iVar3 + iVar4 + 0x29) = uVar9;
        iVar4 = iVar5 + iVar7;
        *(undefined1 *)(iVar3 + iVar5 + 0x29) = uVar9;
        iVar5 = iVar4 + iVar7;
        *(undefined1 *)(iVar3 + iVar4 + 0x29) = uVar9;
        iVar6 = iVar5 + iVar7;
        *(undefined1 *)(iVar3 + iVar5 + 0x29) = uVar9;
        iVar4 = iVar6 + iVar7;
        *(undefined1 *)(iVar3 + iVar6 + 0x29) = uVar9;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      uVar2 = param_3 & 7;
      if (uVar2 == 0) goto LAB_8027adf4;
    }
    do {
      iVar5 = iVar3 + iVar4;
      iVar4 = iVar4 + iVar7;
      *(undefined1 *)(iVar5 + 0x29) = uVar9;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
LAB_8027adf4:
  *(undefined4 *)(iVar8 + 0x8b0) = 0xffffffff;
  *(uint *)(iVar8 + 0x8b4) = param_3;
LAB_8027ae00:
  *(int *)(iVar8 + 0x8ac) = iVar3;
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}
