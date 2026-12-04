// ===== 800a6dcc FUN_800a6dcc =====

undefined4
FUN_800a6dcc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10,int param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  piVar3 = (int *)*puVar2;
  puVar2 = FUN_800a2e3c(piVar3,param_9,param_10);
  iVar1 = piVar3[0xcc0];
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*piVar3 == param_11) break;
    piVar3 = piVar3 + 0x22;
    iVar1 = iVar1 + -1;
  }
  FUN_800a6d04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(int)puVar2,
               piVar3[0x21],param_12,param_13,param_14,param_15,param_16);
  return 1;
}
