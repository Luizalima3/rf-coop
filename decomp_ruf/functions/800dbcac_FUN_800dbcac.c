// ===== 800dbcac FUN_800dbcac =====

void FUN_800dbcac(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0xc);
  uVar2 = 0;
  do {
    while (*(int *)(param_1 + 0x14) != 0) {
      iVar1 = FUN_8007b09c(piVar3);
      FUN_800dae3c(iVar1,1);
    }
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 0x1c;
    piVar3 = piVar3 + 7;
  } while (uVar2 < 2);
  return;
}
