// ===== 801b2318 FUN_801b2318 =====

undefined4
FUN_801b2318(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_800b872c(-0x7fb79258);
  uVar1 = *(uint *)(param_9 + 0x7c);
  if ((int)uVar1 < 0xc9) {
    iVar2 = (-(uint)(100 < uVar1) - ((int)uVar1 >> 0x1f)) + 2;
  }
  else {
    iVar2 = 0;
  }
  FUN_800a7ae0();
  FUN_800a796c(0,5);
  FUN_800a796c(iVar2,6);
  uVar3 = FUN_800a796c(*(undefined4 *)(param_9 + 0x7c),7);
  FUN_800a6d5c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x3a,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return 0;
}
