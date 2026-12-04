// ===== 8003ca84 thunk_FUN_8023f7dc =====

undefined4 thunk_FUN_8023f7dc(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = DAT_80571740;
  if ((param_1 == 1) && (cVar2 = FUN_8027518c(), cVar2 == '\0')) {
    param_1 = 0;
  }
  DAT_80571740 = param_1;
  return uVar1;
}
