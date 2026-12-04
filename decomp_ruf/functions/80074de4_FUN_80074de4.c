// ===== 80074de4 FUN_80074de4 =====

void FUN_80074de4(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046ad9c;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      (**(code **)(*param_1 + 0x68))(param_1,0);
      FUN_8007b03c((int *)&DAT_8046ad9c,param_1);
      return;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (param_1 != (int *)*piVar1);
  return;
}
