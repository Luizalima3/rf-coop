// ===== 801b0090 FUN_801b0090 =====

uint FUN_801b0090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 8);
  if (iVar2 == 1) {
    iVar2 = FUN_80097da4();
    uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,0,
                         param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    if ((iVar2 < 1) && (-1 < iVar2)) {
      *(int *)(param_9 + 8) = iVar2 + 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}
