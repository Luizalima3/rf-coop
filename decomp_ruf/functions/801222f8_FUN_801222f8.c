// ===== 801222f8 FUN_801222f8 =====

void FUN_801222f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  iVar3 = *(int *)(iVar2 + 0xdc8);
  FUN_800fe848(*(int *)(iVar2 + 0x44c),&DAT_80339ccd,(char *)0x0);
  iVar1 = *(int *)(param_9 + 0x1c);
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(iVar1 + 0x44c),1,iVar1,param_12,param_13,param_14,param_15,
                       param_16);
  uVar4 = FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar4 = FUN_80193324(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2 + 0x450,
                       extraout_r4,iVar1,param_12,param_13,param_14,param_15,param_16);
  FUN_8014b12c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2 + 0x5c8,
               *(int *)(*(int *)(param_9 + 0x1c) + 0x44c),2,param_12,param_13,param_14,param_15,
               param_16);
  iVar1 = *(int *)(iVar3 + 0x2c);
  uVar4 = FUN_8014b810(iVar2 + 0x5c8,
                       (uint)*(ushort *)
                              (*(int *)(iVar1 + (*(int *)(iVar2 + 0x430) + *(int *)(iVar3 + 0x10)) *
                                                4) + 0xbc));
  FUN_80124018(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x92c),extraout_r4_00,iVar1,param_12,param_13,
               param_14,param_15,param_16);
  return;
}
