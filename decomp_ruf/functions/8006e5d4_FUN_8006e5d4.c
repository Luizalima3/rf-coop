// ===== 8006e5d4 FUN_8006e5d4 =====

undefined4 FUN_8006e5d4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (((iVar1 == 0) && (DAT_8049908a != 0)) && (param_1[0xa4] != 0x1d)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
