// ===== 800879dc FUN_800879dc =====

int FUN_800879dc(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x54) != 0) {
    iVar1 = FUN_80037914(param_3);
    iVar1 = FUN_80037988(iVar1,0);
    iVar1 = FUN_8004ffec(iVar1);
    *(int *)(param_1 + 0x724) = iVar1;
    *(undefined4 *)(param_1 + 0x728) = 1;
    iVar1 = *param_5;
    *param_5 = iVar1 + 1;
    param_3 = FUN_80037988(param_4,iVar1);
  }
  return param_3;
}
