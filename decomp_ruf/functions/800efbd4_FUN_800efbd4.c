// ===== 800efbd4 FUN_800efbd4 =====

void FUN_800efbd4(void)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  while (piVar1 = (int *)FUN_802de9f0((undefined4 *)&DAT_804b8960,(int)piVar1), piVar1 != (int *)0x0
        ) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  return;
}
