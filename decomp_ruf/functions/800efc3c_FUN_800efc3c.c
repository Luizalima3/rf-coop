// ===== 800efc3c FUN_800efc3c =====

void FUN_800efc3c(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  while (piVar1 = (int *)FUN_802de9f0((undefined4 *)&DAT_804b8960,(int)piVar1), piVar1 != (int *)0x0
        ) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}
