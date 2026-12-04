// ===== 8010bba8 FUN_8010bba8 =====

undefined4
FUN_8010bba8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  FUN_800a7460();
  iVar1 = FUN_8010b914(-1);
  if (iVar1 == 0) {
    FUN_8010b91c(1,-1);
    uVar3 = FUN_8010b99c(1,-1);
    bVar2 = FUN_800a6d5c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0xf,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}
