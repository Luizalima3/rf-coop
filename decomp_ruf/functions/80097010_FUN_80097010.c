// ===== 80097010 FUN_80097010 =====

void FUN_80097010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar2;
  undefined4 extraout_r4_02;
  undefined8 uVar3;
  
  FUN_8004ca7c(1);
  iVar1 = FUN_800ae038(*(int *)(param_9 + 0x48));
  if (iVar1 == 1) {
    FUN_800ae138(*(int *)(param_9 + 0x48));
  }
  FUN_801f95b4(*(int *)(param_9 + 0x68));
  uVar3 = FUN_8015a1a0(*(int *)(param_9 + 0x40),extraout_r4,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8015d908(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x30),extraout_r4_00,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_802151fc();
  uVar2 = extraout_r4_01;
  iVar1 = FUN_800ae038(*(int *)(param_9 + 0x48));
  if (iVar1 == 0) {
    FUN_800ae138(*(int *)(param_9 + 0x48));
    uVar2 = extraout_r4_02;
  }
  FUN_8015d910(*(int *)(param_9 + 0x30),uVar2,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  FUN_8004ca7c(0);
  FUN_80114e8c();
  return;
}
