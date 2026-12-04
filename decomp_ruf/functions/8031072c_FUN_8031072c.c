// ===== 8031072c FUN_8031072c =====

void FUN_8031072c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + 0x90);
  iVar1 = 0;
  do {
    iVar1 = FUN_802dea10((int)piVar2,iVar1);
    if (iVar1 == 0) break;
  } while (*(byte *)(param_3 + 0x89) < *(byte *)(iVar1 + 0x89));
  iVar1 = FUN_802de9f0(piVar2,iVar1);
  FUN_802de864(piVar2,iVar1,param_3);
  return;
}
