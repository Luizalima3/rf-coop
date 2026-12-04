// ===== 80157ad0 FUN_80157ad0 =====

void FUN_80157ad0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_802de9f0((undefined4 *)(param_1 + 8),0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    puVar2 = FUN_80037648(iVar1 + 0xc,1,0x46525341);
    *(undefined4 **)(*(int *)(param_1 + 4) + 0x74) = puVar2;
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x74);
    if (iVar1 != 0) {
      FUN_8003780c(iVar1,2);
    }
  }
  return;
}
