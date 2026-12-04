// ===== 8030a778 FUN_8030a778 =====

bool FUN_8030a778(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_80307f20((int *)(param_1 + 0x100),param_4,param_2,param_3);
  if (iVar1 == 0) {
    FUN_80307e90((int *)(param_1 + 0x100));
  }
  return iVar1 != 0;
}
