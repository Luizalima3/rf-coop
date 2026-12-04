// ===== 800ae040 FUN_800ae040 =====

void FUN_800ae040(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_800ac4ac(*(int *)(iVar1 + 0x4c));
  if ((uVar2 == 0) && (bVar3 = FUN_800ae01c(param_9), bVar3)) {
    iVar1 = FUN_80097da4();
    uVar2 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar2 == 0) {
      iVar1 = FUN_80097da4();
      uVar2 = FUN_800ac714(*(int *)(iVar1 + 0x4c),2);
      if (uVar2 == 0) {
        FUN_800add14(param_9);
      }
    }
  }
  uVar2 = FUN_800ae008(param_9);
  if (uVar2 == 0) {
    FUN_800ada1c(&local_18,(float *)(param_9 + 0xc),(float *)(param_9 + 0x2c));
    *(float *)(param_9 + 0xc) = local_18;
    iVar1 = *(int *)(param_9 + 0x3c) + -1;
    *(undefined4 *)(param_9 + 0x10) = local_14;
    *(undefined4 *)(param_9 + 0x14) = local_10;
    *(undefined4 *)(param_9 + 0x18) = local_c;
    *(int *)(param_9 + 0x3c) = iVar1;
    if (iVar1 < 1) {
      *(undefined4 *)(param_9 + 0xc) = *(undefined4 *)(param_9 + 0x1c);
      *(undefined4 *)(param_9 + 0x10) = *(undefined4 *)(param_9 + 0x20);
      *(undefined4 *)(param_9 + 0x14) = *(undefined4 *)(param_9 + 0x24);
      *(undefined4 *)(param_9 + 0x18) = *(undefined4 *)(param_9 + 0x28);
      *(undefined4 *)(param_9 + 0x44) = 0;
    }
  }
  return;
}
