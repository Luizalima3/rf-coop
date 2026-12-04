// ===== 803086f4 FUN_803086f4 =====

void FUN_803086f4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar5;
  byte bVar6;
  uint uVar4;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_68;
  undefined4 auStack_64 [3];
  undefined2 local_58 [16];
  undefined2 local_38 [28];
  
  uVar10 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  FUN_8022d56c((int *)&DAT_80563da0);
  local_68 = (int)uVar10;
  FUN_80307020(auStack_64);
  iVar3 = FUN_80307408(&local_68,(int *)&DAT_8055fda0,0x4000);
  if (iVar3 == 0) {
    FUN_8022d648((int *)&DAT_80563da0);
  }
  else {
    bVar5 = FUN_80307614((int)&local_68,(undefined4 *)(iVar2 + 0xdc));
    if (bVar5) {
      if (*(int *)(iVar2 + 0x82c) == 0) {
        bVar6 = FUN_803075cc((int)&local_68);
        uVar4 = (uint)bVar6;
        if (0x10 < uVar4) {
          uVar4 = 0x10;
        }
        *(uint *)(iVar2 + 0x82c) = uVar4;
      }
      iVar9 = 0;
      for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 0x828); iVar3 = iVar3 + 1) {
        bVar5 = FUN_80307650((int)&local_68,(undefined1 *)(iVar2 + iVar9 + 0xb7c),iVar3);
        if (!bVar5) {
          FUN_8022d648((int *)&DAT_80563da0);
          goto LAB_8030899c;
        }
        iVar9 = iVar9 + 0x38;
      }
      uVar4 = countLeadingZeros(*(int *)(iVar2 + 0xdc) + -3);
      if (uVar4 >> 5 != 0) {
        iVar9 = 0;
        for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 0x82c); iVar3 = iVar3 + 1) {
          iVar8 = FUN_8030768c((int)&local_68,(undefined2 *)(iVar2 + iVar9 + 0x838),
                               (undefined2 *)(iVar2 + iVar9 + 0x860),iVar3);
          if (iVar8 == 0) {
            FUN_8022d648((int *)&DAT_80563da0);
            goto LAB_8030899c;
          }
          iVar9 = iVar9 + 0x34;
        }
        if (param_4 != 0) {
          if ((param_3 != 0) && (param_3 == 1)) {
            iVar3 = param_4 * *(int *)(iVar2 + 0xe8);
            iVar3 = iVar3 / 1000 + (iVar3 >> 0x1f);
            param_4 = iVar3 - (iVar3 >> 0x1f);
          }
          iVar3 = FUN_8030781c(&local_68,(int)local_38,(int)local_58,
                               param_4 / *(int *)(iVar2 + 0x104),*(uint *)(iVar2 + 0xe4));
          if (iVar3 == 0) {
            FUN_8022d648((int *)&DAT_80563da0);
            goto LAB_8030899c;
          }
          iVar3 = 0;
          iVar9 = 0;
          for (iVar8 = 0; iVar8 < *(int *)(iVar2 + 0xe4); iVar8 = iVar8 + 1) {
            iVar7 = iVar2 + iVar3;
            iVar3 = iVar3 + 0x34;
            *(undefined2 *)(iVar7 + 0x85c) = *(undefined2 *)((int)local_38 + iVar9);
            puVar1 = (undefined2 *)((int)local_58 + iVar9);
            iVar9 = iVar9 + 2;
            *(undefined2 *)(iVar7 + 0x85e) = *puVar1;
          }
        }
      }
      iVar3 = FUN_80308c14();
      if (iVar3 == 0) {
        FUN_8022d648((int *)&DAT_80563da0);
      }
      else {
        *(undefined4 *)(iVar2 + 0x130) = 0;
        for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 0x140); iVar3 = iVar3 + 1) {
          FUN_80309b04();
          *(int *)(iVar2 + 0x130) = *(int *)(iVar2 + 0x130) + 1;
          if (*(char *)(iVar2 + 0x12a) != '\0') break;
        }
        if ((*(uint *)(iVar2 + 0xfc) < 3) && (*(char *)(iVar2 + 0xe0) == '\0')) {
          FUN_80309a14();
        }
        FUN_8022d648((int *)&DAT_80563da0);
      }
    }
    else {
      FUN_8022d648((int *)&DAT_80563da0);
    }
  }
LAB_8030899c:
  FUN_80255a54();
  return;
}
