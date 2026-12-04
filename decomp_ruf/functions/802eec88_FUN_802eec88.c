// ===== 802eec88 FUN_802eec88 =====

void FUN_802eec88(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  byte bVar6;
  int iVar5;
  byte bVar8;
  int *piVar7;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a00();
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  piVar4 = (int *)(**(code **)(*(int *)uVar12 + 0x10))((int *)uVar12);
  (**(code **)(*piVar4 + 0x10))
            (piVar4,*(undefined4 *)(iVar3 + 4),param_4,*(undefined2 *)(iVar3 + 0x12));
  sVar1 = *(short *)(iVar3 + 0x10);
  piVar10 = (int *)0x0;
  if (sVar1 != -1) {
    piVar10 = (int *)piVar4[6];
    uVar11 = (uint)((int)(piVar10 + (uint)*(ushort *)(piVar4 + 7) * 4) + (0xf - (int)piVar10)) >> 4;
    if (piVar10 < piVar10 + (uint)*(ushort *)(piVar4 + 7) * 4) {
      do {
        if (piVar10[2] == 0) goto LAB_802eed30;
        piVar10 = piVar10 + 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    piVar10 = (int *)0x0;
LAB_802eed30:
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10[2] = (int)piVar4;
      *(short *)(piVar10 + 3) = sVar1;
      *(undefined1 *)((int)piVar10 + 0xe) = 1;
      FUN_802e4dd8((int)param_3,piVar10);
      piVar10 = piVar10 + 4;
    }
  }
  bVar6 = (**(code **)(*param_3 + 100))(param_3);
  bVar8 = *(byte *)(iVar3 + 0x26);
  if (bVar6 < *(byte *)(iVar3 + 0x26)) {
    bVar8 = bVar6;
  }
  bVar6 = 0;
  do {
    if (bVar8 <= bVar6) {
      FUN_80255a4c();
      return;
    }
    iVar9 = iVar3 + (uint)bVar6 * 2;
    if (*(short *)(iVar9 + 0x14) != -1) {
      iVar5 = (**(code **)(*param_3 + 0x6c))(param_3,bVar6);
      uVar2 = *(undefined2 *)(iVar9 + 0x14);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)piVar4[6];
      }
      piVar7 = (int *)(piVar4[6] + (uint)*(ushort *)(piVar4 + 7) * 0x10);
      uVar11 = (uint)((int)piVar7 + (0xf - (int)piVar10)) >> 4;
      if (piVar10 < piVar7) {
        do {
          if (piVar10[2] == 0) goto LAB_802eee18;
          piVar10 = piVar10 + 4;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      piVar10 = (int *)0x0;
LAB_802eee18:
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10[2] = (int)piVar4;
        *(undefined2 *)(piVar10 + 3) = uVar2;
        *(undefined1 *)((int)piVar10 + 0xe) = 1;
        FUN_802ed65c(iVar5,piVar10);
        piVar10 = piVar10 + 4;
      }
    }
    bVar6 = bVar6 + 1;
  } while( true );
}
