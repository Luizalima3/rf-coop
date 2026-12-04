// ===== 801a6e14 FUN_801a6e14 =====

void FUN_801a6e14(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x30))();
  if (iVar1 == 0) {
    FUN_800b31a0(param_2,0x25);
  }
  else if ((*(uint *)(param_2 + 0xe88) & 0x40) != 0) {
    FUN_800b31a0(param_2,0x25);
  }
  return;
}
