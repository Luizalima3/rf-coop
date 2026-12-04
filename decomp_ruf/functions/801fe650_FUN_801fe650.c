// ===== 801fe650 FUN_801fe650 =====

void FUN_801fe650(int param_1)

{
  wchar_t *pwVar1;
  undefined *puVar2;
  
  pwVar1 = FUN_801412f8(0xd,0x55,(int *)0x0);
  puVar2 = FUN_80052e18();
  *(undefined **)(*(int *)(param_1 + 0x1c) + 0x9dc) = puVar2;
  FUN_801f8638((int)puVar2,(int)pwVar1,-1);
  FUN_801f891c(puVar2);
  return;
}
