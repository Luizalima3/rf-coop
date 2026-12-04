// ===== 800978dc FUN_800978dc =====

void FUN_800978dc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r4;
  int iVar5;
  undefined8 uVar6;
  
  FUN_800abcc8(*(int *)(param_9 + 0x4c));
  FUN_8009a64c(param_9,1);
  DAT_804b9e08 = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 1;
  piVar1 = FUN_801567a0();
  uVar6 = (**(code **)(*piVar1 + 0x28))();
  FUN_802139d8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(char **)(param_9 + 0x60),extraout_r4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  *(undefined4 *)(*(int *)(param_9 + 0x60) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_9 + 0x2c) + 0x50) = 1;
  FUN_800975fc();
  uVar6 = FUN_800a7aa8(1);
  FUN_800a730c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x1a);
  FUN_800a7aa8(0);
  FUN_8014da48(1);
  FUN_8014da48(2);
  FUN_8014da48(3);
  FUN_8014da48(4);
  FUN_8014da48(5);
  FUN_8014da48(6);
  iVar5 = 1;
  do {
    iVar2 = FUN_8014da9c(iVar5,7);
    FUN_8014dadc(iVar5,7,iVar2 - 1U & ~((int)(iVar2 - 1U) >> 0x1f));
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x21);
  uVar3 = FUN_800ac3f8();
  uVar4 = FUN_800ac3d4();
  iVar5 = FUN_800a74e4(uVar4,uVar3);
  if (-1 < iVar5) {
    uVar3 = FUN_8014db4c(iVar5,2);
    FUN_8014db70(iVar5,3,uVar3);
    uVar3 = FUN_8014db4c(iVar5,1);
    FUN_8014db70(iVar5,2,uVar3);
    FUN_8014db70(iVar5,1,0x21);
  }
  if (iVar5 == 7) {
    iVar5 = 1;
    do {
      iVar2 = FUN_800a4500(iVar5);
      if (iVar2 != 0) {
        FUN_800f33f0(iVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x21);
  }
  FUN_8014d9dc(0x44,0);
  FUN_8009a64c(param_9,0);
  return;
}
