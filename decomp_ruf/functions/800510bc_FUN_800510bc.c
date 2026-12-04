// ===== 800510bc FUN_800510bc =====

undefined4 FUN_800510bc(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = *(int *)(param_1 + 8);
  uVar10 = param_1 + *(int *)(param_1 + 4);
  FUN_80004338(param_1,uVar10,0x10);
  piVar3 = (int *)(uVar10 + 0x10);
  piVar5 = piVar3;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar6 = param_1 + *piVar5;
    iVar7 = param_1 + *(int *)(param_1 + *piVar5);
    for (uVar10 = 0; uVar10 < *(uint *)(iVar6 + 4); uVar10 = uVar10 + 1) {
      piVar8 = (int *)(iVar6 + 0x10);
      for (uVar9 = 0; uVar9 < *(uint *)(iVar6 + 0xc); uVar9 = uVar9 + 1) {
        iVar2 = *piVar8;
        if (*(int *)(iVar7 + iVar2) == 0) {
          *(undefined4 *)(iVar7 + iVar2) = 0;
        }
        else {
          *(uint *)(iVar7 + iVar2) = param_1 + *(int *)(iVar7 + iVar2);
        }
        piVar8 = piVar8 + 1;
      }
      iVar7 = iVar7 + *(int *)(iVar6 + 8);
    }
    piVar5 = piVar5 + 1;
  }
  puVar1 = (undefined4 *)(param_1 + *piVar3);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
    param_2[3] = puVar1[3];
  }
  return puVar1[1];
}
