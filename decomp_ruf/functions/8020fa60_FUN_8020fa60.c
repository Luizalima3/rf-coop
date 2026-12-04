// ===== 8020fa60 FUN_8020fa60 =====

void FUN_8020fa60(int param_1,uint param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x74) < 0) && (iVar1 = *(int *)(param_1 + 0x78), iVar1 != 0)) {
    FUN_80040728((double)*(float *)(param_1 + 0x17c),iVar1);
    FUN_800318a8(iVar1,param_2);
  }
  return;
}
