// ===== 8028c9c4 FUN_8028c9c4 =====

void FUN_8028c9c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  
  FUN_8028b7a8();
  DAT_80539be9 = 0;
  uVar2 = FUN_8028b784();
  if (DAT_80539bf4 != 0) {
    while (DAT_80539bf4 != 0) {
      iVar1 = FUN_8028a9f8((int *)&DAT_80539bec);
      uVar2 = FUN_8028a35c(iVar1);
    }
  }
  if (DAT_80539c04 != 0) {
    while (DAT_80539c04 != 0) {
      iVar1 = FUN_8028a9f8((int *)&DAT_80539bfc);
      uVar2 = FUN_8028a35c(iVar1);
    }
  }
  FUN_802b76d4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80539bc0,
               FUN_8028bebc,0,in_r6,in_r7,in_r8,in_r9,in_r10);
  return;
}
