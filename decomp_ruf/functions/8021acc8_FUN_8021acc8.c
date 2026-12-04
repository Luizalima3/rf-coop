// ===== 8021acc8 FUN_8021acc8 =====

undefined4
FUN_8021acc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11,int param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar8;
  undefined *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  float local_38;
  int local_34;
  undefined4 local_30;
  float local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  FUN_8021a25c(param_9,param_10,param_11);
  *(undefined4 *)(param_9 + 0x20) = *(undefined4 *)(param_9 + 0x34);
  uVar1 = FUN_8021a6ec(param_9,param_10);
  *(uint *)(param_9 + 0x30) = uVar1;
  iVar2 = FUN_8021a72c(param_9,param_10);
  *(int *)(param_9 + 0x34) = iVar2;
  FUN_8021a908(&local_38,param_9,param_10);
  local_2c = local_38;
  local_28 = local_34;
  dVar12 = (double)local_38;
  local_24 = local_30;
  *(float *)(param_9 + 0x38) = local_38;
  *(int *)(param_9 + 0x3c) = local_34;
  *(undefined4 *)(param_9 + 0x40) = local_30;
  iVar2 = FUN_8021a670(param_9,param_10);
  *(int *)(param_9 + 0x44) = iVar2;
  uStack_1c = FUN_8021aa50(param_9,param_10);
  dVar11 = DOUBLE_80576a00;
  uStack_1c = uStack_1c ^ 0x80000000;
  local_20 = 0x43300000;
  iVar2 = (int)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80576a00);
  local_18 = (longlong)iVar2;
  *(int *)(param_9 + 0x48) = iVar2;
  iVar2 = FUN_8021a76c(param_9,param_10);
  *(int *)(param_9 + 0x4c) = iVar2;
  uVar1 = FUN_8021a7e8(param_9,param_10);
  *(uint *)(param_9 + 0x50) = uVar1;
  uVar1 = FUN_8021a878(param_9,param_10);
  *(uint *)(param_9 + 0x54) = uVar1;
  iVar3 = param_9 + param_10 * 4;
  iVar2 = *(int *)(iVar3 + 0x14);
  iVar9 = local_34;
  if ((iVar2 == -1) || (iVar9 = iVar2 + 1, **(int **)(iVar3 + 0x58) <= iVar9)) {
    *(undefined1 *)(param_9 + param_10 + 2) = 1;
    fVar10 = local_38;
  }
  else {
    FUN_8021ab48(param_9,param_10,iVar9);
    iVar2 = param_10;
    fVar10 = local_38;
  }
  iVar3 = thunk_FUN_800a7488();
  if ((param_12 == 0) &&
     ((iVar4 = FUN_80074e90(*(int *)(param_9 + 0x68)), iVar4 != 0 ||
      (iVar3 == *(int *)(param_9 + 0x34))))) {
    if (iVar3 == -1) {
      *(undefined4 *)(param_9 + 0x6c) = 0;
    }
    else {
      bVar8 = FUN_80096df0(iVar3);
      puVar5 = FUN_8007d150((uint)bVar8);
      if (*(int *)(puVar5 + 4) == 1) {
        *(undefined4 *)(param_9 + 0x6c) = 0;
      }
      else {
        FUN_8021854c(param_9,1);
      }
    }
    iVar2 = FUN_80074e90(*(int *)(param_9 + 0x68));
    if ((iVar2 != 0) &&
       (piVar6 = (int *)FUN_800a4500(*(int *)(param_9 + 0x68)), piVar6 != (int *)0x0)) {
      puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x28))();
      *(undefined4 *)(param_9 + 0x24) = *puVar7;
      *(undefined4 *)(param_9 + 0x28) = puVar7[1];
      *(undefined4 *)(param_9 + 0x2c) = puVar7[2];
    }
  }
  else {
    FUN_8021a3f0(dVar11,dVar12,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar2,iVar9,
                 fVar10,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x6c) = 0;
  }
  return 1;
}
