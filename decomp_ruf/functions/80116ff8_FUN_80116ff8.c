// ===== 80116ff8 FUN_80116ff8 =====

void FUN_80116ff8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0x20);
  iVar1 = 0;
  iVar3 = param_1;
  do {
    if (*(int *)(iVar3 + 0x1c) != 0) {
      FUN_800b2e68(*(int *)(iVar3 + 0x1c));
      FUN_80074de4(*(int **)(iVar3 + 0x1c));
    }
    FUN_80157e6c(piVar2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x16;
    iVar3 = iVar3 + 0x58;
  } while (iVar1 < 10);
  FUN_80074c4c();
  FUN_80073b6c();
  FUN_8000443c(param_1 + 0x1c,0,0x370);
  return;
}
