// ===== 8017d1a0 FUN_8017d1a0 =====

void FUN_8017d1a0(int param_1)

{
  int *piVar1;
  
  while (*(int *)(param_1 + 0x78) != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)(param_1 + 0x70));
    FUN_8017d248(param_1,(int)piVar1);
    (**(code **)(*piVar1 + 0x18))(piVar1);
  }
  return;
}
