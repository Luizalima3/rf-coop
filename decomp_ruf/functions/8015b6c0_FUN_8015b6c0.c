// ===== 8015b6c0 FUN_8015b6c0 =====

uint FUN_8015b6c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_80096e1c(iVar1);
  if (uVar2 == 0) {
    piVar3 = (int *)FUN_80097da4();
    uVar2 = FUN_800a3460(*piVar3);
    if (uVar2 == 0) {
      iVar1 = FUN_80097da4();
      if (*(int *)(*(int *)(iVar1 + 0x44) + 0x490) == 0) {
        iVar1 = FUN_80097da4();
        uVar4 = FUN_8010c7ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(iVar1 + 0x54),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
        uVar2 = countLeadingZeros((uint)uVar4);
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
