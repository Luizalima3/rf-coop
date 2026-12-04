// ===== 80114bd4 FUN_80114bd4 =====

int FUN_80114bd4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_8000443c(param_1,0,0x40);
    iVar1 = *(int *)(param_1 + 0x48);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x30) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
