// ===== 802edf2c FUN_802edf2c =====

void FUN_802edf2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  ushort uVar7;
  int *piVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  piVar3 = (int *)uVar10;
  iVar6 = *(int *)(iVar2 + 0xc);
  iVar1 = *(int *)(iVar6 + 0x10);
  piVar8 = (int *)0x0;
  for (uVar7 = 0; uVar7 < *(ushort *)(*(int *)(iVar2 + 0xc) + 0xe); uVar7 = uVar7 + 1) {
    iVar4 = *(int *)(iVar2 + 0xc) + *(int *)(iVar6 + iVar1 + (uint)uVar7 * 4);
    if (*(char *)(iVar4 + 0x15) == '\0') {
      iVar4 = (**(code **)(*piVar3 + 0x3c))(piVar3,iVar4,param_3);
      if (iVar4 != 0) {
        if (piVar8 == (int *)0x0) {
          piVar8 = *(int **)(iVar2 + 0x18);
        }
        piVar5 = (int *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 0x10);
        uVar9 = (uint)((int)piVar5 + (0xf - (int)piVar8)) >> 4;
        if (piVar8 < piVar5) {
          do {
            if (piVar8[2] == 0) goto LAB_802edff0;
            piVar8 = piVar8 + 4;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        piVar8 = (int *)0x0;
LAB_802edff0:
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8[2] = iVar2;
          *(ushort *)(piVar8 + 3) = uVar7;
          *(undefined1 *)((int)piVar8 + 0xe) = param_4;
          FUN_802e4dd8(iVar4,piVar8);
          piVar8 = piVar8 + 4;
        }
joined_r0x802ee0c0:
        if (piVar8 == (int *)0x0) break;
      }
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 0x40))(piVar3,iVar4,param_3);
      if (iVar4 != 0) {
        if (piVar8 == (int *)0x0) {
          piVar8 = *(int **)(iVar2 + 0x18);
        }
        piVar5 = (int *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 0x10);
        uVar9 = (uint)((int)piVar5 + (0xf - (int)piVar8)) >> 4;
        if (piVar8 < piVar5) {
          do {
            if (piVar8[2] == 0) goto LAB_802ee094;
            piVar8 = piVar8 + 4;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        piVar8 = (int *)0x0;
LAB_802ee094:
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8[2] = iVar2;
          *(ushort *)(piVar8 + 3) = uVar7;
          *(undefined1 *)((int)piVar8 + 0xe) = param_4;
          FUN_802ed65c(iVar4,piVar8);
          piVar8 = piVar8 + 4;
        }
        goto joined_r0x802ee0c0;
      }
    }
  }
  FUN_80255a50();
  return;
}
