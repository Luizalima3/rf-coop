// ===== 8014da48 FUN_8014da48 =====

void FUN_8014da48(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    uVar1 = FUN_8014da24(iVar2,param_1);
    FUN_8014d9dc(uVar1,0);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x21);
  return;
}
