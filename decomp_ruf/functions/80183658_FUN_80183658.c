// ===== 80183658 FUN_80183658 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80183658(int param_1)

{
  uint uVar1;
  
  FUN_80183190(-0x7fb26fd8);
  FUN_801832d4((int *)&DAT_804d9028,param_1);
  uVar1 = FUN_80183608((int *)&DAT_804d9028,param_1);
  if (uVar1 == 0) {
    _DAT_80571330 = 0x2e80000;
  }
  else {
    _DAT_80571330 = FUN_801834a8((int *)&DAT_804d9028,param_1);
  }
  FUN_801831a4(-0x7fb26fd8);
  return _DAT_80571330;
}
