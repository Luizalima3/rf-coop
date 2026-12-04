// ===== 8015a8fc FUN_8015a8fc =====

void FUN_8015a8fc(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8015a81c(param_1);
  if (((uVar1 != 0) && (*(int *)(param_1 + 0x14) != -1)) &&
     (iVar2 = FUN_8004c670(*(int *)(param_1 + 0x14),0), iVar2 != 0)) {
    FUN_8004b358(iVar2,(float *)0x0,0);
  }
  return;
}
