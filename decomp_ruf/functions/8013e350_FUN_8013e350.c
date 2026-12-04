// ===== 8013e350 FUN_8013e350 =====

undefined4 FUN_8013e350(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 == 2) {
    iVar1 = FUN_800813c0();
    if ((iVar1 != 0) || (iVar1 = FUN_800813fc(), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (((1 < param_2) && (param_2 < 4)) &&
          ((iVar1 = FUN_80081324(), iVar1 != 0 || (iVar1 = FUN_80081370(), iVar1 != 0)))) {
    uVar2 = 0;
  }
  return uVar2;
}
