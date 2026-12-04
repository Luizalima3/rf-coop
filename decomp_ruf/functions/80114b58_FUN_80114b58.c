// ===== 80114b58 FUN_80114b58 =====

int FUN_80114b58(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_8000443c(param_1,0,0x40);
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x30) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return param_1;
}
