// ===== 80097234 FUN_80097234 =====

void FUN_80097234(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char cVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 in_stack_ffffffe8;
  
  FUN_8009a64c(param_9,1);
  uVar4 = FUN_80096ce0(param_10,param_11);
  iVar7 = DAT_80571184;
  if (*(int *)(*(int *)(param_9 + 0x4c) + 0x44) != 0) {
    bVar1 = DAT_80571184 == 0;
    *(int *)(*(int *)(param_9 + 0x4c) + 0x3c) = DAT_80571184;
    if ((bVar1) || (iVar7 == 1)) {
      uVar4 = 0x28;
    }
    else if (iVar7 == 2) {
      if (DAT_80492834 == '\0') {
        uVar4 = 9;
      }
      else {
        uVar4 = 10;
      }
    }
  }
  uVar10 = *(uint *)(*(int *)(param_9 + 0x4c) + 0x50);
  if (-1 < (int)uVar10) {
    *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x50) = 0xffffffff;
    uVar4 = uVar10;
  }
  puVar5 = (undefined4 *)FUN_80097da4();
  iVar6 = FUN_800a2d2c((undefined4 *)*puVar5,uVar4);
  if (iVar6 != 0) {
    uVar11 = FUN_800abce0(*(undefined4 **)(param_9 + 0x4c));
    uVar11 = FUN_800a730c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0);
    FUN_80114d9c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 **)(param_9 + 0x24));
    uVar11 = FUN_80141d20(*(int *)(param_9 + 0x38));
    if (*(int *)(*(int *)(param_9 + 0x4c) + 0x44) != 0) {
      DAT_804b9e08 = 1;
      if ((iVar7 == 0) || (iVar7 == 1)) {
        uVar11 = FUN_800a730c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x43)
        ;
        FUN_800a730c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x43);
      }
      else if (iVar7 == 2) {
        FUN_800a730c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x56);
      }
    }
    iVar7 = FUN_800ae1d0(*(int *)(param_9 + 8));
    if (iVar7 == 0) {
      FUN_80213858(*(char **)(param_9 + 0x60));
    }
    piVar8 = FUN_801567a0();
    (**(code **)(*piVar8 + 0x18))();
    uVar3 = uRam80571144;
    uVar2 = DAT_805706e8;
    piVar8 = FUN_801567a0();
    uVar11 = (**(code **)(*piVar8 + 0x38))(piVar8,uVar2,uVar3);
    cVar9 = FUN_8010c944(*(int *)(param_9 + 0x58));
    if (cVar9 != '\0') {
      uVar11 = FUN_8010c8b8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            *(int *)(param_9 + 0x58),0);
    }
    piVar8 = (int *)FUN_80097da4();
    uVar4 = FUN_800a3460(*piVar8);
    if ((uVar4 == 0) && (*(int *)(*(int *)(param_9 + 0x4c) + 0x44) == 0)) {
      FUN_800a7228(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x51,
                   FUN_800971b4,0,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    FUN_800abd80(*(int *)(param_9 + 0x4c));
    *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 0;
    FUN_8009a64c(param_9,0);
  }
  return;
}
