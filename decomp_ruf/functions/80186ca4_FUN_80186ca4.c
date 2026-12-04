// ===== 80186ca4 FUN_80186ca4 =====

void FUN_80186ca4(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  FUN_80186c4c(param_1);
  piVar2 = param_1 + 0x3ca;
  uVar1 = 0;
  do {
    FUN_800cddb4((int)piVar2);
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 0x3d;
  } while (uVar1 < 5);
  return;
}
