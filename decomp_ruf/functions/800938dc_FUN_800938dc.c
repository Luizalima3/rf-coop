// ===== 800938dc FUN_800938dc =====

void FUN_800938dc(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x254) != 3) {
    FUN_800f35d4(param_1);
    piVar2 = (int *)(param_1 + 0x26c);
    iVar1 = 0;
    do {
      (**(code **)(*piVar2 + 0x10))(piVar2);
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x2b;
    } while (iVar1 < 0xc);
  }
  return;
}
