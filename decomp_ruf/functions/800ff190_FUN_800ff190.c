// ===== 800ff190 FUN_800ff190 =====

void FUN_800ff190(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = FUN_802ee834((int)(param_1 + 5));
  FUN_802e5528(*(int *)(iVar2 + 0x14),iVar1 + param_2 * 0x14);
  return;
}
