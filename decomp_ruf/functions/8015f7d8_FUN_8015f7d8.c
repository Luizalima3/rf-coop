// ===== 8015f7d8 FUN_8015f7d8 =====

int FUN_8015f7d8(int *param_1)

{
  int iVar1;
  
  if (param_1[0x4b] == 0x37) {
    iVar1 = 0x4a;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xa4))();
    if (iVar1 == 0) {
      iVar1 = 0x4a;
    }
    else {
      iVar1 = param_1[0x4b];
    }
  }
  return iVar1;
}
