// ===== 8010c23c FUN_8010c23c =====

void FUN_8010c23c(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar4;
  
  iVar1 = FUN_8010b954(-1);
  if (iVar1 == 0) {
    iVar1 = FUN_800a7460();
    if (iVar1 == 5) {
      FUN_800a79fc(extraout_f1,param_2,2);
    }
    iVar2 = FUN_800a74e4(0xffffffff,0xffffffff);
    uVar4 = extraout_f1_00;
    if (-1 < iVar2) {
      uVar4 = FUN_800a79b4(extraout_f1_00,param_2,4);
    }
    uVar3 = FUN_800a7e80(iVar1,0xffffffff,0xffffffff);
    if (uVar3 != 0) {
      uVar4 = FUN_800a79b4(uVar4,param_2,5);
    }
    FUN_800a79b4(uVar4,param_2,1);
  }
  return;
}
