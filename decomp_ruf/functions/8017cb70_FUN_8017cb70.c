// ===== 8017cb70 FUN_8017cb70 =====

void FUN_8017cb70(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  FUN_8017d1a0((int)param_1);
  uVar3 = 0;
  piVar2 = param_1;
  do {
    while (piVar2[2] != 0) {
      piVar1 = (int *)FUN_8007b09c(piVar2);
      (**(code **)(*piVar1 + 0x18))();
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 7;
  } while (uVar3 < 4);
  FUN_8017bd64(param_1);
  FUN_8017e4bc();
  FUN_8017dc34((int)param_1);
  return;
}
