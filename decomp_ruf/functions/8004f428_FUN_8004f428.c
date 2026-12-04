// ===== 8004f428 FUN_8004f428 =====

undefined4 FUN_8004f428(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_8 [2];
  
  if ((param_1 < 4) && (iVar1 = ProbeControllerType(param_1,auStack_8), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
