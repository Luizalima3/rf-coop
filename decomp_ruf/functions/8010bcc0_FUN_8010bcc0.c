// ===== 8010bcc0 FUN_8010bcc0 =====

undefined4
FUN_8010bcc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800a7460();
  iVar1 = FUN_8014da9c(iVar1,7);
  if (iVar1 == 0) {
    iVar1 = FUN_8014d9a4(0xe002);
    iVar1 = FUN_800a6dcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x12,
                         iVar1,in_r6,in_r7,in_r8,in_r9,in_r10);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_800a7460();
      FUN_8014dadc(iVar1,7,3);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
