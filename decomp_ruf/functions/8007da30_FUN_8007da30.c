// ===== 8007da30 FUN_8007da30 =====

void FUN_8007da30(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    FUN_8007dabc(param_1);
  }
  else {
    iVar2 = param_1 + 0xac;
    iVar3 = param_1;
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x19c); uVar1 = uVar1 + 1) {
      if (*(int *)(iVar3 + 0xf4) == 0) {
        FUN_8006ff58(iVar2);
      }
      iVar3 = iVar3 + 0xe4;
      iVar2 = iVar2 + 0xe4;
    }
  }
  return;
}
