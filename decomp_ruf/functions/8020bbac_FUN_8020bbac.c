// ===== 8020bbac FUN_8020bbac =====

undefined4 FUN_8020bbac(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else if ((param_2 < 0) || (iVar2 = FUN_8020bb90(param_1), iVar2 <= param_2)) {
    uVar1 = 0;
  }
  else if ((param_3 < 0) || (0x13 < param_3)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
