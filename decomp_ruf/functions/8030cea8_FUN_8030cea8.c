// ===== 8030cea8 FUN_8030cea8 =====

void FUN_8030cea8(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r27;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_802559f8();
  iVar9 = (int)uVar10;
  bVar2 = false;
  if (iVar9 == 1) {
    unaff_r27 = 3;
    bVar2 = true;
  }
  else if ((iVar9 < 1) && (-1 < iVar9)) {
    unaff_r27 = 1;
  }
  iVar9 = param_3;
  for (iVar7 = 0; iVar7 < *(int *)(param_3 + 0x8c); iVar7 = iVar7 + 1) {
    iVar8 = iVar9;
    for (iVar6 = 0; iVar6 < *(int *)(param_3 + 0x90); iVar6 = iVar6 + 1) {
      piVar5 = *(int **)(iVar8 + 0xc);
      if (piVar5 != (int *)0x0) {
        if (piVar5 == (int *)((ulonglong)uVar10 >> 0x20)) {
          if (!bVar2) {
            piVar3 = FUN_802f46b8();
            FUN_802f4b60(piVar3,piVar5);
          }
        }
        else {
          iVar4 = *piVar5;
          bVar1 = false;
          if ((iVar4 != 0) && (*(short *)(iVar4 + 0x38) == 1)) {
            bVar1 = true;
          }
          if (bVar1) {
            FUN_802462c8(iVar4,0);
          }
          piVar3 = FUN_802f46b8();
          FUN_802f4b60(piVar3,piVar5);
        }
        *(undefined4 *)(iVar8 + 0xc) = 0;
      }
      iVar8 = iVar8 + 4;
    }
    iVar9 = iVar9 + 0x10;
  }
  *(undefined1 *)(param_3 + 0x9f) = 0;
  *(undefined1 *)(param_3 + 0x9d) = 0;
  *(undefined4 *)(param_3 + 0x8c) = 0;
  if (bVar2) {
    FUN_8030bf80();
  }
  if (*(code **)(param_3 + 0x94) != (code *)0x0) {
    (**(code **)(param_3 + 0x94))(param_3,unaff_r27,*(undefined4 *)(param_3 + 0x98));
  }
  FUN_80255a44();
  return;
}
