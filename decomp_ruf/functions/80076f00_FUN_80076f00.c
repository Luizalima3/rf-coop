// ===== 80076f00 FUN_80076f00 =====

undefined4 FUN_80076f00(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_80571148 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*DAT_80571148 + 0x14))();
    if (iVar1 == 0) {
      FUN_80076d88();
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
