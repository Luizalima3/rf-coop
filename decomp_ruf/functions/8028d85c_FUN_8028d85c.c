// ===== 8028d85c FUN_8028d85c =====

void FUN_8028d85c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  FUN_8028b2f4(param_1,param_1[3]);
  while ((piVar2 = (int *)*param_1, piVar2 != (int *)0x0 && (piVar2[3] < 1))) {
    FUN_8028b46c(param_1,piVar2);
    if ((code *)piVar2[2] == (code *)0x0) {
      if ((*(short *)(piVar2 + 5) != 0) && (piVar1 = FUN_8028a0d4(8), piVar1 != (int *)0x0)) {
        *(undefined2 *)piVar1 = *(undefined2 *)(piVar2 + 5);
        FUN_8028d750((int)piVar1);
      }
    }
    else {
      (*(code *)piVar2[2])(piVar2);
    }
  }
  if (piVar2 == (int *)0x0) {
    FUN_8028b258((uint)*(byte *)(param_1 + 4));
  }
  return;
}
