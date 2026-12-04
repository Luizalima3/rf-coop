// ===== 80139464 FUN_80139464 =====

void FUN_80139464(int param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_80571138 == 0) {
    iVar1 = 0x2a;
  }
  else if ((DAT_8049dfa4 & 1 << *(int *)(*(int *)(param_1 + 0x1c) + 0x430)) == 0) {
    iVar1 = 0x28;
  }
  else {
    iVar1 = 0x29;
    iVar4 = 1;
  }
  pwVar2 = FUN_801412f8(0xd,iVar1 + 0x32,(int *)0x0);
  puVar3 = FUN_80052e18();
  *(undefined **)(*(int *)(param_1 + 0x1c) + 0x5c0) = puVar3;
  FUN_801f8638((int)puVar3,(int)pwVar2,-1);
  FUN_801f891c(puVar3);
  FUN_801f897c(puVar3,1);
  FUN_801f8a7c(puVar3,iVar4);
  return;
}
