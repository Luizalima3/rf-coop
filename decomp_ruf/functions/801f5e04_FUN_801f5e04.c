// ===== 801f5e04 FUN_801f5e04 =====

void FUN_801f5e04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 in_r10;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 extraout_f1;
  int local_38 [6];
  
  puVar5 = &DAT_8033c2f0;
  iVar11 = *param_9;
  iVar6 = param_9[4];
  iVar7 = param_9[3];
  local_38[0] = DAT_8033c2f0;
  local_38[1] = DAT_8033c2f4;
  local_38[2] = DAT_8033c2f8;
  local_38[3] = DAT_8033c2fc;
  if (iVar7 <= iVar6 + iVar11) {
    iVar11 = iVar7 - iVar6;
  }
  for (iVar10 = 0; iVar10 < iVar11; iVar10 = iVar10 + 1) {
    piVar1 = FUN_801f35a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          -0x7fb21eb4,iVar10 + param_9[4]);
    iVar3 = *piVar1;
    if ((iVar3 != 4) && (iVar3 != 1)) {
      uVar4 = piVar1[2];
      iVar9 = local_38[iVar3];
      iVar8 = 0;
      if ((iVar3 == 2) && (uVar4 != 0)) {
        iVar3 = FUN_8013f6bc(piVar1[4]);
        iVar8 = 2;
        param_1 = extraout_f1;
        if (iVar3 != 0) {
          iVar8 = 1;
        }
      }
      piVar1 = DAT_80571298;
      piVar2 = (int *)FUN_801894d8(param_9,iVar10);
      param_1 = FUN_801f2e78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                             piVar2,iVar9 - ((int)(-uVar4 | uVar4) >> 0x1f),iVar8,puVar5,iVar6,iVar7
                             ,in_r10);
    }
  }
  return;
}
